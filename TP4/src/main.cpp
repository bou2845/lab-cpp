#include <iostream>
#include "plank.h"
#include <ctime>

int depthIndex = 0;
int columnPlace = 4;

int main () {
    srand(time(nullptr));
    Plank planche(5);
    planche.getResult();
    return 0;
}

void afficherGrille(int increment) {
    std::vector<std::string> grille = {
        "         ",
        "    ^    ",
        "   ^ ^   ",
        "  ^ ^ ^  ",
        " ^ ^ ^ ^ ",
        "U U U U U"
    };

    system("clear");
    columnPlace += increment;
    for (int i = 0; i < grille.size(); ++i) {
        grille[depthIndex][columnPlace] = 'o';
        std::cout << grille[i] << std::endl;
    }

    if (depthIndex == 5) {
        depthIndex = 0;
        columnPlace = 4;
    } else {
        depthIndex++;
    }
    
}