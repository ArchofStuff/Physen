
cmake_minimum_required(VERSION 3.16)

project(Physen
    VERSION 1.0.0
    LANGUAGES CXX
)

# Physen source files
add_library(physen SHARED
    src/FundamentalConstants.cpp
    src/AerodynamicConstants.cpp
    src/ParticlePhysicsConstants.cpp
    src/Mechanics.cpp
)

# Public library alias
add_library(Physen::Physen ALIAS physen)

# Public headers
target_include_directories(physen
    PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
)

# Export name
set_target_properties(physen PROPERTIES
    EXPORT_NAME Physen
)

# Installation directories
include(GNUInstallDirs)

install(
    TARGETS physen
    EXPORT PhysenTargets
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

install(
    DIRECTORY include/
    DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}
)

install(
    EXPORT PhysenTargets
    FILE PhysenTargets.cmake
    NAMESPACE Physen::
    DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/Physen
)
