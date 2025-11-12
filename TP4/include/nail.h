#ifndef NAILS_H
#define NAILS_H

#include <iostream>
#include <thread>
#include <chrono>

#include "obstacle.h"

void afficherGrille(int increment);


/**
 * @class Nail
 * @brief Représente un clou
 */
class Nail : public Obstacle {
    private:
        Obstacle* _nextLEFT;
        Obstacle* _nextRIGHT;
        bool _destroyLEFT = false;
        bool _destroyRIGHT = false;
    public:
        Nail(Obstacle* nextLEFT, Obstacle* nextRIGHT);
        ~Nail() override;
        Nail(const Nail&) = delete;
        Nail& operator=(const Nail&) = delete;
        void receivesPuck() override ;
};

#endif