#ifndef CALCULATIONS_H
#define CALCULATIONS_H

extern const double velocity(double ds, double dt)
extern const double acceleration(double dv, double dt)
extern const double force(double mass, double acceleration)
extern const double weight(double mass)
extern const double momentum(double mass, double velocity)
extern const double torque(double r, double F, double theta)
extern const double frequency(double time)
