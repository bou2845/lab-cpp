#ifndef COUNTER_H
#define COUNTER_H

#include <iostream>
#include <thread>
#include <chrono>

#include "obstacle.h"

void afficherGrille(int increment);

/**
 * @class Counter
 * @brief Représente un compteur simple
 */
class Counter : public Obstacle{
    private:
        int _count = 0;
        Obstacle *_next;
        bool _destroy = false;
    public:
        Counter(Obstacle* next);
        ~Counter() override;
        Counter(const Counter&) = delete;
        Counter& operator=(const Counter&) = delete;
        void receivesPuck() override;
        int getCount() const;
        void reset();
};


#endif