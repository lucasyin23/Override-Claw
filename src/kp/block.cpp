#include "main.h"

namespace kp::block {
    // Single-acting piston on 3-wire ADI port 'C'
    pros::adi::DigitalOut block_piston('C');

    static bool is_down_state = false;

    void initialize() {
        set(false);
    }

    void set(bool down) {
        is_down_state = down;
        block_piston.set_value(down);
    }

    void toggle() {
        set(!is_down_state);
    }

    bool is_down() {
        return is_down_state;
    }
}