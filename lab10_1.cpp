#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){
	double inloan,rate,ppy,ppr,prate,nb;	
	cout << "Enter initial loan: ";
	cin >> inloan;
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "Enter amount you can pay per year: ";
	cin >> ppy;
	//use 'setw' to set width of table and 'left' to set left-alignment
	//you can change input argument of 'setw()' to see the effect
	//Try to change from 'left' to 'right' and see the effect
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	int i = 0;
	do{
		if(i>0)inloan = nb;
		prate = (inloan*rate/100);
		ppr = inloan+prate;
		nb = ppr - ppy;
		cout << fixed << setprecision(2); 
		cout << setw(13) << left << i+1; 
		if(ppr<ppy){ppy = ppr;nb=0;i= -1;}
		cout << setw(13) << left << inloan;
		cout << setw(13) << left << prate;
		cout << setw(13) << left << ppr;
		cout << setw(13) << left << ppy;
		cout << setw(13) << left << nb;
		cout << "\n";
		if(i==-1)break;
		i++;
	}while (true);
	
	
	return 0;
}
