// Mechanics

#include <cmath>
#include <vector>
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
    if (mass < 0) {
        throw std::runtime_error("Mass cannot be less than 0!");
    }
    return mass * acceleration;
}

double weight(double mass) {
    if (mass < 0) {
        throw std::runtime_error("Mass cannot be less than 0!");
    }
    return mass * earthgravity;
}

double momentum(double mass, double velocity) {
    if (mass < 0) {
        throw std::runtime_error("Mass cannot be less than 0!");
    }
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
    if (mass < 0) {
        throw std::runtime_error("Mass cannot be less than 0!");
    }
    return (mass * (velocity * velocity)) / 2;
}

double efficiency(double workoutput, double energyinput) {

    // workoutput and energyinput are measured in joules
    // It outputs decmials, not percantages.
    
    if (energyinput == 0) {
        throw std::runtime_error("Cannot divide by zero!");
    }

    return workoutput/energyinput;
}

double kineticfriction(double frictioncoefficient, double normalforce) {
    if (frictioncoefficient < 0 || normalforce < 0) {
        throw std::runtime_error("Friction coefficient and normal force cannot be negative!");
    }
    return frictioncoefficient * normalforce;
}

double restoringforce(double springconstant, double displacement) {
    return (-springconstant)*displacement;
}

double forcemagnitude(double springconstant, double displacement) {
    return springconstant*displacement;
}

double centripetalforce(double mass, double tangential_velocity, double curvature_radius) {
    if (mass < 0) {
        throw std::runtime_error("Mass cannot be less than 0!");
    }
    
    if (curvature_radius == 0) {
        throw std::runtime_error("Curvature radius cannot be 0!");
    }
    return (mass * (tangential_velocity * tangential_velocity)) / curvature_radius;
}

double gravitationalforce(double massone, double masstwo, double distance) {
    if (massone < 0 || masstwo < 0) {
        throw std::runtime_error("Masses cannot be less than 0!");
    }
    
    if (distance == 0) {
        throw std::runtime_error("Distance cannot be 0!");
    }
    return gravityconstant * (massone * masstwo / (distance * distance));
}

double gpe(double mass, double vertical_height) {
    return mass * earthgravity * vertical_height;
}

double averagenetforce(double dp, double dt) {
    if (dt == 0) {
        throw std::runtime_error("Cannot divide by zero!");
    }
    return dp / dt;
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


double displacement(double initialposition, double finalposition) {
    return finalposition - initialposition;
}

double finalvelocity(double initialvelocity, double acceleration, double time) {
    return initialvelocity + acceleration * time;
}

double motiondisplacement(double initialvelocity, double acceleration, double time) {
    return (initialvelocity * time) + (0.5 * acceleration * time * time);
}

double maximumstaticfriction(double frictioncoefficient, double normalforce) {
    if (frictioncoefficient < 0 || normalforce < 0) {
        throw std::runtime_error("Friction coefficient and normal force cannot be negative!");
    }

    return frictioncoefficient * normalforce;
}

double centripetalacceleration(double velocity, double radius) {
    if (radius <= 0) {
        throw std::runtime_error("Radius must be greater than zero!");
    }

    return (velocity * velocity) / radius;
}

double workenergy(double mass, double initialvelocity, double finalvelocity) {
    if (mass < 0) {
        throw std::runtime_error("Mass cannot be less than 0!");
    }
    
    if (mass < 0) {
        throw std::runtime_error("Mass cannot be negative!");
    }

    return 0.5 * mass *
        ((finalvelocity * finalvelocity) - (initialvelocity * initialvelocity));
}

double power(double work, double time) {
    if (time == 0) {
        throw std::runtime_error("Cannot divide by zero!");
    }

    return work / time;
}

double powerfromforce(double force, double velocity, double theta) {
    // Theta is measured in radians.
    return force * velocity * std::cos(theta);
}

double momentofinertia(const std::vector<double>& masses, const std::vector<double>& radii) {
    // Point masses at specified radii

    if (masses.size() != radii.size()) {
        throw std::runtime_error("Mass and radius vectors must have matching sizes!");
    }

    double inertia = 0;

    for (std::size_t i = 0; i < masses.size(); i++) {
        if (masses[i] < 0 || radii[i] < 0) {
            throw std::runtime_error("Mass and radius values cannot be negative!");
        }

        inertia += masses[i] * radii[i] * radii[i];
    }

    return inertia;
}

double rotationalwork(double torque, double angulardisplacement) {
    // Constant torque
    return torque * angulardisplacement;
}

double rotationalpower(double torque, double angularvelocity) {
    // Torque and angular velocity aligned
    return torque * angularvelocity;
}

double rotationalkineticenergy(double momentofinertia, double angularvelocity) {
    if (momentofinertia < 0) {
        throw std::runtime_error("Moment of inertia cannot be negative!");
    }

    return 0.5 * momentofinertia * angularvelocity * angularvelocity;
}

double angularimpulse(double torque, double time) {
    // Constant torque
    return torque * time;
}

double springpotentialenergy(double springconstant, double displacement) {
    if (springconstant < 0) {
        throw std::runtime_error("Spring constant cannot be negative!");
    }

    return 0.5 * springconstant * displacement * displacement;
}

double simpleharmonicperiod(double mass, double springconstant) {
    // Ideal mass-spring oscillator
    if (mass <= 0 || springconstant <= 0) {
        throw std::runtime_error("Mass and spring constant must be greater than zero!");
    }

    return 2 * pi * std::sqrt(mass / springconstant);
}

double pendulumperiod(double length, double gravity) {
    // Small-angle approximation
    if (length <= 0 || gravity <= 0) {
        throw std::runtime_error("Length and gravity must be greater than zero!");
    }

    return 2 * pi * std::sqrt(length / gravity);
}

double angularfrequency(double frequency) {
    if (frequency < 0) {
        throw std::runtime_error("Frequency cannot be negative!");
    }

    return 2 * pi * frequency;
}

double density(double mass, double volume) {
    if (volume <= 0) {
        throw std::runtime_error("Volume must be greater than zero!");
    }

    if (mass < 0) {
        throw std::runtime_error("Mass cannot be negative!");
    }

    return mass / volume;
}

double pressure(double force, double area) {
    if (area <= 0) {
        throw std::runtime_error("Area must be greater than zero!");
    }

    return force / area;
}

double fluidpressure(double surfacepressure, double fluiddensity,
                     double gravity, double depth) {

    if (fluiddensity < 0 || gravity < 0) {
        throw std::runtime_error("Fluid density and gravity cannot be negative!");
    }

    if (depth < 0) {
        throw std::runtime_error("Depth cannot be negative!");
    }
    
    return surfacepressure + fluiddensity * gravity * depth;
}

double buoyancy(double fluiddensity, double gravity, double displacedvolume) {
    if (fluiddensity < 0 || gravity < 0 || displacedvolume < 0) {
        throw std::runtime_error("Buoyancy inputs cannot be negative!");
    }

    return fluiddensity * gravity * displacedvolume;
}

double massflowrate(double mass, double time) {
    if (time <= 0) {
        throw std::runtime_error("Time interval must be greater than zero!");
    }

    return mass / time;
}

double volumeflowrate(double volume, double time) {
    if (time <= 0) {
        throw std::runtime_error("Time interval must be greater than zero!");
    }

    return volume / time;
}

double kinematicviscosity(double dynamicviscosity, double fluiddensity) {
    if (fluiddensity <= 0) {
        throw std::runtime_error("Fluid density must be greater than zero!");
    }
    if (dynamicviscosity < 0) {
        throw std::runtime_error("Dynamic viscosity cannot be negative!");
    }

    return dynamicviscosity / fluiddensity;
}

double dragforce(double fluiddensity, double dragcoefficient, double area, double velocity) {
    // Drag magnitude, not direction

    if (fluiddensity < 0 || dragcoefficient < 0 || area < 0) {
        throw std::runtime_error("Drag inputs cannot be negative!");
    }

    return 0.5 * fluiddensity * dragcoefficient * area * velocity * velocity;
}

double machnumber(double velocity, double speedofsound) {
    if (speedofsound <= 0) {
        throw std::runtime_error("Speed of sound must be greater than zero!");
    }

    return std::abs(velocity) / speedofsound;
}

double reynoldsnumber(double fluiddensity, double velocity, double characteristiclength, double dynamicviscosity) {

    if (dynamicviscosity <= 0) {
        throw std::runtime_error("Dynamic viscosity must be greater than zero!");
    }

    if (fluiddensity < 0 || characteristiclength <= 0) {
        throw std::runtime_error("Density cannot be negative and length must be positive!");
    }

    return (fluiddensity * std::abs(velocity) * characteristiclength) / dynamicviscosity;
}

double froudenumber(double velocity, double gravity, double characteristiclength) {
    if (gravity <= 0 || characteristiclength <= 0) {
        throw std::runtime_error("Gravity and characteristic length must be greater than zero!");
    }

    return std::abs(velocity) / std::sqrt(gravity * characteristiclength);
}


// Material Properties

double youngsmodulus(double stress, double strain) {
    if (strain == 0) {
        throw std::runtime_error("Strain cannot be zero!");
    }

    return stress / strain;
}

double shearmodulus(double shearstress, double shearstrain) {
    if (shearstrain == 0) {
        throw std::runtime_error("Shear strain cannot be zero!");
    }

    return shearstress / shearstrain;
}

double bulkmodulus(double pressurechange, double volumetricstrain) {
    if (volumetricstrain == 0) {
        throw std::runtime_error("Volumetric strain cannot be zero!");
    }

    return -pressurechange / volumetricstrain;
}

double surfacetension(double force, double length) {
    if (length <= 0) {
        throw std::runtime_error("Length must be greater than zero!");
    }

    return force / length;
}

