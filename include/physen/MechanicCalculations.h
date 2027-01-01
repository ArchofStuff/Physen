#ifndef Mechanics
#define Mechanics
#include <vector>

double velocity(double ds, double dt);
double acceleration(double dv, double dt);
double force(double mass, double acceleration);
double weight(double mass);
double momentum(double mass, double velocity);
double torque(double r, double F, double theta);
double frequency(double time);
double impulse(double net_force, double time);
double work(double F, double ds, double theta);
double kinetic_energy(double mass, double velocity);
double efficiency(double workoutput, double energyinput);
double kineticfriction(double frictioncoefficient, double normalforce);
double restoringforce(double springconstant, double displacement);
double forcemagnitude(double springconstant, double displacement);
double centripetalforce(double mass, double tangential_velocity, double curvature_radius);
double gravitationalforce(double massone, double masstwo, double distance);
double gpe(double mass, double vertical_height);
double averagenetforce(double dp, double dt);
double angularvelocity(double dtheta, double dt);
double angularacceleration(double domega, double dt);
double nettorque(double momentofinertia, double angularacceleration);
double angularmomentum(double angularvelocity, double momentofinertia);
double displacement(double initialposition, double finalposition);
double finalvelocity(double initialvelocity, double acceleration, double time);
double motiondisplacement(double initialvelocity, double acceleration, double time);
double maximumstaticfriction(double frictioncoefficient, double normalforce);
double centripetalacceleration(double velocity, double radius);
double workenergy(double mass, double initialvelocity, double finalvelocity);
double power(double work, double time);
double powerfromforce(double force, double velocity, double theta);
double momentofinertia(const std::vector<double>& masses, const std::vector<double>& radii);
double rotationalwork(double torque, double angulardisplacement);
double rotationalpower(double torque, double angularvelocity);
double rotationalkineticenergy(double momentofinertia, double angularvelocity);
double angularimpulse(double torque, double time);
double springpotentialenergy(double springconstant, double displacement);
double simpleharmonicperiod(double mass, double springconstant);
double pendulumperiod(double length, double gravity);
double angularfrequency(double frequency);
double density(double mass, double volume);
double pressure(double force, double area);
double fluidpressure(double surfacepressure, double fluiddensity, double gravity, double depth);
double buoyancy(double fluiddensity, double gravity, double displacedvolume);
double massflowrate(double mass, double time);
double volumeflowrate(double volume, double time);
double kinematicviscosity(double dynamicviscosity, double fluiddensity);
double dragforce(double fluiddensity, double dragcoefficient, double area, double velocity);
double machnumber(double velocity, double speedofsound);
double reynoldsnumber(double fluiddensity, double velocity, double characteristiclength, double dynamicviscosity);
double froudenumber(double velocity, double gravity, double characteristiclength);
double youngsmodulus(double stress, double strain);
double shearmodulus(double shearstress, double shearstrain);
double bulkmodulus(double pressurechange, double volumetricstrain);
double surfacetension(double force, double length);

#endif
