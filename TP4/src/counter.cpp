#include "counter.h"

Counter::Counter(Obstacle* next) : next(next){
    if (next != nullptr) {
        next->adopt();
    }
}

void Counter::receivesPuck() {
    count++;
}
int Counter::getCount() const {
    return count;
}
void Counter::reset() {
    count = 0;
}

