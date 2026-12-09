// M1.TP1.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//
#include <iostream>
#include <string>

int main() {
    std::string ville;
    std::string pseudo;
    int age = 0;
    

    std::cout << "Choisis ton pseudo : ";
    std::cin >> pseudo;

    std::cout << "Quel est ton age ? ";
    std::cin >> age;

    std::cout << "Quelle est ta ville : ";
    std::cin >> ville;

	std::cout << "\n--- Fiche d'inscription ---" << std::endl;
    std::cout << "pseudo :" << pseudo << std::endl;
    std::cout << "Tu as : " << age << " ans." << std::endl;
    std::cout << "ville : " << ville << std::endl;
	std::cout << "Bienvenue sur le chat, " << pseudo << " !" << std::endl;
    return 0;
}

