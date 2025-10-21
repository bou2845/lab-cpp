#include "obstacle.h"

bool Obstacle::Obstacle::IsOrphan() const {
    return _isOrphan;
}

void Obstacle::adopt() {
    _isOrphan = false;
}