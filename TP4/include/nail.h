#ifndef NAILS_H
#define NAILS_H
#include <iostream>
#include "obstacle.h"
/**
 * @class Nail
 * @brief Représente un clou
 */
class Nail : public Obstacle {
    private:
    public:
        void receivesPuck() override ;
};

#endif