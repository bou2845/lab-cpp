#ifndef OBSTACLE_H
#define OBSTACLE_H

#include <iostream>

class Plank;
/**
 * @class Obstacle
 * @brief Représente un obstacle dans l'environnement
 */
class Obstacle {
    private:
        bool _isOrphan = true; // Indique si le compteur est orphelin
    public:
        Obstacle() = default;
        virtual ~Obstacle() = default;
        virtual void receivesPuck() = 0;
        bool IsOrphan() const; 
        void adopt();
        void setOwner(Plank* owner);
        Obstacle(const Obstacle&) = delete;
        Obstacle& operator=(const Obstacle&) = delete;

    protected:
        Plank* _owner= nullptr;
};  

#endif