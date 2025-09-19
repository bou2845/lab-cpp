1/ x vaut 5.0
A la ligne 6 r est associé à l'adresse de x
A la ligne 7 r prend la valeur de y donc 3.0
A la ligne 8 r prend la valeur 5

2/ L'intru dans la liste est la fonction prenant comme argument un entier 

3/ La fonction readBook() retourne un Book de type rvalue qui est temporaire, alors que swapPages(..) attend une réference non-const lvalue.
La fonction swapPages() veut modifier un objet réel, or des temporaires n'ont pas d'existence après l'appel de la fonction