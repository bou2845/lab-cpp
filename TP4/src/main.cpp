#include <iostream>
#include "plank.h"
#include <ctime>

int depthIndex = 0;
int columnPlace = 4;

int main () {
    srand(time(nullptr));
    //demander le nombre de lancer et l'affichage ainsi que le nombre de compteurs
    std::string input;
    std::cout << "Nombre de lancer ?" << std::endl;
    std::getline (std::cin, input);
    int nbLancer = std::stoi(input);
    std::cout << "Afficher la grille ? (o/n)" << std::endl;
    std::string showGrilleInput;
    std::getline (std::cin, showGrilleInput);
    bool showGrille = (showGrilleInput == "o" || showGrilleInput == "O");
    std::cout << "Nombre de compteurs ?" << std::endl;
    std::getline (std::cin, input);
    int nbCounters = std::stoi(input);
    Plank planche(nbCounters, nbLancer,showGrille);
    planche.getResult();
    return 0;
}
