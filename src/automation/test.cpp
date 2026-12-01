#include "kp/lift.hpp"
#include "main.h"
#include "pros/rtos.hpp"

namespace automation {
    void test() {
    }
    void allianceleft2(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_one_turn();
        kp::lift::go_to(100);
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 500, {.forwards = false,.minSpeed = 10}, false);
        kp::lift::go_to(320); 
        chassis->waitUntilDone();
        chassis->turnToHeading(-70, 400, {.maxSpeed = 50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint( 15.1, -16.5, 800, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(50);
        kp::claw::toggle();
        pros::delay(200);
        // Pickup First Pin & Cup
        chassis->moveToPoint( 3, -12,700, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        pros::delay(100);
        chassis->turnToHeading(-32, 700, {.maxSpeed = 40}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint( 18, -35,1200, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(500);
        pros::delay(150);
        // Score First Pin & Cup 
        chassis->moveToPoint( 24.9, -41.3,1000, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(180, 700, {.maxSpeed=60}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint( 24.9, -29.6,700, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(150);
        pros::delay(50);
        kp::claw::toggle(); 
        pros::delay(150);
        // Pick up Second Pin & Cup
        chassis->moveToPoint( 24.9, -48.1,700, {.forwards = true,.minSpeed = 10}, false);
        kp::lift::go_to(0);
        chassis->waitUntilDone();
        chassis->turnToHeading(-135, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint( 41.5, -28.5,1000, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::claw::toggle(); 
        pros::delay(150);
        kp::lift::go_to(1000);
        // Score Second Pin & Cup
        chassis->turnToHeading(-251, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint( 33, -23,1200, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(370);
        pros::delay(170);
        kp::claw::toggle();
        pros::delay(100);
        // Face Towards Loaders
        chassis->moveToPoint( 43, -25.5,700, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::lower_or_release(700);
        chassis->turnToHeading(-110, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
    }

    void alliancewallright2(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_one_turn();
        kp::lift::go_to(140);
        // Score Preload
        chassis->moveToPoint( 0,-17.7, 600, {.forwards = false,.minSpeed = 10}, false);
        kp::lift::go_to(330);
        chassis->waitUntilDone();
        chassis->turnToHeading(90, 500, {.maxSpeed = 60}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-14.8, -17.7, 700, {.forwards = false,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(100);
        kp::claw::toggle();
        pros::delay(200);
        // Pickup First Pin & Cup
        chassis->moveToPoint(-8, -18, 500, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(140, 600, {.maxSpeed = 40}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(130);
        chassis->moveToPoint(-16.5, -7.7, 1000, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        // Curve: left side slower than right, so the robot swings clockwise while backing up
        kp::chassis::drive_sides(-4000, -7000, 400);
        // Correct the position to the target
        chassis->moveToPose(-23.7, -6,165, 400, {.forwards = false, .maxSpeed = 50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-24.2, -5, 300, {.forwards = false, .minSpeed = 30}, false);
        kp::claw::toggle();
        pros::delay(170);
        kp::lift::go_to(500);
        pros::delay(50);
        // Score First Pin & Cup
        chassis->turnToHeading(90, 400, {.minSpeed=30}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-7, -5.3, 500, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(72, 400, {.minSpeed=30}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-18, -13, 500, {.forwards = false,.minSpeed = 40}, false); 
        chassis->waitUntilDone();
        kp::lift::go_to(130);
        pros::delay(20);
        kp::claw::toggle();
        pros::delay(150);

        // Pickup Second Pin & Cup
    }
    
    void allianceright2(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_one_turn();
        kp::lift::go_to(120);
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 500, {.forwards = false,.minSpeed = 10}, false);
        kp::lift::go_to(320);
        chassis->waitUntilDone();
        chassis->turnToHeading(75, 1000, {.maxSpeed = 50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-16, -16.5, 800, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(100);
        kp::claw::toggle();
        pros::delay(200);
        // Pickup First Pin & Cup
        chassis->moveToPoint(-3, -12, 700, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        pros::delay(100);
        chassis->turnToHeading(30, 1000, {.maxSpeed = 30}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-18.8, -34.6, 1200, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(500);
        pros::delay(150);
        // Score First Pin & Cup
        chassis->moveToPoint(-23.5, -41.5, 1000, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(180, 800, {.maxSpeed=70}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-24.9, -25, 700, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(150);
        pros::delay(70);
        kp::claw::toggle();
        pros::delay(200);
        // Pick up Second Pin & Cup
        chassis->moveToPoint(-23, -44.5, 700, {.forwards = true,.minSpeed = 10}, false);
        kp::lift::go_to(0);
        chassis->waitUntilDone();
        chassis->turnToHeading(135, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-42, -23.5, 1000, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(1000);
        // Score Second Pin & Cup
        chassis->turnToHeading(255, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-33, -18, 1200, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(200);
        pros::delay(150);
        kp::claw::toggle();
        pros::delay(100);
        // Face Towards Loaders
        chassis->moveToPoint(-49.6, -20.6, 700, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::lower_or_release(700);
        chassis->turnToHeading(130, 700, {.minSpeed=20}, false);
        chassis->waitUntilDone(); 
    }

    void allianceright11(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_one_turn();
        kp::lift::go_to(100);
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 500, {.forwards = false,.minSpeed = 10}, false);
        kp::lift::go_to(320);
        chassis->waitUntilDone();
        chassis->turnToHeading(70, 400, {.maxSpeed = 50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-15.1, -16.5, 800, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(100);
        kp::claw::toggle();
        pros::delay(200);
        // Pickup First Pin & Cup
        chassis->moveToPoint(-3, -12, 700, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        pros::delay(100);
        chassis->turnToHeading(30, 1000, {.maxSpeed = 30}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-18.8, -34.6, 1200, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(500);
        pros::delay(150);
        // Score First Pin & Cup
        chassis->moveToPoint(-23.5, -41.5, 1000, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(180, 800, {.maxSpeed=70}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-24.9, -25, 700, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(150);
        pros::delay(120);
        kp::claw::toggle();
        pros::delay(200);
        // Pick up Second Pin & Cup
        chassis->moveToPoint(-23, -44.5, 700, {.forwards = true,.minSpeed = 10}, false);
        kp::lift::go_to(0);
        chassis->waitUntilDone();
        chassis->turnToHeading(135, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-42, -23.5, 1000, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(600);
        // Score Second Pin & Cup
        chassis->turnToHeading(135, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-23, -44, 1200, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(240, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(16, -20, 1200, {.forwards = false,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(200);
        pros::delay(170);
        kp::claw::toggle();
        pros::delay(100);
        chassis->moveToPoint(-8.8, -20.5, 700, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone(); 
        kp::lift::lower_or_release(700); 
    }

     void allianceleft11(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_one_turn();
        kp::lift::go_to(100);
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 500, {.forwards = false,.minSpeed = 10}, false);
        kp::lift::go_to(320); 
        chassis->waitUntilDone();
        chassis->turnToHeading(-70, 400, {.maxSpeed = 50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint( 15.1, -16.5, 800, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(50);
        kp::claw::toggle();
        pros::delay(200);
        // Pickup First Pin & Cup
        chassis->moveToPoint( 3, -12,700, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        pros::delay(100);
        chassis->turnToHeading(-32, 700, {.maxSpeed = 40}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint( 18, -35,1200, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(500);
        pros::delay(150);
        // Score First Pin & Cup 
        chassis->moveToPoint( 24.9, -41.3,1000, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(180, 700, {.maxSpeed=60}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint( 24.9, -29.6,700, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(150);
        pros::delay(50);
        kp::claw::toggle(); 
        pros::delay(150);
        // Pick up Second Pin & Cup
        chassis->moveToPoint( 24.9, -48.1,700, {.forwards = true,.minSpeed = 10}, false);
        kp::lift::go_to(0);
        chassis->waitUntilDone();
        chassis->turnToHeading(-135, 900, {.maxSpeed=40}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint( 42, -28.5,1000, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::claw::toggle(); 
        pros::delay(150);
        kp::lift::go_to(600);
    // Score Second Pin & Cup
        chassis->turnToHeading(-135, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(23, -44, 1200, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(-250, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-14, -26, 1300, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(400);
        pros::delay(200);
        kp::claw::toggle();
        pros::delay(100);
        chassis->moveToPoint(8.8, -20.5, 700, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::lower_or_release(700); 
    }

    void skills(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_one_turn();
        kp::lift::go_to(120);
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 500, {.forwards = false,.minSpeed = 10}, false);
        kp::lift::go_to(320);
        chassis->waitUntilDone();
        chassis->turnToHeading(75, 1000, {.maxSpeed = 50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-16, -16.5, 800, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(100);
        kp::claw::toggle();
        pros::delay(200);
        // Pickup First Pin & Cup
        chassis->moveToPoint(-3, -12, 700, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        pros::delay(100);
        chassis->turnToHeading(30, 1000, {.maxSpeed = 30}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-18.8, -34.6, 1200, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(500);
        pros::delay(150);
        // Score First Pin & Cup
        chassis->moveToPoint(-23.5, -41.5, 1000, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(180, 800, {.maxSpeed=70}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-24.9, -25, 700, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(150);
        pros::delay(70);
        kp::claw::toggle();
        pros::delay(200);
        // Pick up Second Pin & Cup
        chassis->moveToPoint(-23, -44.5, 700, {.forwards = true,.minSpeed = 10}, false);
        kp::lift::go_to(0);
        chassis->waitUntilDone();
        chassis->turnToHeading(135, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-42, -23.5, 1000, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(1000);
        // Score Second Pin & Cup
        chassis->turnToHeading(255, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-33, -18, 1200, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(200);
        pros::delay(150);
        kp::claw::toggle();
        pros::delay(100);
        // Go Park
        chassis->moveToPoint(-49.6, -20.6, 700, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(120, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-4, -56.9, 700, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::lower_or_release(700);
    }

    void allianceleft1(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::lift::go_to(100);
        kp::toggle::spin_one_turn();
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 500, {.forwards = false,.minSpeed = 10}, false);
        kp::lift::go_to(300); 
        chassis->waitUntilDone();
        chassis->turnToHeading(-70, 1000, {}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint( 14.5, -17.1,1000, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        kp::claw::toggle();
        // Pickup First Pin & Cup
        pros::delay(150);
        chassis->moveToPoint( 2.2, -9.5,1000, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        pros::delay(150);
        chassis->turnToHeading(-33, 1000, {}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint( 17.9, -35.9,2000, {.forwards = false,.maxSpeed = 60}, false);
        chassis->waitUntilDone();
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(500);
        pros::delay(150);
        // Score First Pin & Cup
        chassis->moveToPoint( 22, -42,1000, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(180, 1000, {}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint( 24.6, -29.3,1000, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(150);
        kp::claw::toggle(); 
    }

        void goalleft(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        chassis->turnToHeading(-27.4, 1000, {}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint( 13.7, 0.5,1000, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone(); 
    }
}