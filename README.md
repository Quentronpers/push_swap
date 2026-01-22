*This project has been created as part of the 42 curriculum by  ldemaill qdecross

# Description of the project

Le but de ce projet est de creer un programme capable de trier des listes de nombres dans l'ordre croissant
en choisissant l'algorythme qui fera le moins d'operation afin d'etre egalement le plus rapide.
Ce projet a permis de découvrir des notions d'algorythmie et de gestions de piles (stacks).

# Instruction d'utilisation

Pour utiliser ce programme vous devrez d'abord faire la commande ```c make ```.
Une fois la compilation terminee pour lancer le programme et lui demander de trier une liste vous pouvez
utiliser la commande ci dessous.
```c ./push_swap --bench --simple "votre liste de nombres" ```
Le programme accepte plusieurs flag :
 --simple   -> Force l'utilisation de l'algorythme O(n2)
 --medium   -> Force l'utilisation de l'algorythme O(n√n)
 --complex  -> Force l'utilisation de l'algorythme O(n log n)
 --adaptive -> Force l'utilisation du programme basé sur la methode la plus efficace, il est le mode par defaut.
 --bench	-> Permet l'affichage d'un système de décompte d'operation ainsi que la stratégie utilisée pour le tri.
 
# Ressources

Pour les explications sur les differentes sorte algorythmes et leur fonctionnement google a ete une tres bonne source de documentation complété par GEMINI pour les details qui nous paraissaient obscurs.
Pour les diverses securités et tests nos pairs ont été beaucoup consultés.

# Technical choice and explanation


