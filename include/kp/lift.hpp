#pragma once
#include "api.h"

namespace kp::lift {
    constexpr double BUMP_DEG = 120.0;

    void initialize();
    void set_power(int input);
    void brake();
    void home();
    void bump_up();
    int bump_count();        // bumps since power-on; the path recorder reads this
    bool bump_active();
    bool is_homing();
    bool is_bottom();
    void tare_position();
    double get_position();

    void stop_all();                    // X button: cut power until L1/L2 is pressed
    void release();                     // let go of the lift completely (coast, no hold)

    // Autonomous: start moving to a height (does not block), then optionally wait.
    // rpm is optional; the default is 180 RPM.
    void go_to(double degrees, int rpm = 180);
    void wait_until_there(int timeout_ms);

    // Autonomous: lower to the switch. If it isn't hit within timeout_ms, release the lift.
    void lower_or_release(int timeout_ms);

    void log_status();       // one line per call to `pros terminal`
}