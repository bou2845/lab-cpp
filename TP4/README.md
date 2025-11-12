# TP 4 C++ Héritage et planche à clous

## Informations
- **Noms**: TRILLOT, BOUDINSKI
- **Prénoms** : Florestan, Jean
- **Année** : 2025-2026  

## Contenu du dossier
    .
    ├── files.txt
    ├── include
    │   ├── counter.h
    │   ├── launcher.h
    │   ├── nail.h
    │   ├── obstacle.h
    │   └── plank.h
    ├── Makefile
    ├── README.md
    └── src
        ├── counter.cpp
        ├── launcher.cpp
        ├── main.cpp
        ├── nail.cpp
        ├── obstacle.cpp
        └── plank.cpp

## Réponses aux questions

### Question 1
C'est un arbre couvrant

### Question 2
Le destructeur de la classe obstacle doit être virtuel

### Trace de valgrind 
==23765== Memcheck, a memory error detector
==23765== Copyright (C) 2002-2024, and GNU GPL'd, by Julian Seward et al.
==23765== Using Valgrind-3.24.0 and LibVEX; rerun with -h for copyright info
==23765== Command: ./bin/programme
==23765== 
Nombre de lancer ?
50000
Afficher la grille ? (o/n)
n
Nombre de compteurs ?
11
Counter 0: 47
Counter 1: 517
Counter 2: 2241
Counter 3: 5913
Counter 4: 10264
Counter 5: 12281
Counter 6: 10183
Counter 7: 5829
Counter 8: 2184
Counter 9: 477
Counter 10: 64
==23765== 
==23765== HEAP SUMMARY:
==23765==     in use at exit: 0 bytes in 0 blocks
==23765==   total heap usage: 140 allocs, 140 frees, 82,046 bytes allocated
==23765== 
==23765== All heap blocks were freed -- no leaks are possible
==23765== 
==23765== For lists of detected and suppressed errors, rerun with: -s
==23765== ERROR SUMMARY: 0 errors from 0 contexts (suppressed: 0 from 0)
