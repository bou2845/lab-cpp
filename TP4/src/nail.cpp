#include "nail.h"
#include "plank.h"

Nail::Nail(Obstacle* nextLEFT, Obstacle* nextRIGHT) : _nextLEFT(nextLEFT), _nextRIGHT(nextRIGHT) {
    if(_nextLEFT != nullptr && _nextLEFT->IsOrphan()) {
        _nextLEFT->adopt();
        _destroyLEFT = true;
    }
    if(_nextRIGHT != nullptr && _nextRIGHT->IsOrphan()) {
        _nextRIGHT->adopt();
        _destroyRIGHT = true;
    }
}

Nail::~Nail() {
    if(_destroyLEFT) {
        delete _nextLEFT;
    }
    if(_destroyRIGHT) {
        delete _nextRIGHT;
    }
}

void Nail::receivesPuck() {
    if (rand() % 2 == 0) {
        if (_nextLEFT) {
            if (_owner) {
                _owner->showGrille(-1);
            }
            _nextLEFT->receivesPuck();
        }
    } else {
        if (_nextRIGHT) {
            if (_owner) {
                _owner->showGrille(+1);
            }
            _nextRIGHT->receivesPuck();
        }
    }
}
