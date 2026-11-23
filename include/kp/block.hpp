#pragma once

namespace kp::block {
    void initialize();
    void set(bool down);   // true = block down, false = block up
    void toggle();
    bool is_down();
}