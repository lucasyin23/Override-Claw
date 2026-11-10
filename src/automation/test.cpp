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
        kp::lift::go_to(300); 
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
        kp::lift::go_to(400);
        pros::delay(150);
        kp::claw::toggle();
        pros::delay(100);
        // Face Towards Loaders
        chassis->moveToPoint( 43, -25.5,700, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::lower_or_release(700);
        chassis->turnToHeading(-110, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
    }
    
    void allianceright2(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_one_turn();
        kp::lift::go_to(100);
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 500, {.forwards = false,.minSpeed = 10}, false);
        kp::lift::go_to(300);
        chassis->waitUntilDone();
        chassis->turnToHeading(70, 400, {.maxSpeed = 50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-15.1, -16.5, 800, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(50);
        kp::claw::toggle();
        pros::delay(200);
        // Pickup First Pin & Cup
        chassis->moveToPoint(-3, -12, 700, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        pros::delay(100);
        chassis->turnToHeading(32, 700, {.maxSpeed = 40}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-19.3, -33.7, 1200, {.forwards = false,.maxSpeed = 70}, false);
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
        chassis->turnToHeading(163, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
    }

    void skills(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_one_turn();
        kp::lift::go_to(100);
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 500, {.forwards = false,.minSpeed = 10}, false);
        kp::lift::go_to(300);
        chassis->waitUntilDone();
        chassis->turnToHeading(70, 400, {.maxSpeed = 50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-15.1, -16.5, 800, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(50);
        kp::claw::toggle();
        pros::delay(200);
        // Pickup First Pin & Cup
        chassis->moveToPoint(-3, -12, 700, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        pros::delay(100);
        chassis->turnToHeading(32, 700, {.maxSpeed = 40}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-19.3, -33.7, 1200, {.forwards = false,.maxSpeed = 70}, false);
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
        chassis->turnToHeading(45, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-20, -70, 700, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::lower_or_release(700);
        chassis->turnToHeading(163, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone(); 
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