#include <iostream>

struct Book {
    std::string title;
    int nbPages;   
};


int readPages() {
    int x;
    std::cout << "Entrez le numero de page : ";
    std::cin >> x;
    while (x < 2 || x > 2000) {
        std::cout << "Entrez un numero valide  ";
        std::cin >> x;
    };
    return x;
}

void readPages(int * numero) {
    int x;
    std::cout << "Entrez le numero de page : ";
    std::cin >> x;
    while (x < 2 || x > 2000) {
        std::cout << "Entrez un numero valide  ";
        std::cin >> x;
    };
    *numero = x;
}

namespace by_value {
    void readPages(int numero) {
        int x;
        std::cout << "Entrez le numero de page : ";
        std::cin >> x;
        while (x < 2 || x > 2000) {
            std::cout << "Entrez un numero valide  ";
            std::cin >> x;
        };
        numero = x;
    }
}


void readPages(int & numero) {
    int x;
    std::cout << "Entrez le numero de page : ";
    std::cin >> x;
    while (x < 2 || x > 2000) {
        std::cout << "Entrez un numero valide  ";
        std::cin >> x;
    };
    numero = x;
}

std::string readTitle() {
    std::string title;
    std::cout << "Entrez le titre : ";
    std::getline(std::cin >> std::ws, title);

    while (title.empty() || title.size() > 50) { 
        std::cout << "Entrez un titre valide (1-200 caracteres) : ";
        std::getline(std::cin, title);
    }
    return title;
}

Book readBook() {
    Book livre;
    livre.title = readTitle();
    livre.nbPages = readPages();
    return livre;
}

void readBooks(Book livres[], int taille) {
    for (int i = 0; i < taille; i++) {
        std::cout << "\n--- Livre " << (i+1) << " ---\n";
        livres[i] = readBook();
    }
}

void displayBook(Book livre) {
    std::cout << "Titre : " << livre.title << "\n";
    std::cout << "Pages : " << livre.nbPages << "\n\n";
}

void displayBooks(Book livres[], int taille) {
    std::cout << "\n--- Bibliothèque ---\n";
    for (int i = 0; i < taille; i++) {
        displayBook(livres[i]);
    }
}

void swapPages(Book& livre1, Book& livre2) {
    int tampon = livre1.nbPages;
    livre1.nbPages = livre2.nbPages;
    livre2.nbPages = tampon;
}

Book& smallestBook(Book livres[], int taille) {
    int min = 0;
    for (int i = 1; i < taille; ++i) {
        if (livres[i].nbPages < livres[min].nbPages) {
            min = i;
        }
    }
    return livres[min];
}

Book& biggestBook(Book livres[], int taille) {
    int max = 0;
    for (int i = 1; i < taille; ++i) {
        if (livres[i].nbPages > livres[max].nbPages) {
            max = i;
        }
    }
    return livres[max];
}


int main() {
    int n = 6;
    Book bibliotheque [6] = {
        { "The Art of Computer Programming", 256},
        { "Tom Sawyer", 128},
        { "Harry Potter", 574},
        { "Hunger Games", 482},
        { "Labyrinthe", 386},
        { "Le film", 131}
    };

    displayBooks(bibliotheque, n);

    Book& minRef = smallestBook(bibliotheque, n);
    Book& maxRef = biggestBook(bibliotheque, n);
    swapPages(minRef, maxRef);

    std::cout << "--- Livre le plus petit --- \n";
    displayBook(smallestBook(bibliotheque, n));
    std::cout << "--- Livre le plus grand --- \n";
    displayBook(biggestBook(bibliotheque, n));

    displayBooks(bibliotheque, n);

    return 0;
}

