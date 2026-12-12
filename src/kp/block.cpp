#include "main.h"

namespace kp::block {
    pros::adi::DigitalOut block_piston('C');
    pros::adi::DigitalOut touch_piston('E');

    static bool is_down_state = false;
    static bool touch_out_state = false;

    void initialize() {
        set(false);
        touch_set(false);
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

    void touch_set(bool out) {
        touch_out_state = out;
        touch_piston.set_value(out);
    }

    void touch_toggle() {
        touch_set(!touch_out_state);
    }

    bool touch_is_out() {
        return touch_out_state;
    }
}