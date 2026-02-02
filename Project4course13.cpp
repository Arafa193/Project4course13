// Project4course13.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include"clsMyDynamicarray.h"
using namespace std;

int main()
{
	clsMyDynamicarray<int> Mydynamicdlist(5);
	Mydynamicdlist.SetItem(0, 10);
	Mydynamicdlist.SetItem(1, 20);
	Mydynamicdlist.SetItem(2, 30);
	Mydynamicdlist.SetItem(3, 40);
	Mydynamicdlist.SetItem(4, 50);

	Mydynamicdlist.Print();

	cout << endl;
	cout << "The Dynamix array size is :: " << Mydynamicdlist.Size() << endl;
	cout << "Is the dynamic array Empty :: " << Mydynamicdlist.IsEmpty()<< endl;
	
	cout << "The Dynamic array Item(2) is :: " << Mydynamicdlist.GetItem(2) << endl;
	 
	 cout << endl;
	
	 Mydynamicdlist.InsertAt(2, 500);
	 Mydynamicdlist.Print();
	 cout << "\nInsert 400 at the begining ";
	 Mydynamicdlist.Insertatbegining(400);
	 cout << "The Dynamix array size is :: " << Mydynamicdlist.Size() << endl;
	 Mydynamicdlist.Print();
	 cout << "\nInsert 500 before index 2 ";
	 Mydynamicdlist.Inserbefore(2, 500);
	 cout << "The Dynamix array size is :: " << Mydynamicdlist.Size() << endl;
	 Mydynamicdlist.Print();
	 cout << "\nInsert 600 after index 2  ";
	 Mydynamicdlist.InserAfter(2, 600);
	 cout << "The Dynamix array size is :: " << Mydynamicdlist.Size() << endl;
	 Mydynamicdlist.Print();
	 cout << "\n Insert 700 at the End ";
	 Mydynamicdlist.InsertatEnd(700);
	 cout << "The Dynamix array size is :: " << Mydynamicdlist.Size() << endl;
	 Mydynamicdlist.Print();
	system("PAUSE");

	return 0;
	

}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
