

#include <iostream>
using namespace std;
//Le procedure possono essere viste come dei sottoprogrammi che vengono richiamati all'interno del main, ma sviluppati al
//di fuori del main
float n1, n2, r;//variabili globali, riconosciute da tutte le procedure
int acquisisci();//procedura di acquisizione dati
int sottrai();//procedura di sottrazione dati
int somma();//procedura di somma dati
int main()
{
	acquisisci();//richiamo la procedura di input dati
	cout<<"********************\n";
	cout<<"1. sottrazione\n";
	cout<<"2. somma\n";
	cout<<"3. esci dal programma\n";
	cout<<"********************\n";
	cout<<"\n ora inserisci la scelta se vuoi sommare o sottrarre o uscire (scelta solo tra 1, 2, 3)";
	cin>>r;
	while (r!=1&&r!=2&&r!=3)
	{
		cout<<"\n errore, inserisci scelta ";
		cin>>r;
	}
	if (r==1)
	{
		system("COLOR 2E");//cambia colori sfondo e testo
		sottrai();//richiamo la procedura di sottrazione dati
	}
	if (r==2)
	{
		system("COLOR 1F");
		somma();//richiamo la procedura di somma dati
	}
	if (r==3)
	{
		system("COLOR 1F");
		system("cls");//pulisce lo schermo
		cout<<"arrivederci";//esce dal programma
		exit;
	}
	return 0;
}
int acquisisci()//procedura di acquisizione dati
{
	system("COLOR 3F");
	cout<<"inserisci 2 numeri\n";
	cin>>n1;
	cin>>n2;
	cout<<"numeri inseriti!";
	system("PAUSE");
	return 0;
}
int sottrai()//procedura di sottrazione dati
{
	r=n1-n2;
	cout<<"risultato sottrazione: "<<r;
	return 0;
}
int somma()//procedura di somma dati
{
	r=n1+n2;
	cout<<"risultato somma: "<<r;
	system("PAUSE");
	return 0;
}
