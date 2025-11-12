#include "plank.h"
#include "launcher.h"
#include "nail.h"
#include "counter.h"
#include "obstacle.h"
#include <thread>


Plank::Plank(int nbCounters, int nbLaunches,bool showGrille) : _nbCounters(nbCounters), _nbLaunches(nbLaunches),_showGrille(showGrille) {
    _counters = new Counter*[_nbCounters];
    _lastCounter = new Counter(nullptr);
    _launcher = new Launcher(nullptr);
    // Create Nails and Counters
    createObstacles();
    buildGrille();
}

void Plank::createObstacles() {
    
    // 1 Créez la rangée du bas (les compteurs)
    std::vector<Obstacle*> rangeeActuelle;
    for (int i = 0; i < _nbCounters; ++i) {
        Counter* c = new Counter(_lastCounter); 
        c->setOwner(this);
        _counters[i] = c; 
        rangeeActuelle.push_back(c);
    }
    
    // 2 Construire les N-1 rangées de clous de bas en haut 
    for (int k = 0; k < _nbCounters - 1; ++k) {
        
        std::vector<Obstacle*> rangeeSuivante;
        
        for (size_t i = 0; i < rangeeActuelle.size() - 1; ++i) {
            
            Obstacle* gauche = rangeeActuelle[i];
            Obstacle* droit = rangeeActuelle[i+1];
            
            Nail* nouveauClou = new Nail(gauche, droit);
            nouveauClou->setOwner(this);
            rangeeSuivante.push_back(nouveauClou);
        }
        
        rangeeActuelle = rangeeSuivante;
    }
    
    // 3 Connecter le lanceur
    delete _launcher; 
    _launcher = new Launcher(rangeeActuelle[0]);
}


void Plank::buildGrille() {
    int size_of_a_row=_nbCounters*2;
    int middle= (size_of_a_row-2)/2;
    _grille.push_back(" ");
    for (int i = 0; i < _nbCounters-1; ++i) {
        std::string row;
        for (int j = 0; j < size_of_a_row -2; ++j){
            if (j >= middle - i && j <= middle + i && (j - (middle - i)) % 2 == 0) {
                row += "^";
            } else {
                row += " ";
            }
        }
        _grille.push_back(row);
    }
    std::string bottomRow;
    for (int i = 0; i < size_of_a_row; ++i) {
        if (i % 2 == 0) {
            bottomRow += "U";
        } else {
            bottomRow += " ";
        }
    }
    _grille.push_back(bottomRow);
    //print grille for debug
    // for (const auto& line : _grille) {
    //     std::cout << line << std::endl;
    // }
}


void Plank::getResult() {
    // Lancer les palets
    for (int i = 0; i < _nbLaunches; ++i) {
        showGrille(0);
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

void Plank::showGrille(int increment) {
    if (!_showGrille) {
        return;
    }
    system("clear");
    static size_t depthIndex = 0;
    static int columnPlace = (_nbCounters -1) ;
    columnPlace += increment;
    for (size_t i = 0; i < _grille.size(); ++i) {
        std::string row = _grille[i];
        if (i == depthIndex) {
            row[columnPlace] = 'o';
        }
        std::cout << row << std::endl;
    }

    if (depthIndex == _grille.size() -1) {
        depthIndex = 0;
        columnPlace = (_nbCounters -1) ;
    } else {
        depthIndex++;
    }
    std::this_thread::sleep_for(std::chrono::milliseconds(SIMULATION_SPEED_MS));
}