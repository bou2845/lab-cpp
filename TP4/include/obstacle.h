#ifndef OBSTACLE_H
#define OBSTACLE_H

#include <iostream>
#include "counter.h"

/**
 * @class Obstacle
 * @brief Représente un obstacle dans l'environnement
 */
class Obstacle {
    private:
        bool isOrphan = true; // Indique si le compteur est orphelin
    public:
        virtual void receivesPuck() = 0;
        bool IsOrphan() const; 
        void adopt();
        Obstacle(const Obstacle&) = delete;
        Obstacle& operator=(const Obstacle&) = delete;
};  

#endif