# TP 2 C++

## Informations
- **Noms**: TRILLOT, BOUDINSKI
- **Prénoms** : Florestan, Jean
- **Année** : 2025-2026  

## Contenu du dossier
    .
    ├── files.txt
    ├── include
    │   └── matrix.h
    ├── Makefile
    ├── README.md
    └── src
        ├── main.cpp
        └── matrix.cpp

## Résultat Valgrind
    ==88983== Memcheck, a memory error detector
    ==88983== Copyright (C) 2002-2022, and GNU GPL'd, by Julian Seward et al.
    ==88983== Using Valgrind-3.22.0 and LibVEX; rerun with -h for copyright info
    ==88983== Command: ./bin/matrix
    ==88983== 
    === Test 1 : Constructeur par défaut ===
    [Matrice Vide]

    === Test 2 : Constructeur rows x cols ===
    [[0, 0, 0], [0, 0, 0]]

    === Test 3 : Constructeur avec tableau ===
    [[1, 2], [3, 4]]

    === Test 4 : Constructeur de recopie ===
    [[1, 2], [3, 4]]

    === Test 5 : Opérateur d'affectation (copie) ===
    [[1, 2], [3, 4]]

    === Test 6 : Constructeur par déplacement (rvalue temporaire) ===
    M6 (créé à partir d'un temporaire):
    [[1, 2], [3, 4]]

    === Test 7 : Opérateur d'affectation par déplacement (rvalue temporaire) ===
    M7 (après affectation depuis un temporaire):
    [[1, 2], [3, 4]]

    === Test 8 : Opérateur d'accès [] ===
    M3 après modification de l'élément (0,1) :
    [[1, 10], [3, 4]]

    === Test 9 : Opérateur (i, j) ===
    M3(1,1) = 4
    M3 après M3(1,0)=99.0 :
    [[1, 10], [99, 4]]

    === Test 10 : Opérateurs arithmétiques +, -, -unaire ===
    M3 + M4 =
    [[2, 12], [102, 8]]
    M3 - M4 =
    [[0, 8], [96, 0]]
    -M3 =
    [[-1, -10], [-99, -4]]

    === Test 11 : Opérateur * (produit matriciel) ===
    A = 
    [[1, 2, 3], [4, 5, 6]]
    B = 
    [[7, 8], [9, 10], [11, 12]]
    A * B = 
    [[58, 64], [139, 154]]

    === Test 12 : Méthode IsSquared() ===
    M3 est carré ? Oui
    A est carré ? Non

    === Test 13 : Fonction transpose() ===
    Avant transpose :
    [[1, 2], [3, 4]]
    Après transpose :
    [[1, 3], [2, 4]]

    === Fin de tous les tests ===
    ==88983== 
    ==88983== HEAP SUMMARY:
    ==88983==     in use at exit: 0 bytes in 0 blocks
    ==88983==   total heap usage: 15 allocs, 15 frees, 75,216 bytes allocated
    ==88983== 
    ==88983== All heap blocks were freed -- no leaks are possible
    ==88983== 
    ==88983== For lists of detected and suppressed errors, rerun with: -s
    ==88983== ERROR SUMMARY: 0 errors from 0 contexts (suppressed: 0 from 0)
