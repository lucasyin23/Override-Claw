#include "main.h"
#include "kp/lift.hpp"
#include "pros/rtos.hpp"

namespace automation {
    void test() {
    }

    void allianceright2(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_auton();
        kp::lift::go_to(320);
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 500, {.forwards = false,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(75, 500, {.maxSpeed = 60}, false);
        chassis->moveToPoint(-16, -16.5, 800, {.forwards = false,.minSpeed = 30, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(40);
        pros::delay(80);
        kp::claw::toggle();
        pros::delay(150);
        // Pickup First Pin & Cup
        chassis->moveToPoint(-3, -12, 700, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(100);
        chassis->turnToHeading(33, 500, {.maxSpeed = 60}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-19.2, -34.5, 1300, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(500);
        pros::delay(150);
        // Score First Pin & Cup
        chassis->moveToPoint(-24, 41.5, 800, {.forwards = false,.maxSpeed = 65}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(180, 600, {.maxSpeed=70}, false);
        chassis->moveToPoint(-24.9, -26, 700, {.forwards = false,.minSpeed = 10, .earlyExitRange=1}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(150);
        pros::delay(120);
        kp::claw::toggle();
        pros::delay(200);
        // Pick up Second Pin & Cup
        chassis->moveToPoint(-23, -44.5, 800, {.forwards = true,.maxSpeed = 60}, false);
        kp::lift::go_to(0);
        chassis->waitUntilDone();
        chassis->turnToHeading(127, 1400, {.maxSpeed=30}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-42.2, -25, 1300, {.forwards = false,.maxSpeed = 60}, false);
        chassis->waitUntilDone();
        pros::delay(50);
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(800); 
        // Score Second Pin & Cup
        chassis->turnToHeading(260, 1000, {.maxSpeed=50}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-33, -18, 1200, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(200);
        pros::delay(600);
        kp::claw::toggle();
        // Face Towards Loaders
        chassis->moveToPoint(-49.6, -20.6, 700, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::lower_or_release(700);
        chassis->turnToHeading(160, 700, {.minSpeed=20}, false);
        chassis->waitUntilDone(); 
    }

    void allianceright11(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_auton();
        kp::lift::go_to(320);
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 500, {.forwards = false,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(75, 500, {.maxSpeed = 60}, false);
        chassis->moveToPoint(-16, -16.5, 800, {.forwards = false,.minSpeed = 30, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(40);
        pros::delay(80);
        kp::claw::toggle();
        pros::delay(150);
        // Pickup First Pin & Cup
        chassis->moveToPoint(-3, -12, 700, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(100);
        chassis->turnToHeading(33, 500, {.maxSpeed = 60}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-19.1, -34.2, 1200, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(500);
        pros::delay(150);
        // Score First Pin & Cup
        chassis->moveToPoint(-24, 41.5, 800, {.forwards = false,.maxSpeed = 65}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(180, 600, {.maxSpeed=70}, false);
        chassis->moveToPoint(-24.9, -26, 700, {.forwards = false,.minSpeed = 10, .earlyExitRange=1}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(150);
        pros::delay(120);
        kp::claw::toggle();
        pros::delay(200);
        // Pick up Second Pin & Cup
        chassis->moveToPoint(-23, -44.5, 800, {.forwards = true,.maxSpeed = 60}, false);
        kp::lift::go_to(0);
        chassis->waitUntilDone();
        chassis->turnToHeading(127, 1400, {.maxSpeed=30}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-42.2, -25, 1300, {.forwards = false,.maxSpeed = 60}, false);
        chassis->waitUntilDone();
        pros::delay(50);
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(800); 
        // Score Second Pin & Cup
        chassis->turnToHeading(135, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-23, -44, 1200, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(240, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(16, -20, 1400, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(200, 150);
        pros::delay(260);
        kp::claw::toggle();
        pros::delay(220);
        chassis->moveToPoint(-8.8, -20, 700, {.forwards = true,.minSpeed = 10}, false);
        chassis->turnToHeading(90, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone(); 
        kp::lift::lower_or_release(700); 
    }

    void alliancerightwall3(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_auton();
        kp::lift::go_to(140);
        // Score Preload
        chassis->moveToPoint( 0,-16, 550, {.forwards = false,.minSpeed = 10, .earlyExitRange=0.5}, false);
        kp::lift::go_to(330);
        chassis->turnToHeading(90, 500, {.maxSpeed = 60}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-14.8, -17.7, 700, {.forwards = false,.minSpeed = 20, .earlyExitRange = 0.5}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(100);
        kp::claw::toggle();
        pros::delay(200);
        // Pickup First Pin & Cup
        chassis->moveToPoint(-8, -18, 500, {.forwards = true,.minSpeed = 20, .earlyExitRange=1}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(135, 600, {.maxSpeed = 40}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(200);
        chassis->moveToPoint(-16.5, -7.7, 1000, {.forwards = false,.maxSpeed = 70, .earlyExitRange=2}, false);
        chassis->waitUntilDone();
        // Curve: left side slower than right, so the robot swings clockwise while backing up
        kp::chassis::drive_sides(-4000, -7000, 400);
        // Correct the position to the target
        chassis->moveToPose(-27, -6,170, 500, {.forwards = false, .horizontalDrift=0, .maxSpeed = 50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-28, -3.5, 300, {.forwards = false, .minSpeed = 30}, false);
        kp::claw::toggle();
        pros::delay(50);
        kp::lift::go_to(650);
        pros::delay(50);
        // Score First Pin & Cup
        chassis->turnToHeading(90, 400, {.minSpeed=30}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-7, -5.2, 500, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(65, 400, {.minSpeed=30}, false);
        chassis->moveToPoint(-15, -12.5, 500, {.forwards = false,.minSpeed = 40}, false); 
        chassis->waitUntilDone();
        pros::delay(50);
        kp::lift::go_to(100);
        pros::delay(70);
        kp::claw::toggle();
        pros::delay(150);
    }

    void alliancerightwall21(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis(); 
        chassis->setPose(0, 0, 0);
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_auton();
        kp::lift::go_to(320);
        // Score Preload
        chassis->moveToPoint( 0,-16.5, 500, {.forwards = false,.minSpeed = 40}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(90, 450, {.maxSpeed = 60}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-14.4, -18, 650, {.forwards = false,.minSpeed = 20, .earlyExitRange = 0.5}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(40);
        pros::delay(150);
        kp::claw::toggle();
        pros::delay(150);
        // Pickup First Pin & Cup
        chassis->moveToPoint(-8, -18, 500, {.forwards = true,.minSpeed = 20, .earlyExitRange=1}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        chassis->turnToHeading(135, 600, {.maxSpeed = 40}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(200);
        chassis->moveToPoint(-17.5, -7, 1000, {.forwards = false,.maxSpeed = 70, .earlyExitRange=2}, false);
        chassis->waitUntilDone(); 
        // Curve: left side slowerthan right, so the robot swings clockwise while backing up
        kp::chassis::drive_sides(-4000, -10000, 400);
        // Correct the position to the target
        chassis->moveToPose(-28, -6,172, 500, {.forwards = false,  .horizontalDrift=0, .maxSpeed = 90}, false);
        chassis->moveToPoint(-29, -3, 300, {.forwards = false, .minSpeed = 70}, false);
        kp::claw::toggle();
        pros::delay(50);
        kp::lift::go_to(700);
        pros::delay(50);
        // Score First Pin & Cup
        chassis->turnToHeading(90, 400, {.minSpeed=50}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(9.9, -5.4, 700, {.forwards = true,.minSpeed = 20, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(-48, 500, {.minSpeed=20}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(12, -11, 600, {.forwards = false,.minSpeed = 40, .earlyExitRange=1}, false); 
        chassis->waitUntilDone();
        kp::lift::go_to(500);
        pros::delay(40);
        kp::claw::toggle();
        pros::delay(150);   
        // Pickup Second Pin & Cup
        chassis->moveToPoint(0, -6.1, 600, {.forwards = true,.minSpeed = 10, .earlyExitRange=0.25}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(25); 
        chassis->turnToHeading(37, 600, {.maxSpeed=55}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-21.2, -32.2, 1000, {.forwards = false, .minSpeed = 10, .earlyExitRange = 0.5}, false);
        chassis->waitUntilDone();
        kp::claw::toggle(); 
        pros::delay(50);
        kp::lift::go_to(450); 
        // Score Second Pin & Cup 
        chassis->turnToHeading( -165, 700, {.maxSpeed=55}, false);
        pros::delay(50); 
        chassis->moveToPoint(-27, -24, 800, {.forwards = false, .minSpeed = 50,}, false);
        chassis->waitUntilDone(); 
        pros::delay(70);
        kp::lift::go_to(180);
        pros::delay(40);
        kp::claw::toggle();
        pros::delay(50); 
        // Pickup Third Pin & Cup 
        chassis->moveToPoint(-30, -35, 600, {.forwards = true,.minSpeed = 30, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone(); 
        chassis->turnToHeading(130, 600, {.maxSpeed=60}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(50);
        chassis->moveToPoint(-45, -22.5, 750, {.forwards = false,.minSpeed = 20, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        pros::delay(50);
        kp::claw::toggle(); 
        pros::delay(25); 
        kp::lift::go_to(800);
        // Score Third Pin & Cup
        chassis->turnToHeading(240, 550, {.minSpeed=20}, false); 
        chassis->moveToPoint(-33, -19, 650, {.forwards = false,.minSpeed = 60, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(200);
        pros::delay(300);
        kp::claw::toggle(); 
    }

    void alliancerightwall111(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis(); 
        chassis->setPose(0, 0, 0);
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_auton();
        kp::lift::go_to(320);
        // Score Preload
        chassis->moveToPoint( 0,-16.5, 500, {.forwards = false,.minSpeed = 40}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(90, 450, {.maxSpeed = 60}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-14.4, -18, 650, {.forwards = false,.minSpeed = 20, .earlyExitRange = 0.5}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(40);
        pros::delay(150);
        kp::claw::toggle();
        pros::delay(150);
        // Pickup First Pin & Cup
        chassis->moveToPoint(-8, -18, 500, {.forwards = true,.minSpeed = 20, .earlyExitRange=1}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        chassis->turnToHeading(135, 600, {.maxSpeed = 40}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(200);
        chassis->moveToPoint(-17.5, -7, 1000, {.forwards = false,.maxSpeed = 70, .earlyExitRange=2}, false);
        chassis->waitUntilDone(); 
        // Curve: left side slowerthan right, so the robot swings clockwise while backing up
        kp::chassis::drive_sides(-4000, -10000, 400);
        // Correct the position to the target
        chassis->moveToPose(-28, -6,172, 500, {.forwards = false, .horizontalDrift=0, .maxSpeed = 90}, false);
        chassis->moveToPoint(-29, -3, 300, {.forwards = false, .minSpeed = 70}, false);
        kp::claw::toggle();
        pros::delay(50);
        kp::lift::go_to(700);
        pros::delay(50);
        // Score First Pin & Cup
        chassis->turnToHeading(90, 400, {.minSpeed=50}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(9.9, -5.4, 700, {.forwards = true,.minSpeed = 20, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(-48, 500, {.minSpeed=20}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(12, -11, 600, {.forwards = false,.minSpeed = 40, .earlyExitRange=1}, false); 
        chassis->waitUntilDone();
        kp::lift::go_to(500);
        pros::delay(40);
        kp::claw::toggle();
        pros::delay(150);   
        // Pickup Second Pin & Cup
        chassis->moveToPoint(0, -6.1, 600, {.forwards = true,.minSpeed = 10, .earlyExitRange=0.25}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(25); 
        chassis->turnToHeading(37, 600, {.maxSpeed=55}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-21.2, -32.2, 1000, {.forwards = false, .minSpeed = 10, .earlyExitRange = 0.5}, false);
        chassis->waitUntilDone();
        kp::claw::toggle(); 
        pros::delay(50);
        kp::lift::go_to(450); 
        // Score Second Pin & Cup 
        chassis->turnToHeading( -165, 700, {.maxSpeed=55}, false);
        pros::delay(50); 
        chassis->moveToPoint(-27, -24, 800, {.forwards = false, .minSpeed = 50,}, false);
        chassis->waitUntilDone(); 
        pros::delay(70);
        kp::lift::go_to(180);
        pros::delay(40);
        kp::claw::toggle();
        pros::delay(50); 
        // Pickup Third Pin & Cup 
        chassis->moveToPoint(-30, -35, 600, {.forwards = true,.minSpeed = 30, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone(); 
        chassis->turnToHeading(127, 600, {.maxSpeed=60}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(50);  
        chassis->moveToPoint(-45, -23, 750, {.forwards = false,.minSpeed = 20, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        pros::delay(50);
        kp::claw::toggle(); 
        pros::delay(25); 
        kp::lift::go_to(800);
        // Score Third Pin & Cup
        chassis->turnToHeading(10, 550, {.minSpeed=20}, false); 
        chassis->moveToPoint(-46.5, -34.2, 650, {.forwards = false,.minSpeed = 60, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(200);
        pros::delay(300);
        kp::claw::toggle(); 
    }

    void alliancerightwall11(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis(); 
        chassis->setPose(0, 0, 0);
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_auton();
        kp::lift::go_to(320);
        // Score Preload
        chassis->moveToPoint( 0,-17, 450, {.forwards = false,.minSpeed = 40}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(90, 380, {.maxSpeed = 65}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-15.5, -18.5, 630, {.forwards = false,.minSpeed = 20,}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(40);
        pros::delay(140);
        kp::claw::toggle();
        pros::delay(150);
        // Pickup First Pin & Cup
        chassis->moveToPoint(-8, -18, 470, {.forwards = true,.minSpeed = 20, .earlyExitRange=1}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        chassis->turnToHeading(135, 597, {.maxSpeed = 40}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(200);
        chassis->moveToPoint(-17.5, -7, 940, {.forwards = false,.maxSpeed = 70, .earlyExitRange=2}, false);
        chassis->waitUntilDone(); 
        // Curve: left side slowerthan right, so the robot swings clockwise while backing up
        kp::chassis::drive_sides(-4000, -10000, 400);
        // Correct the position to the target
        chassis->moveToPose(-28, -6,172, 500, {.forwards = false, .horizontalDrift=0, .maxSpeed = 90, }, false);
        chassis->moveToPoint(-29, -3, 300, {.forwards = false, .minSpeed = 70}, false);
        kp::claw::toggle();
        pros::delay(50);
        kp::lift::go_to(600);
        pros::delay(50);
        // Score First Pin & Cup
        chassis->turnToHeading(90, 400, {.minSpeed=50}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-8.7, -1, 500, {.forwards = true,.minSpeed = 20,}, false);
        chassis->waitUntilDone(); 
        chassis->turnToHeading(49.5, 380, {.maxSpeed=80, .minSpeed=15}, false);
        chassis->moveToPoint(-18.5, -9.8, 420, {.forwards = false,.minSpeed = 20, .earlyExitRange=0.5}, false); 
        kp::lift::go_to(300, 160);
        pros::delay(160);
        kp::claw::toggle();
        pros::delay(200); 
        chassis->waitUntilDone();  
        // Pickup Second Pin & Cup
        chassis->moveToPoint(-8, -4, 490, {.forwards = true,.minSpeed = 15, .earlyExitRange=0.25}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(50); 
        chassis->turnToHeading(-13.5, 420, {.maxSpeed=80, .minSpeed=10}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-4, -29, 1200, {.forwards = false, .maxSpeed = 70, .minSpeed=5, .earlyExitRange=0.25}, false);
        chassis->waitUntilDone();
        kp::claw::toggle(); 
        pros::delay(50);
        kp::lift::go_to(1000);
        pros::delay(250); 
        // Score Second Pin & Cup 
        chassis->turnToHeading(0, 250, {.maxSpeed=80, .minSpeed=10}, false);
        chassis->moveToPoint(-2, -54, 1000, {.forwards = false,.maxSpeed=60,.minSpeed=20, .earlyExitRange=0.25}, false);
        chassis->waitUntilDone(); 
        pros::delay(120);
        kp::lift::go_to(290, 130);
        pros::delay(500);
        kp::claw::toggle();
        pros::delay(50);
    }

    void allianceright21(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_auton();
        kp::lift::go_to(320);
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 310, {.forwards = false,.minSpeed = 20}, false);
        chassis->turnToHeading(75, 315, {.maxSpeed = 60, .minSpeed = 10}, false);
        chassis->moveToPoint(-16.2, -16.5, 800, {.forwards = false,.maxSpeed=80, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        pros::delay(50);
        kp::lift::go_to(40);
        pros::delay(150);
        kp::claw::toggle();
        pros::delay(100); 
        // Pickup First Pin & Cup 
        chassis->moveToPoint(-8.5, -12.4, 350, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone(); 
        kp::lift::go_to(0);
        pros::delay(100);
        chassis->turnToHeading(-10.5, 400, {.maxSpeed = 65,.minSpeed=15}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-4.6, -33, 1100, {.forwards = false, .maxSpeed=75, .earlyExitRange=0.25}, false);
        chassis->waitUntilDone(); 
        kp::claw::toggle(); 
        pros::delay(10);
        kp::lift::go_to(1100);
        pros::delay(240); 
        // Score First Pin & Cup
        chassis->turnToHeading(-4, 200, {.maxSpeed=85, .minSpeed=10}, false);
        chassis->moveToPoint(-1, -59, 600, {.forwards = false,.maxSpeed=70,.earlyExitRange=0.25}, false);
        chassis->waitUntilDone();
        pros::delay(120);
        kp::lift::go_to(300, 140);
        pros::delay(600);
        kp::claw::toggle();
        pros::delay(200); 
        // Pick up Second Pin & Cup
        chassis->moveToPoint(-2.7, -48, 560, {.forwards = true,.maxSpeed = 65, .earlyExitRange=0.5}, false);
        kp::lift::go_to(0);
        chassis->waitUntilDone(); 
        chassis->turnToHeading(104, 600, {.maxSpeed=55}, false);
        chassis->waitUntilDone();  
        chassis->moveToPoint(-16.4, -45.3, 900, {.forwards = false,.maxSpeed = 60, .earlyExitRange=0.2}, false);
        chassis->waitUntilDone();  
        pros::delay(60);
        kp::claw::toggle();  
        pros::delay(10);
        kp::lift::go_to(480); 
        pros::delay(80); 
        // Score Second Pin & Cup
        chassis->turnToHeading(160, 400, {.maxSpeed=70, .minSpeed=10}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-26.3, -27.5, 770, {.forwards =false,.maxSpeed=70,.earlyExitRange=0.5}, false);
        chassis->waitUntilDone(); 
        pros::delay(100);
        kp::lift::go_to(150, 100);
        pros::delay(180);
        kp::claw::toggle(); 
        pros::delay(90); 
        // Pickup Third Pin & Cup
        chassis->moveToPoint(-22.8, -37.4, 500, {.forwards = true,.maxSpeed = 65, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(50);  
        chassis->turnToHeading(121, 330, {.maxSpeed=60, .minSpeed=4}, false);
        chassis->waitUntilDone();  
        chassis->moveToPoint(-42.7, -24.3, 1100, {.forwards = false,.maxSpeed = 70, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        pros::delay(50);
        kp::claw::toggle();
        pros::delay(10); 
        kp::lift::go_to(800);
        pros::delay(80); 
        // Score Third Pin & Cup
        chassis->turnToHeading(265, 500, {.maxSpeed=65}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-35, -19, 800, {.forwards = false,.maxSpeed=60}, false);
        chassis->waitUntilDone(); 
        pros::delay(300);
        kp::lift::go_to(250, 130);
        pros::delay(400);
        kp::claw::toggle(); 
        // Face Towards Loaders
        chassis->moveToPoint(-49.6, -20.6, 700, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::lower_or_release(700);
        chassis->turnToHeading(160, 700, {.minSpeed=20}, false);
        chassis->waitUntilDone(); 
    }

    void allianceright111(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_auton();
        kp::lift::go_to(320);
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 310, {.forwards = false,.minSpeed = 20}, false);
        chassis->turnToHeading(75, 315, {.maxSpeed = 60, .minSpeed = 10}, false);
        chassis->moveToPoint(-16.2, -16.5, 750, {.forwards = false,.maxSpeed=80, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        pros::delay(50);
        kp::lift::go_to(40);
        pros::delay(150);
        kp::claw::toggle();
        pros::delay(100); 
        // Pickup First Pin & Cup 
        chassis->moveToPoint(-8.5, -12.4, 350, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone(); 
        kp::lift::go_to(0);
        pros::delay(100);
        chassis->turnToHeading(-10.5, 400, {.maxSpeed = 65,.minSpeed=15}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-4.6, -33, 900, {.forwards = false, .maxSpeed=80, .earlyExitRange=0.25}, false);
        chassis->waitUntilDone(); 
        kp::claw::toggle(); 
        pros::delay(10);
        kp::lift::go_to(1100);
        pros::delay(240); 
        // Score First Pin & Cup
        chassis->turnToHeading(-4, 200, {.maxSpeed=85, .minSpeed=10}, false);
        chassis->moveToPoint(-1, -59, 600, {.forwards = false,.maxSpeed=70,.earlyExitRange=0.25}, false);
        chassis->waitUntilDone();
        pros::delay(120);
        kp::lift::go_to(300, 140);
        pros::delay(600);
        kp::claw::toggle();
        pros::delay(200); 
        // Pick up Second Pin & Cup
        chassis->moveToPoint(-2.7, -48, 560, {.forwards = true,.maxSpeed = 65, .earlyExitRange=0.5}, false);
        kp::lift::go_to(0);
        chassis->waitUntilDone(); 
        chassis->turnToHeading(104, 600, {.maxSpeed=55}, false);
        chassis->waitUntilDone();  
        chassis->moveToPoint(-16.4, -45.3, 870, {.forwards = false,.maxSpeed = 60, .earlyExitRange=0.2}, false);
        chassis->waitUntilDone(); 
        pros::delay(60);
        kp::claw::toggle();  
        pros::delay(10);
        kp::lift::go_to(480); 
        pros::delay(80); 
        // Score Second Pin & Cup
        chassis->turnToHeading(160, 400, {.maxSpeed=70, .minSpeed=10}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-26.3, -27.5, 600, {.forwards =false,.maxSpeed=75,.earlyExitRange=0.5}, false);
        chassis->waitUntilDone(); 
        pros::delay(100);
        kp::lift::go_to(150, 100);
        pros::delay(180);
        kp::claw::toggle(); 
        pros::delay(90); 
        // Pickup Third Pin & Cup
        chassis->moveToPoint(-22.8, -37.4, 500, {.forwards = true,.maxSpeed = 65, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(50);  
        chassis->turnToHeading(122, 550, {.maxSpeed=60}, false);
        chassis->waitUntilDone();  
        chassis->moveToPoint(-42.4, -24.3, 900, {.forwards = false,.maxSpeed = 75, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        pros::delay(50);
        kp::claw::toggle();
        pros::delay(10); 
        kp::lift::go_to(600);
        pros::delay(80); /*
        // Score Third Pin & Cup
        chassis->moveToPoint(-21.5, -39, 485, {.maxSpeed=90, .minSpeed = 10, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(21, 410, {.maxSpeed=65, .minSpeed=10}, false);
        chassis->waitUntilDone();  
        chassis->moveToPoint(-35, -19, 800, {.forwards = false,.maxSpeed=60}, false);
        chassis->waitUntilDone(); 
        pros::delay(300);
        kp::lift::go_to(200, 150);
        pros::delay(400);
        kp::claw::toggle(); 
        kp::lift::lower_or_release(700); 
    */}
            
    void localSAWP(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_auton();
        kp::lift::go_to(320);
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 310, {.forwards = false,.minSpeed = 20}, false);
        chassis->turnToHeading(75, 315, {.maxSpeed = 60, .minSpeed = 10}, false);
        chassis->moveToPoint(-16.2, -16.5, 600, {.forwards = false,.maxSpeed=80, .minSpeed = 30, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        pros::delay(50);
        kp::lift::go_to(40);
        pros::delay(150);
        kp::claw::toggle();
        pros::delay(100); 
        // Pickup First Pin & Cup 
        chassis->moveToPoint(-8.5, -12.4, 350, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone(); 
        kp::lift::go_to(0);
        pros::delay(100);
        chassis->turnToHeading(-10.5, 400, {.maxSpeed = 65,.minSpeed=15}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-4.6, -33, 800, {.forwards = false, .maxSpeed=90, .minSpeed = 7, .earlyExitRange=0.25}, false);
        chassis->waitUntilDone(); 
        kp::claw::toggle(); 
        pros::delay(10);
        kp::lift::go_to(750);
        pros::delay(120); 
        // Score First Pin & Cup
        chassis->turnToHeading(-4, 200, {.maxSpeed=85, .minSpeed=10}, false);
        chassis->moveToPoint(-1, -58, 480, {.forwards = false,.maxSpeed=80,.minSpeed=20, .earlyExitRange=0.25}, false);
        chassis->waitUntilDone();
        pros::delay(160);
        kp::lift::go_to(340, 140);
        pros::delay(230);
        kp::claw::toggle();
        pros::delay(50);  
        // Pick up Second Pin & Cup
        chassis->moveToPoint(-2.7, -48, 380, {.forwards = true,.maxSpeed = 65, .minSpeed=10, .earlyExitRange=0.5}, false);
        kp::lift::go_to(0);
        chassis->waitUntilDone(); 
        chassis->turnToHeading(104.5, 410, {.maxSpeed=70, .minSpeed=5}, false);
        chassis->waitUntilDone();  
        chassis->moveToPoint(-16.8, -46.8, 680, {.forwards = false,.maxSpeed = 70, .minSpeed=7, .earlyExitRange=0.2}, false);
        chassis->waitUntilDone();  
        pros::delay(60);
        kp::claw::toggle();  
        pros::delay(10);
        kp::lift::go_to(480); 
        pros::delay(80); 
        // Score Second Pin & Cup
        chassis->turnToHeading(160, 400, {.maxSpeed=70, .minSpeed=10}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-26.3, -27.5, 500, {.forwards =false,.maxSpeed=80,.minSpeed = 10, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone(); 
        pros::delay(100);
        kp::lift::go_to(150, 100);
        pros::delay(180);
        kp::claw::toggle();
        pros::delay(90); 
        // Pickup Third Pin & Cup
        chassis->moveToPoint(-22.8, -37.4, 400, {.forwards = true,.maxSpeed = 65, .minSpeed=7, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(50);  
        chassis->turnToHeading(121, 330, {.maxSpeed=60, .minSpeed=4}, false);
        chassis->waitUntilDone();  
        chassis->moveToPoint(-42.7, -24.3, 800, {.forwards = false,.maxSpeed = 85, .minSpeed=5, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        pros::delay(50);
        kp::claw::toggle();
        pros::delay(10); 
        kp::lift::go_to(600);
        pros::delay(80); 
        // Score Third Pin & Cup
        chassis->moveToPoint(-21.5, -39, 485, {.maxSpeed=90, .minSpeed = 10, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(21, 410, {.maxSpeed=65, .minSpeed=10}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-48., -81, 990, {.forwards = false,.maxSpeed=95, .minSpeed=25, .earlyExitRange=1}, false);
        chassis->waitUntilDone(); 
        pros::delay(300);
        kp::lift::go_to(250, 130);
        pros::delay(280);
        kp::claw::toggle(); 
        // Do Toggles
        chassis->moveToPoint(-43, -71, 400, {.forwards = true,.maxSpeed=100, .minSpeed=20, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        kp::lift::lower_or_release(100);
        chassis->turnToHeading(88, 320, {.maxSpeed=90, .minSpeed=10}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-64, -71.5, 250, {.forwards = false, .minSpeed=120}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-74, -71.5, 400, {.forwards = false, .maxSpeed=120,.minSpeed=127}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-59, -71.5, 310, { .minSpeed=80,}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-66, -71.5, 380, {.forwards = false, .maxSpeed=100,.minSpeed=80, }, false);
        chassis->waitUntilDone();
        // Push Alliance 
        chassis->moveToPoint(-67, -70,200, {.forwards=true, .minSpeed=60});
        chassis->turnToHeading(0, 300, {.maxSpeed=80, .minSpeed=10}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-66, -20, 1000, {.forwards = true, .maxSpeed=127, .minSpeed=127}, false);
        chassis->waitUntilDone(); 
    }

    void localwallSAWP(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis(); 
        chassis->setPose(0, 0, 0);
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_auton();
        kp::lift::go_to(320);
        // Score Preload
        chassis->moveToPoint( 0,-16.5, 470, {.forwards = false,.minSpeed = 40}, false);
        chassis->waitUntilDone();
        chassis->turnToHeading(90, 390, {.maxSpeed = 65}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint(-15.5, -18, 630, {.forwards = false,.minSpeed = 20,}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(40);
        pros::delay(140);
        kp::claw::toggle();
        pros::delay(150);
        // Pickup First Pin & Cup
        chassis->moveToPoint(-8, -18, 480, {.forwards = true,.minSpeed = 20, .earlyExitRange=1}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        chassis->turnToHeading(135, 597, {.maxSpeed = 40}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(220);
        chassis->moveToPoint(-17.5, -7, 950, {.forwards = false,.maxSpeed = 70, .earlyExitRange=2}, false);
        chassis->waitUntilDone(); 
        // Curve: left side slowerthan right, so the robot swings clockwise while backing up
        kp::chassis::drive_sides(-4000, -10000, 400);
        // Correct the position to the target
        chassis->moveToPose(-28, -6,172, 600, {.forwards = false, .horizontalDrift=0, .maxSpeed = 90, }, false);
        chassis->moveToPoint(-29, -3, 400, {.forwards = false, .minSpeed = 70}, false);
        kp::claw::toggle();
        pros::delay(50);
        kp::lift::go_to(670);
        pros::delay(50);
        // Score First Pin & Cup
        chassis->turnToHeading(90, 500, {.minSpeed=50}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint(-8.7, -1, 500, {.forwards = true,.minSpeed = 20,}, false);
        chassis->waitUntilDone(); 
        chassis->turnToHeading(51.5, 390, {.maxSpeed=90, .minSpeed=20}, false); 
        chassis->moveToPoint(-18.5, -9.8, 420, {.forwards = false,.minSpeed = 20, .earlyExitRange=0.5}, false); 
        kp::lift::go_to(300);
        pros::delay(150);
        kp::claw::toggle();
        pros::delay(200); 
        chassis->waitUntilDone();  
        // Pickup Second Pin & Cup
        chassis->moveToPoint(-8, -4, 490, {.forwards = true,.minSpeed = 15, .earlyExitRange=0.25}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(50); 
        chassis->turnToHeading(-13, 420, {.maxSpeed=80, .minSpeed=10}, false);
        chassis->waitUntilDone();  
        chassis->moveToPoint(-4, -29.6, 890, {.forwards = false, .maxSpeed = 78, .minSpeed=23,}, false);
        chassis->waitUntilDone();
        kp::claw::toggle(); 
        pros::delay(50);
        kp::lift::go_to(700);
        pros::delay(90); 
        // Score Second Pin & Cup 
        chassis->turnToHeading(0, 250, {.maxSpeed=80, .minSpeed=10}, false);
        chassis->moveToPoint(-2, -54.5, 520, {.forwards = false,.maxSpeed=75,.minSpeed=20, .earlyExitRange=0.25}, false);
        chassis->waitUntilDone(); 
        pros::delay(120);
        kp::lift::go_to(370);
        pros::delay(160);
        kp::claw::toggle();
        pros::delay(50); 
        // Pickup Third Pin & Cup
        chassis->moveToPoint(-3.3, -34, 500, {.forwards = true,.maxSpeed=65, .minSpeed = 15, .earlyExitRange=0.25}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0); 
        chassis->turnToHeading(94, 400, {.maxSpeed=60, .minSpeed=10}, false);
        chassis->waitUntilDone(); 
        pros::delay(50);  
        chassis->moveToPoint(-17.5, -38.3, 500, {.forwards = false,.maxSpeed=70, .minSpeed = 10, .earlyExitRange=0.5}, false);
        chassis->waitUntilDone();
        kp::claw::toggle(); 
    }

    void allianceleft2(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_auton();
        kp::lift::go_to(320);
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 500, {.forwards = false,.minSpeed = 10}, false); 
        chassis->waitUntilDone();
        chassis->turnToHeading(-70, 400, {.maxSpeed = 50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint( 15.1, -16.5, 800, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(40);
        pros::delay(80);
        kp::claw::toggle();
        pros::delay(200);
        // Pickup First Pin & Cup
        chassis->moveToPoint( 3, -12,700, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(100);
        chassis->turnToHeading(-32, 700, {.maxSpeed = 40}, false);
        chassis->waitUntilDone();  
        chassis->moveToPoint( 19, -35.1 ,1200, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(500);
        pros::delay(150); 
        // Score First Pin & Cup 
        chassis->turnToHeading(165, 700, {.maxSpeed=60}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint( 24.6, -29.2 ,700, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(150);
        pros::delay(50);
        kp::claw::toggle(); 
        pros::delay(150);
        // Pick up Second Pin & Cup
        chassis->moveToPoint( 19.9, -41.5 , 800, {.forwards = true,.maxSpeed = 70}, false);
        kp::lift::go_to(0);
        chassis->waitUntilDone(); 
        chassis->turnToHeading(-123, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint( 41.8, -26, 1000, {.forwards = false,.maxSpeed = 80}, false);
        chassis->waitUntilDone();
        kp::claw::toggle(); 
        pros::delay(150);
        kp::lift::go_to(1000);
        // Score Second Pin & Cup
        chassis->turnToHeading(-251, 700, {.maxSpeed=50}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint( 33, -23,1200, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::lower_or_release(700);
        pros::delay(400);
        kp::claw::toggle();
        pros::delay(100);
        // Face Towards Loaders
        chassis->moveToPoint( 43, -25.5,700, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::lower_or_release(700);
        chassis->turnToHeading(-114, 700, {.maxSpeed=90}, false);
        chassis->waitUntilDone(); 
    }

    void allianceleft11(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::toggle::spin_auton();
        kp::lift::go_to(320);
        // Score Preload
        chassis->moveToPoint( 0,-7.2, 500, {.forwards = false,.minSpeed = 10}, false); 
        chassis->waitUntilDone();
        chassis->turnToHeading(-70, 400, {.maxSpeed = 50}, false);
        chassis->waitUntilDone();
        chassis->moveToPoint( 15.1, -16.5, 800, {.forwards = false,.maxSpeed = 70}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(40);
        pros::delay(80);
        kp::claw::toggle();
        pros::delay(200);
        // Pickup First Pin & Cup
        chassis->moveToPoint( 3, -12,700, {.forwards = true,.minSpeed = 20}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(0);
        pros::delay(100);
        chassis->turnToHeading(-30, 700, {.maxSpeed = 40}, false);
        chassis->waitUntilDone();  
        chassis->moveToPoint( 18.8, -35.2 ,1400, {.forwards = false,.maxSpeed = 60}, false);
        chassis->waitUntilDone();
        kp::claw::toggle();
        pros::delay(150);
        kp::lift::go_to(500);
        pros::delay(150); 
        // Score First Pin & Cup 
        chassis->turnToHeading(150, 600, {.maxSpeed=60}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint( 23, -29.5 ,700, {.forwards = false,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(150);
        pros::delay(120);
        kp::claw::toggle(); 
        pros::delay(150);
        // Pick up Second Pin & Cup
        chassis->moveToPoint( 19.9, -41.5 , 800, {.forwards = true,.maxSpeed = 70}, false);
        kp::lift::go_to(0);
        chassis->waitUntilDone(); 
        chassis->turnToHeading(-120, 900, {.maxSpeed=40}, false);
        chassis->waitUntilDone(); 
        chassis->moveToPoint( 41.4, -26.4, 1000, {.forwards = false,.maxSpeed = 80}, false);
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
        chassis->moveToPoint(-14.7, -24.7, 2200, {.forwards = false,.minSpeed=10}, false);
        chassis->waitUntilDone();
        kp::lift::go_to(400);
        pros::delay(200);
        kp::claw::toggle();
        pros::delay(100);
        chassis->moveToPoint(8.8, -20.5, 700, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::lower_or_release(700); 
    }

    void allianceleft1(){
        lemlib::Chassis *chassis = kp::chassis::get_chassis();
        chassis->setPose(0, 0, 0);
        // Spin Toggle
        kp::lift::go_to(100);
        kp::toggle::spin_auton();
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

    void allianceleftwall11(){
    lemlib::Chassis *chassis = kp::chassis::get_chassis();
    chassis->setPose(0, 0, 0);
    // Spin Toggle
    kp::toggle::spin_one_turn();
    kp::lift::go_to(320);
    // Score Preload
    chassis->moveToPoint(0, -16.5, 500, {.forwards = false, .minSpeed = 40}, false);
    chassis->waitUntilDone();
    chassis->turnToHeading(-90, 450, {.maxSpeed = 60}, false);
    chassis->waitUntilDone();
    chassis->moveToPoint(14.4, -18, 650, {.forwards = false, .minSpeed = 20, .earlyExitRange = 0.5}, false);
    chassis->waitUntilDone();
    kp::lift::go_to(40);
    pros::delay(150);
    kp::claw::toggle();
    pros::delay(150);
    // Pickup First Pin & Cup
    chassis->moveToPoint(8, -18, 500, {.forwards = true, .minSpeed = 20, .earlyExitRange = 1}, false);
    chassis->waitUntilDone();
    kp::lift::go_to(0);
    chassis->turnToHeading(-135, 600, {.maxSpeed = 40}, false);
    chassis->waitUntilDone();
    kp::lift::go_to(200);
    chassis->moveToPoint(17.5, -7, 1000, {.forwards = false, .maxSpeed = 70, .earlyExitRange = 2}, false);
    chassis->waitUntilDone();
    // Curve: right side slower than left, so the robot swings counter-clockwise while backing up
    kp::chassis::drive_sides(-10000, -4000, 400);
    // Correct the position to the target
    chassis->moveToPose(28, -6, -172, 500, {.forwards = false, .horizontalDrift=0, .maxSpeed = 90}, false);
    chassis->moveToPoint(29, -3, 300, {.forwards = false, .minSpeed = 70}, false);
    kp::claw::toggle();
    pros::delay(50);
    kp::lift::go_to(700);
    pros::delay(50);
    // Score First Pin & Cup
    chassis->turnToHeading(-90, 400, {.minSpeed = 50}, false);
    chassis->waitUntilDone();
    chassis->moveToPoint(5.9, -7, 500, {.forwards = true, .minSpeed = 20}, false);
    chassis->waitUntilDone();
    chassis->turnToHeading(40, 400, {.maxSpeed = 60}, false);
    chassis->waitUntilDone();
    chassis->moveToPoint(-4, -11, 500, {.forwards = false, .minSpeed = 15, .earlyExitRange = 0.5}, false);
    chassis->waitUntilDone();
    chassis->turnToHeading(83, 300, {.maxSpeed = 80}, false);
    chassis->moveToPoint(-17, -15.4, 800, {.forwards = false, .minSpeed = 15, .earlyExitRange = 0.5}, false);
    kp::lift::go_to(500);
    pros::delay(50);
    kp::claw::toggle();
    pros::delay(200);
    chassis->waitUntilDone();
    // Pickup Second Pin & Cup
    chassis->moveToPoint(2, -16, 800, {.forwards = true, .minSpeed = 20}, false);
    chassis->waitUntilDone();
    kp::lift::go_to(0);
    pros::delay(50);
    chassis->turnToHeading(0, 500, {.maxSpeed = 50}, false);
    chassis->waitUntilDone();
    chassis->moveToPoint(2.5, -31.5, 1100, {.forwards = false, .maxSpeed = 60, .earlyExitRange = 0.5}, false);
    chassis->waitUntilDone();
    kp::claw::toggle();
    pros::delay(50);
    kp::lift::go_to(1500);
    pros::delay(200);
    // Score Second Pin & Cup
    chassis->turnToHeading(0, 400, {.maxSpeed = 50}, false);
    chassis->waitUntilDone();
    chassis->moveToPoint(0, -55, 900, {.forwards = false, .maxSpeed = 70}, false);
    chassis->waitUntilDone();
    pros::delay(100);
    kp::lift::lower_or_release(400);
    pros::delay(400);
    kp::claw::toggle();
    pros::delay(100);
    chassis->moveToPoint(0, -38, 500, {.forwards = true, .minSpeed = 30}, false);
    chassis->turnToHeading(-107, 500, {.maxSpeed = 80}, false);
    chassis->waitUntilDone();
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
        // Face Towards Loaders
        chassis->moveToPoint(-49.6, -20.6, 700, {.forwards = true,.minSpeed = 10}, false);
        chassis->waitUntilDone();
        kp::lift::lower_or_release(700);
        chassis->turnToHeading(130, 700, {.minSpeed=20}, false);
        chassis->waitUntilDone(); 

        // Park
        chassis->moveToPoint(-42, -23.5, 1000, {.minSpeed=20});
        chassis->waitUntilDone();
        chassis->turnToHeading(-31, 1000, {.minSpeed=20});
        chassis->waitUntilDone();
        chassis->moveToPoint(-5, -50, 1200, {.forwards = false,.minSpeed = 10}, false);
    }

}