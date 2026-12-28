#include "main.h"
#include <cmath>

namespace kp::toggle {
    pros::Motor toggle_motor(-1, pros::MotorGearset::blue);
    static bool is_spinning = false;
    static bool spin_active = false;
    static uint32_t spin_started = 0;

    static constexpr int SPIN_POWER = 70;     // out of 127
    static constexpr int ONE_TURN_DEG = 335;
    static constexpr int ONE_TURN_RPM = 500;  // blue gearset, 600 RPM max
    static constexpr uint32_t ONE_TURN_TIMEOUT_MS = 2000;

    void initialize() {
        toggle_motor.set_brake_mode(pros::E_MOTOR_BRAKE_COAST);
        set(false);
    }

    void set(bool on) {
        is_spinning = on;
        spin_active = false;
        toggle_motor.set_brake_mode(pros::E_MOTOR_BRAKE_COAST);
        toggle_motor.move(on ? SPIN_POWER : 0);
    }

    void toggle() {
        set(!is_spinning);
    }

    bool is_on() {
        return is_spinning;
    }

    // Starts one full turn and returns right away. Used by teleop.
    void spin_one_turn() {
        is_spinning = false;
        spin_active = true;
        spin_started = pros::millis();
        toggle_motor.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
        toggle_motor.tare_position();
        toggle_motor.move_relative(ONE_TURN_DEG, ONE_TURN_RPM);
    }

    // True when the spin has finished, timed out, or was never started.
    // Call it once per teleop loop so a stalled spin still times out.
    bool spin_done() {
        if (!spin_active) {
            return true;
        }

        const bool arrived = std::fabs(toggle_motor.get_position() - ONE_TURN_DEG) <= 5;
        const bool timed_out = pros::millis() - spin_started > ONE_TURN_TIMEOUT_MS;

        if (arrived || timed_out) {
            spin_active = false;
            toggle_motor.move(0);
            toggle_motor.set_brake_mode(pros::E_MOTOR_BRAKE_COAST);
            return true;
        }
        return false;
    }

    // Auton only: start one full turn and wait until it finishes or times out.
    void spin_auton() {
        spin_one_turn();
        while (!spin_done()) {
            pros::delay(10);
        }
    }
}