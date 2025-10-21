#include "obstacle.h"

bool Obstacle::Obstacle::IsOrphan() const {
    return isOrphan;
}

void Obstacle::adopt() {
    isOrphan = false;
}