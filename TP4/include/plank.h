#ifndef PLANK_H
#define PLANK_H

#include <iostream>
#include <vector>
#include "launcher.h"
#include "counter.h"
#include "nail.h"

void afficherGrille(int increment);

/**
 * @class Plank
 * @brief Représente une planche en bois à clous 
 */
class Plank
{
private:
    Obstacle* _obstacles;
    Launcher* _launcher;
    int _nbCounters;
    Counter** _counters;
    Counter* _lastCounter;
public:
    Plank(int nbCounters);
    ~Plank();
    void getResult();
    void createObstacles();
    void createNails(int const nbFils, Obstacle** Fils);
    Plank(const Plank&) = delete;
    Plank& operator=(const Plank&) = delete;
};

#endif