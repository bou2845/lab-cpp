#ifndef COUNTER_H
#define COUNTER_H

#include <iostream>
#include "obstacle.h"
/**
 * @class Counter
 * @brief Représente un compteur simple
 */
class Counter : public Obstacle{
    private:
        int _count = 0;
        Obstacle *_next;
    public:
        Counter(Obstacle* next);
        Counter(const Counter&) = delete;
        Counter& operator=(const Counter&) = delete;
        void receivesPuck() override;
        int getCount() const;
        void reset();
};


#endif