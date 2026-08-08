#include <iostream>
#include <cstring>
#include <sstream>
using namespace std;
int main()
{
	char r='s';
	string dest;
	int n,c,t=0;	
	while(r=='s')	
	{
		cout<<"Qual'e'' la tua destinazione da Vicenza? Attenzione, scrivere correttamente la città\n"<<"Venezia\n"<<"Padova\n"<<"Treviso\n";
		cout<<" Verona\n"<<"Belluno\n"<<"Rovigo\n";
		cin>>dest;
		while(dest!="Verona"&&dest!="Venezia"&&dest!="Rovigo"&&dest!="Treviso"&&dest!="Belluno"&&dest!="Padova")
		{
			cout<<"Errore reinserisci\n";
			cout<<"Qual'e'' la tua destinazione da Vicenza?\n"<<"Venezia\n"<<"Padova\n"<<"Treviso\n";
			cout<<" Verona\n"<<"Belluno\n"<<"Rovigo\n";
			cin>>dest;
	    }
	    cout<<"\nQuanti biglietti per questa destinazione vuoi acquistare \n";
	    cin>>n;
	    while(n<0)
	    	{
	    		cout<<"Errore reinserisci \n";
	    		cin>>n;
			}
	    if(dest=="Venezia"||dest=="Rovigo")
	    {
			c=n*11;
		}
		else
		{
			if(dest=="Verona"||dest=="Treviso")
			{
			    c=n*8;
		    }
		    else
		    {
		    	if(dest=="Padova")
			    {
			        c=n*5;
		        }
		        else
		        {
			        c=n*9;
				}
			}
			
		}
		cout<<"\nPer questi biglietti il totale ammonta a "<<c<<" euro\n";
		t=t+c;
		cout<<"Vuoi acquistare degli altri biglietti?(s o n)\n";
		cin>>r;
		while(r!='s'&&r!='n')
		{
			cout<<"Errore reinserisci,(s o n)\n";
			cin>>r;
		}
	}
	cout<<"\nIl totale da pagare comprensivo di tutti i biglietti acquistati ammonta a "<<t<<" euro\n";
	cout<<"\arrivederci e grazie di averci scelto";
	return 0;
}
