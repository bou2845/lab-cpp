#include "nail.h"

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
            afficherGrille(-1);   
            std::this_thread::sleep_for(std::chrono::milliseconds(1000));
            _nextLEFT->receivesPuck();
        }
    } else {
        if (_nextRIGHT) {
            afficherGrille(+1);   
            std::this_thread::sleep_for(std::chrono::milliseconds(1000));
            _nextRIGHT->receivesPuck();
        }
    }
}
