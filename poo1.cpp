#include<iostream>
#include<string>

using namespace std;

//tipuri de data-> definesc natura si dimensiunea variabilelor/atributelor
//variabilele-> locatii de memorie unde se stocheaza date(valori) ce pot fi utilizate si manipulate

//int-> numere intregi->ocupa n4 bytes
//char-> pentru un caracter-> ocupa 1 byte
//double-> pentru numere cu virgula foarte mari-> ocupa 8 bytes
//string-> colectie de caractere-> ocupa 40 bytes
//float-> numere cu virgula-> ocupa 4 bytes
//bool->true sau false(1 sau 0)-> ocupa 1 byte

//structuri-> tipuri de date personalizate care contin mai multe variabile
// cand instantam o structura in main (adica dam valori atributelor din ea) de fapt cream un obiect
// 0biect-> instanta a unei structuri/clase
// DENUMIREA STRUCTURII TREBUIE SA FIE UN SUBSTANTIV COMUN LA SINGULAR SCRIS CU MAJUSCULA
//INTOTDEAUNA DATI VALORI ATRIBUTELOR DIN MAIN DACA NU, COMPILATORUL VA DA SINGUR VALORI DE TIP GARBAGE
//struct-ul are by default modificatorul de acces public

//clasa->o structura mai avansata
// ofera securitate
// putem implementa metode functii in interiorul clasei
//tip de date personalizat care poate contine mai multe atribute(exact ca structura)
//clasa are by default modificatorul de acces private

//constructorul este o functie speciala care nu are tip returnat, are acelasi nume ca si clasa.
//constructorul va construi obiectul pe baza cerintelor noastre
//1.Constructor fara parametri/implicit->nu ii dam nici unparametru
//2.constructor cu parametri(de la unul la n parametri, une n- nr de atribute)
//3.constructor de copiere
//IN TOTI CONTRUCTORII SE INITIALIZEAZA TOATE ATRIBUTELE CLASEI

class Masina {
public:
	string denumire;
	int anProductie;
	float pret;
	bool esteAutomata;

	//costructorul default/implicit/fara parametri

	   //pointerul primeste adresa obiectului curent asupra caruia se fac modificarile

	Masina() {
		denumire = "Necunoscuta";
		anProductie = 0;
		pret = 0;
		esteAutomata = 0;
	}

	//constructorul cu toti parametri

	Masina(string denumire,int anProductie, float pret, bool esteAutomat) {
		this->denumire = denumire;
		this->anProductie = anProductie;
		this->pret = pret;
		this->esteAutomata = esteAutomata;
	}


};

struct CardCredit {
	string numeProprietar;
	int codPIN;
	float sold;

};

int main()
{
	string numeStudent1 = "Dorel";
	cout << numeStudent1 << endl; //afiseaza valoarea
	cout << &numeStudent1 << endl; //afiseaza aresa
	int varsta1 = 25;
	cout << varsta1 << endl;
	float medie1 = 8.9;
	cout << medie1 << endl;
	cout << endl << endl;

	string numeStudent2 = "Ale";
	cout << numeStudent2 << endl;
	int varsta2 = 21;
	cout << varsta2 << endl;
	float medie2 = 9.0;
	cout << medie2 << endl;
	cout << endl << endl;

	CardCredit cc;
	cout << cc.numeProprietar << endl;
	cout << cc.sold << endl;
	cout << cc.codPIN << endl;
	cout << endl << endl;

	cc.numeProprietar = "Mihai Razvan";
	cc.codPIN = 2217;
	cc.sold = 10000006.22;

	cout << cc.numeProprietar << endl;
	cout << cc.sold << endl;
	cout << cc.codPIN << endl;
	cout << endl << endl;

	cout << endl << endl << endl;

	//obiectul este o instanta a clasei 
	// in main se lucreaza cu obiectul

	Masina m;
	cout << m.denumire << endl;
	cout << m.anProductie << endl;
	cout << m.pret << endl;
	cout << m.esteAutomata << endl;
	cout << endl << endl;

	Masina n("BMW", 2017, 50000, 1);// obiect creeat pe baza constructorului cu parametri
	cout << n.denumire << endl;
	cout << n.anProductie << endl;
	cout << n.pret << endl;
	cout << n.esteAutomata << endl;
	cout << endl << endl;
} 