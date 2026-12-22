#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){
	double l, i, p;	
	cout << "Enter initial loan: ";
	cin >> l;
	cout << "Enter interest rate per year (%): ";
	cin >> i;
	cout << "Enter amount you can pay per year: ";
	cin >> p;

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
	
	//use 'fixed' and 'setprecision' to fix the number of decimal digits for displaying
	//you can change input argument of 'setprecision()' to see the effect
	
	for(int x=1; x<=100; x++){
		cout << fixed << setprecision(2); 
		cout << setw(13) << left << x; 
		cout << setw(13) << left << l;
		cout << setw(13) << left << l*(i/100);
		cout << setw(13) << left << l*(i/100)+l;
		if(p<= l*(i/100)+l){
			cout << setw(13) << left << p;
			cout << setw(13) << left << l*(i/100)+l-p;
			l = l*(i/100)+l-p;
			cout << "\n";	
		}else {
			cout << setw(13) << left << l*(i/100)+l;
			cout << setw(13) << left << 0.00;
			cout << "\n";
			break;	
			}
	}
	return 0;
}