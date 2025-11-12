#include "counter.h"
#include "plank.h"
#include <thread>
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
    if (_owner) {
        _owner->showGrille(0);
    }
    _count++;
}
int Counter::getCount() const {
    return _count;
}
void Counter::reset() {
    _count = 0;
}

