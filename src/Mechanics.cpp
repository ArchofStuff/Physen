// Mechanics

#include <cmath>
#include <stdexcept>
#include "physen/AerodynamicConstants.h"
#include "physen/FundamentalConstants.h"

double velocity(double ds, double dt) {
    if (dt == 0) {
        throw std::runtime_error("Cannot divide by zero!");
    }

    return ds / dt;
}

double acceleration(double dv, double dt) {
    if (dt == 0) {
        throw std::runtime_error("Cannot divide by zero!");
    }

    return dv / dt;
}

double force(double mass, double acceleration) {
  return mass * acceleration;
}

double weight(double mass) {
    return mass * earthgravity;
}

double momentum(double mass, double velocity) {
    return mass * velocity;
}

double torque(double r, double F, double theta) {
    // Radians
    return r * F * std::sin(theta);
}

double frequency(double time) {
    if (time == 0) {
        throw std::runtime_error("Cannot divide by zero!");
    }
    
    return 1 / time;
}

double impulse(double net_force, double time) {
    return net_force * time;
}

double work(double F, double ds, double theta) {
    // Radians
    return F * ds * std::cos(theta);
}

double kinetic_energy(double mass, double velocity) {
    return (mass * (velocity * velocity)) / 2;
}

double efficiency(double workoutput, double energyinput) {

    // workoutput and energyinput are measured in joules
    
    if (energyinput == 0) {
        throw std::runtime_error("Cannot divide by zero!");
    }

    return workoutput/energyinput;
}

double kineticfriction(double frictioncoefficient, double normalforce) {
    return frictioncoefficient * normalforce;
}

// Hooke's Law!

double restoringforce(double springconstant, double displacement) {
    return (-springconstant)*displacement;
}

double forcemagnitude(double springconstant, double displacement) {
    return springconstant*displacement;
}

double centripetalforce(double mass, double tangential_velocity, double curvature_radius) {
    return (mass * (tangential_velocity * tangential_velocity)) / curvature_radius;
}

double gravitationalforce(double massone, double masstwo, double distance) {
    return gravityconstant * (massone * masstwo / (distance * distance));
}

double gpe(double mass, double vertical_height) {
    return mass * earthgravity * vertical_height;
}

double averagenetforce(double dp, double dt) {
    if (dt == 0) {
        throw std::runtime_error("Cannot divide by zero!");
    }
    return dp / dt
}

double angularvelocity(double dtheta, double dt) {
    if (dt == 0) {
        throw std::runtime_error("Cannot divide by zero!");
    }
    return dtheta / dt;
}

double angularacceleration(double domega, double dt) {
    if (dt == 0) {
        throw std::runtime_error("Cannot divide by zero!");
    }
    return domega / dt;
}

double nettorque(double momentofinertia, double angularacceleration) {
    return momentofinertia * angularacceleration;
}

double angularmomentum(double angularvelocity, double momentofinertia) {
    return angularvelocity * momentofinertia;
}
