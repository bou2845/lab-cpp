#include "plank.h"

Plank::Plank(int nbCounters) : _nbCounters(nbCounters) {
    _counters = new Counter*[_nbCounters];
    _lastCounter = new Counter(nullptr);
    _launcher = new Launcher(nullptr);
    // Create Nails and Counters
    createObstacles();
}

void Plank::createObstacles() {
    
    // 1 Créez la rangée du bas (les compteurs)
    std::vector<Obstacle*> rangeeActuelle;
    for (int i = 0; i < _nbCounters; ++i) {
        Counter* c = new Counter(_lastCounter); 
        _counters[i] = c; 
        rangeeActuelle.push_back(c);
    }
    
    // 2 Construire les N-1 rangées de clous de bas en haut 
    for (int k = 0; k < _nbCounters - 1; ++k) {
        
        std::vector<Obstacle*> rangeeSuivante;
        
        for (int i = 0; i < rangeeActuelle.size() - 1; ++i) {
            
            Obstacle* gauche = rangeeActuelle[i];
            Obstacle* droit = rangeeActuelle[i+1];
            
            Nail* nouveauClou = new Nail(gauche, droit);
            
            rangeeSuivante.push_back(nouveauClou);
        }
        
        rangeeActuelle = rangeeSuivante;
    }
    
    // 3 Connecter le lanceur
    delete _launcher; 
    _launcher = new Launcher(rangeeActuelle[0]);
}



void Plank::getResult() {
    // Lancer les palets
    const int nbLancements = 1;
    for (int i = 0; i < nbLancements; ++i) {
        afficherGrille(0);
        std::this_thread::sleep_for(std::chrono::milliseconds(1000));
        _launcher->launch();
    }
    
    // Afficher les résultats
    for (int i = 0; i < _nbCounters; ++i) {
        std::cout << "Counter " << i << ": " << _counters[i]->getCount() << std::endl;
        _counters[i]->reset(); 
    }
}

Plank::~Plank() {
    delete _launcher;
    delete[] _counters;
}