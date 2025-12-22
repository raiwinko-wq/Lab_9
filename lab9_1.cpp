#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){	 
	double initial, rate, ppy; int i = 1;
	cout << "Enter initial loan: "; cin >> initial; cout;
	cout << "Enter interest rate per year (%): "; cin >> rate; cout;
	cout << "Enter amount you can pay per year: "; cin >> ppy; cout << endl;


	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	while (initial > 0)
	{ 
	cout << fixed << setprecision(2); 
	
	double prevBalance = initial; //เงินต้นเเต่ละปี
	double interest = (rate / 100.0) * prevBalance;  //เงินดอกเพียวๆ
	double total = interest + prevBalance;
	double actualPayment = (ppy > total) ? total : ppy; 
	initial = total - actualPayment;
	
	cout << setw(13) << left << i++; 
	cout << setw(13) << left << prevBalance;  
	cout << setw(13) << left << interest; 
	cout << setw(13) << left << total;
	cout << setw(13) << left << actualPayment; 
	cout << setw(13) << left << initial;
	cout << "\n";
	}
	
	

	
}
