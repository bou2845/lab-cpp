# TP 2 C++

## Informations
- **Noms**: TRILLOT, BOUDINSKI
- **Prénoms** : Florestan, Jean
- **Année** : 2025-2026  

## Contenu du dossier
    .
    ├── include
    │   └── complex.h
    ├── Makefile
    ├── README.md
    └── src
        ├── complex.cpp
        ├── main.cpp
        └── simpleTest.cpp

## Réponses aux questions

### 1 Définition des complexes

#### Question 4  
    Oui c'est possible, mais il y aura un conflit avec le constructeur qui prend en argument les parties imaginaires et réels car le module et l'argument sont des double aussi.
    Une solution serait d'utilisé un namespace comme au TP1.

#### Question 5
    La meilleure méthode serait de définir un constructeur dont la partie imaginaire est égale à 0. 
    Dans ce cas, le double appelé serait remplacé par un imaginaire dont la partie imaginaire est nulle. 

### 3 Arguments, retour de fonction et références

#### Question 2
    On passe en argument le complexe par référence non constante

#### Question 5 
    +++Complex(0,0),0x7ffd20b6df70      //Construction de z1(0,0)
    +++Complex(1,1),0x7ffd20b6df60      //Construction de z2(1,1)
    +++Complex(2,2),0x7ffd20b6df50      //Construction de z3(2,2)
    Calling foo ()                      //Affichage avant l’appel de foo
    rrrComplex(1+i.1),0x7ffd20b6df60    //Construction par recopie du paramètre b à partir de z2
    rrrComplex(0+i.0),0x7ffd20b6df70    //Construction par recopie du paramètre a à partir de z1
    +++Complex(10,10),0x7ffd20b6df80    //Construction de z(10,10)
    op=Complex(0+i.0),0x7ffd20b6dfa0    //Affectation z = a
    op=Complex(1+i.1),0x7ffd20b6df90    //Affectation z = b
    op=Complex(1+i.1),0x7ffd20b6df80    //Construction d'un objet temporaire pour le return 
    ---Complex(1+i.1),0x7ffd20b6df80    //Destruction de 
    ---Complex(0+i.0),0x7ffd20b6dfa0    //Destruction de a
    ---Complex(1+i.1),0x7ffd20b6df90    //Destruction de b
    End of main ()                      //Affichage fin du main 
    ---Complex(1+i.1),0x7ffd20b6df50    //Destruction z3
    ---Complex(1+i.1),0x7ffd20b6df60    //Destruction z2
    ---Complex(0+i.0),0x7ffd20b6df70    //Destruction z1
