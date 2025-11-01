
# 🧮 Surcharge d'opérateurs

## 📘 Description

Ce document regroupe plusieurs projets C++ illustrant l’usage de la surcharge d’opérateurs, de l’encapsulation, et de la gestion dynamique de données :

- Addition vectorielle avec opérateur +

- Indexation contrôlée d’un tableau dynamique

- Comparaison d’objets personnalisés avec == et !=

- Affichage structuré via opérateur de flux <<

## 📂 Project Structure
````
projets/
├── SurchargeOperateursPlus/
│   └── SurchargeOperateursPlus.cpp
├── SurchargeOperateur[]/
│   └── SurchargeOperateur[].cpp
├── SurchargeOperateursEgale/
│   └── SurchargeOperateursEgale.cpp
├── SurchargeOperateurOstream/
│   └── SurchargeOperateurOstream.cpp
└── README.md
````


## ⚙️ Features

### **1.** Vecteur2D – Addition de vecteurs via opérateur +
Classe Vecteur2D :
- Attributs privés : x, y

- Constructeur Vecteur2D(double, double) : initialise les coordonnées

- Surcharge operator+(Vecteur2D) : Retourne un nouveau vecteur représentant la somme des deux vecteurs

- Méthode afficher() : affiche les coordonnées du vecteur

Fonction main()
- Création de deux vecteurs v1 et v2

- Addition via v1 + v2

- Affichage des trois vecteurs

### **2.** Tableau – Indexation dynamique avec contrôle de limites
Classe Tableau
- Attributs privés : int* data, int taille

- Constructeur Tableau(int) : Alloue dynamiquement un tableau d’entiers initialisés à zéro

- Méthode getTaille() : retourne la taille du tableau

- Surcharge operator[](int) : Retourne une référence vers l’élément à l’indice donné Affiche un message d’erreur si l’indice est invalide

- Destructeur ~Tableau() : libère la mémoire allouée

Fonction main()
- Création d’un tableau de taille 5

- Remplissage et affichage des éléments

- Test d’un accès hors limites

### **3.** Date – Comparaison d’objets via == et !=
Classe Date
- Attributs privés : jour, mois, annee

- Constructeur Date(string, string, string) : initialise la date

- Surcharge operator==(Date) : Compare deux dates pour égalité stricte

- Surcharge operator!=(Date) : Retourne la négation de ==

- Méthode afficher() : affiche la date au format jj/mm/aaaa

Fonction main()
- Création de plusieurs objets Date

- Affichage des dates

- Comparaison entre les objets avec == et !=

### **4.** Produit – Affichage personnalisé via opérateur <<
Classe Produit
- Attributs privés : nom, prix, quantite

- Constructeur Produit(string, double, int) : initialise les attributs

- Surcharge friend operator<<(ostream&, Produit) : Affiche les informations du produit dans un format structuré

Fonction main()
- Création de plusieurs objets Produit

- Affichage via cout << produit
## 🖥️ Example Execution


###  Surcharge de l’opérateur + :
- <img width="480" height="504" alt="image" src="https://github.com/user-attachments/assets/9957bee1-2bb9-4eef-9e46-25c7eddf9075" />
###  Surcharge des opérateurs == et != : 
- <img width="480" height="504" alt="image" src="https://github.com/user-attachments/assets/f2c8296a-e3d4-4e5d-b0cb-78fef198aa36" />
###  Surcharge de l’opérateur [] :
- <img width="480" height="504" alt="image" src="https://github.com/user-attachments/assets/cdf80fbd-6205-45f6-8e42-c82ee350ed5c" />
### Surcharge de l’opérateur << :
- <img width="480" height="504" alt="image" src="https://github.com/user-attachments/assets/b63ae1b5-28eb-45dc-8973-0465bbf8494e" />
## 💡 Concepts Practiced

- Surcharge d’opérateurs (+, [], ==, !=, <<)

- Encapsulation des attributs dans des classes

- Gestion dynamique de mémoire

- Contrôle d’accès et robustesse des méthodes
## 🧑‍💻 Author

- 👤 Agouram Hassan
- 🏫 Programmation orientée objet : C++
- 🎓 Instructor	Mr.LACHGAR
- 📅 01	novembre 2025
