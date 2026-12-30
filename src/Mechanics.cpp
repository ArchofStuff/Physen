// Mechanics

#include <cmath>
#include <stdexcept>
#include "src/constants.h"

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
    return r * F * std::sin(theta);
}

double frequency(double time) {
    if (time == 0) {
        throw std::runtime_error("Cannot divide by zero!");
    }
    
    return 1 / time;
}
