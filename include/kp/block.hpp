#pragma once

namespace kp::blocker {
    void initialize();
    void set(bool down);   // true = blocker down, false = blocker up
    void toggle();
    bool is_down();
}