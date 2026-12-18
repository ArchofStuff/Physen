#ifndef CALCULATIONS_H
#define CALCULATIONS_H

double velocity(double ds, double dt);
double acceleration(double dv, double dt);
double force(double mass, double acceleration);
double weight(double mass);
double momentum(double mass, double velocity);
double torque(double r, double F, double theta);
double frequency(double time);

#endif
