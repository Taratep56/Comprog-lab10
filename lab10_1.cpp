#include <iostream>
#include <iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main()
{
	double loan;
	double interest;
	double amount;

	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> interest;
	cout << "Enter amount you can pay per year: ";
	cin >> amount;

	cout << setw(13) << left << "EndOfYear#";
	cout << setw(13) << left << "PrevBalance";
	cout << setw(13) << left << "Interest";
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";

	for (int i = 1; true; i++)
	{
		if (loan + (loan * interest / 100) < amount)
		{
			amount = loan + (loan * interest / 100);
		}
		cout << fixed << setprecision(2);
		cout << setw(13) << left << i;										   //"EndOfYear#"//
		cout << setw(13) << left << loan;									   //"PrevBalance //
		cout << setw(13) << left << (loan * interest / 100);				   //"Interest //
		cout << setw(13) << left << loan + (loan * interest / 100);			   //"Total"//
		cout << setw(13) << left << amount;									   //"Payment"//
		cout << setw(13) << left << (loan + (loan * interest / 100)) - amount; //"NewBalance//
		cout << "\n";
		if ((loan + (loan * interest / 100)) - amount == 0)
		{
			break;
		}
		loan = (loan + (loan * interest / 100)) - amount;
	}
	return 0;
}
