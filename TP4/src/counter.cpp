#include "counter.h"

Counter::Counter(Obstacle* next) : _next(next), _destroy(false) {
    if (next != nullptr  && next->IsOrphan()) {
        _next->adopt();
        _destroy = true;
    }
}

Counter::~Counter() {
    if(_destroy) {
        delete _next;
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

