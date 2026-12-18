// Mechanics

#include <cmath>
#include "src/constants.h"

double velocity(double ds, double dt) {
    if (dt == 0) {
        return NAN;
    }

    return ds / dt;
}

double acceleration(double dv, double dt) {
    if (dt == 0) {
        return NAN;
    }

    return dv / dt;
}

double force(double mass, double acceleration) {
  return mass * acceleration;
}

double weight(double mass) {
    return mass * eagr;
}

double momentum(double mass, double velocity) {
    return mass * velocity;
}

double torque(double r, double F, double theta) {
    return r * F * std::sin(theta);
}

double frequency(double time) {
    return 1 / time;
}
