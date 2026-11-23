#include "main.h"

namespace kp::blocker {
    pros::adi::DigitalOut blocker_piston('C');

    static bool is_down_state = false;

    void initialize() {
        set(false);
    }

    void set(bool down) {
        is_down_state = down;
        blocker_piston.set_value(down);
    }

    void toggle() {
        set(!is_down_state);
    }

    bool is_down() {
        return is_down_state;
    }
}