#include "counter.h"

Counter::Counter(Obstacle* next) : _next(next){
    if (next != nullptr) {
        _next->adopt();
    }
}

void Counter::receivesPuck() {
    _count++;
}
int Counter::getCount() const {
    return _count;
}
void Counter::reset() {
    _count = 0;
}

