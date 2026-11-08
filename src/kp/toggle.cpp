#include "main.h"

namespace kp::toggle {
    pros::Motor toggle_motor(-1, pros::MotorGearset::blue);
    static bool is_spinning = false;

    static constexpr int SPIN_POWER = 60; // out of 127
    static constexpr int ONE_TURN_DEG = 360;
    static constexpr int ONE_TURN_RPM = 350;  
    static constexpr int ONE_TURN_TIMEOUT_MS = 3000;

    void initialize() {
        toggle_motor.set_brake_mode(pros::E_MOTOR_BRAKE_COAST);
        set(false);
    }

    void set(bool on) {
        is_spinning = on;
        toggle_motor.move(on ? SPIN_POWER : 0);
    }

    void toggle() {
        set(!is_spinning);
    }

    bool is_on() {
        return is_spinning;
    }

    // Spin the toggle exactly one full turn, then stop. 
    void spin_one_turn() {
        is_spinning = false;
        toggle_motor.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
        toggle_motor.tare_position();
        toggle_motor.move_relative(ONE_TURN_DEG, ONE_TURN_RPM);

        const uint32_t start = pros::millis();
        while (std::fabs(toggle_motor.get_position() - ONE_TURN_DEG) > 5 &&
               pros::millis() - start < ONE_TURN_TIMEOUT_MS) {
            pros::delay(10);
        }

        toggle_motor.move(0);
        toggle_motor.set_brake_mode(pros::E_MOTOR_BRAKE_COAST);
    }
}