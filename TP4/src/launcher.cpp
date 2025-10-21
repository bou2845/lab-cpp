#include    "launcher.h"

Launcher::Launcher(Obstacle* obstacle) : obstacle(obstacle) {
    obstacle->adopt();
}

void Launcher::launch() {
    obstacle->receivesPuck();
}