#include "launcher.h"
#include "obstacle.h"
Launcher::Launcher(Obstacle* next) : _next(next), _destroy(false) {
    if(next != nullptr && next->IsOrphan()) {
        _next->adopt();
        _destroy = true;
    }
}

Launcher::~Launcher() {
    if(_destroy) {
        delete _next;
    }
}

void Launcher::launch() {
    _next->receivesPuck();
}