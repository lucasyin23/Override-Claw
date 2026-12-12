#pragma once

namespace kp::block {
    void initialize();
    void set(bool down);   // true = block down, false = block up
    void toggle();
    bool is_down();

    void touch_set(bool down);   // true = touch out, false = touch in
    void touch_toggle();
    bool touch_is_out();
}