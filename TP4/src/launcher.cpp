#include    "launcher.h"

Launcher::Launcher(Obstacle* next) : _next(next) {
    _next->adopt();
}

void Launcher::launch() {
    _next->receivesPuck();
}