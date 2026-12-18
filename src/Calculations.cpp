// Mechanics

#include <cmath>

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
  return mass * acceleration
}
