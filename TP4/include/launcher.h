#ifndef LAUNCHER_H
#define LAUNCHER_H
#include <iostream>
#include "obstacle.h"

/**
 * @class Launcher
 * @brief Représente un lanceur de palet
 */

class Launcher {
private:
    Obstacle* _next;
    bool _destroy = false;
public:
    Launcher(Obstacle* next);
    ~Launcher();
    void launch();
    Launcher(const Launcher&) = delete;
    Launcher& operator=(const Launcher&) = delete;
};

#endif