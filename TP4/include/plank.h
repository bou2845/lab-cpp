#ifndef PLANK_H
#define PLANK_H

#include <iostream>
#include "launcher.h"
#include "obstacle.h"

/**
 * @class Plank
 * @brief Représente une planche en bois à clous 
 */
class Plank
{
private:
    Obstacle* obstacles;
    Launcher launcher;
public:
    Plank(const Plank&) = delete;
    Plank& operator=(const Plank&) = delete;
};

#endif