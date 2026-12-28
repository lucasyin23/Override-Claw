#pragma once

namespace kp::toggle {
    void initialize();
    void set(bool on);
    void toggle();
    bool is_on();
    void spin_one_turn();
    bool spin_done();
    void spin_auton();
}