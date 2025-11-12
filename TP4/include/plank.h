#ifndef PLANK_H
#define PLANK_H
#include <vector>  // Nécessaire pour std::vector
#include <string>  // Nécessaire pour std::string
#define SIMULATION_SPEED_MS 300
class Launcher;
class Counter;
class Obstacle;




/**
 * @class Plank
 * @brief Représente une planche en bois à clous 
 */
class Plank
{
private:
    Obstacle* _obstacles;
    Launcher* _launcher;
    int _nbCounters;
    Counter** _counters;
    Counter* _lastCounter;
    std::vector<std::string> _grille; 
    void buildGrille(); 
    bool _showGrille = false;
    int _nbLaunches = 1;
public:
    Plank(int nbCounters, int nbLaunches=1,bool showGrille = false);
    ~Plank();
    void getResult();
    void createObstacles();
    void showGrille(int increment);
    void createNails(int const nbFils, Obstacle** Fils);
    Plank(const Plank&) = delete;
    Plank& operator=(const Plank&) = delete;
};

#endif