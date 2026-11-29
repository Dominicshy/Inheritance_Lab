#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include "class.h"
using namespace std;

static void printAccount(const Bankaccount& account) {
	cout << "name is " << account.getname() << " id: " << account.getNumber() << " has " << account.getBalance() << endl;
}
static Bankaccount createAccountFromInput() {
	string id;
	string name;
	double balance;
	cout << "Enter id" << endl;
	cin >> id;
	cout << "Enter start balance " << endl;
	cin >> balance;

	if (cin.fail()) {
		cin.clear();
		cin.ignore();
		cout << "try again" << endl;
	}
	return Bankaccount(name, id, balance);
}

int main() {
	// here us we i set up my bankaccount mangent it
	void Menu();
	void fail();
	Bankaccount accountname;
	checkingaccount checkname;
	savingaccount savename;
	vector<Bankaccount> account;

	vector<std::unique_ptr<checkingaccount>> checkaccount;
	vector<std::unique_ptr<savingaccount>> saveaccount;
	\
	// my void set i use to save time and pain to put them inside my code



	// my viar for my program
	double d;
	double w;
	int i;
	int a;
	int k = 0;
	int p = 0;
	int l;
	string id;
	string name;
	
	Menu();
	cin >> i;
	// we loop until they want to get out the program
	do {
		
		// where the use sign a account or log into it
		switch (i) {
		case 1:
			cout << "what account you want to make" << endl;
			cout << "1 basic bankaccount" << endl;
			cout << "2 checking account" << endl;
			cout << "3 saving account" << endl;
			cin >> k;
			switch (k) {
				

			case 1:
				cout << "Enter name" << endl;
				cin >> name;

				createAccountFromInput();
				// where we get the name and add to the vector
				accountname.setname(name);
				account.push_back(Bankaccount(accountname));
				Menu();
				cin >> i;
				break;
			case 2:
				cout << "Enter name" << endl;
				cin >> name;

				// where we get the name and add to the vector
				checkname.setname(name);
				checkaccount.push_back(std::make_unique<checkingaccount>(checkname));
				Menu();
				cin >> i;
				
				break;
			case 3:
				cout << "Enter name" << endl;
				cin >> name;


				
				// where we get the name and add to the vector
				savename.setname(name);
				saveaccount.push_back(std::make_unique<savingaccount>(savename));
				Menu();
				cin >> i;
				
				break;

			}
			


		case 2:
			cout << "what account you want to make" << endl;
			cout << "1 basic bankaccount" << endl;
			cout << "2 checking account" << endl;
			cout << "3 saving account" << endl;
			cin >> p;
			switch (p) {
				
			case 1:
				cout << "enter name" << endl;
				cin >> name;

				break;
			case 2:
				cout << "enter name" << endl;
				cin >> name;

				for (int j = 0; j < checkaccount.size(); j++) {
					if (checkname.getname() == name) {
						cout << "how much do you want to withdraw" << endl;
						cin >> l;
						checkname.withdraw(l);
					    
					}
					
					
				}
				break;
			case 3:
				cout << "enter name" << endl;
				cin >> name;
				Menu();
				cin >> i;
				
				for (int j = 0; j < saveaccount.size(); j++) {
					if (savename.getname() == name) {
						cout << "check you balance" << endl;
						
						savename.calculateInterest();
						
					}
					
				}
				break;
			}
			

			// here to look in vector to see how many and check each one for the name
			for (int j = 0; j < account.size(); j++) {

				id = to_string(j);
				Bankaccount account(name, id, accountname.getBalance());

				Bankaccount account2(account);
				account2 = account;

				account2 == account;
				if (account < account2) {
					cout << "first account to second account has the smaller balance" << endl;
				}
				if (account > account2) {
					cout << "first account to second account has the bigger balance" << endl;
				}
				// when we get the name we can ask what they want to do
				if (accountname.getname() == name) {
					cout << "what do you want" << endl;
					cout << " 1 deposit" << endl;
					cout << " 2 withdraw" << endl;
					cout << " 3 check account info" << endl;
					cout << " 4 exit account" << endl;
					cin >> a;

					// we loop until they want to get out the account
					do {

						switch (a) {
						case 1:
							// to add then amount to their account
							cout << " how much you want to deposit" << endl;
							cin >> d;
							account += d;


							cout << "what do you want" << endl;
							cout << " 1 deposit" << endl;
							cout << " 2 withdraw" << endl;
							cout << " 3 check account info" << endl;
							cout << " 4 exit account" << endl;
							cin >> a;
							break;



						case 2:
							// where they withdraw the amount they need

							cout << " how much you want to withdraw" << endl;
							cin >> w;
							if (cin.fail()) {
								cin.clear();
								cin.ignore();
								cout << "try again" << endl;
								cin >> w;
							}
							account -= w;



							cout << "what do you want" << endl;
							cout << " 1 deposit" << endl;
							cout << " 2 withdraw" << endl;
							cout << " 3 check account info" << endl;
							cout << " 4 exit account" << endl;
							cin >> a;
							break;

						case 3:

							printAccount(account2);

							cout << "what do you want" << endl;
							cout << " 1 deposit" << endl;
							cout << " 2 withdraw" << endl;
							cout << " 3 check account info" << endl;
							cout << " 4 exit account" << endl;
							cin >> a;
							break;

						case 4:
							// leave the account but not the program yet
							cout << "exit account" << endl;


							break;



						default:
							// if they do something outside the program can do we ask to do to again and not have the program breaking
							if (cin.fail()) {

								fail();

								cout << "what do you want" << endl;
								cout << " 1 deposit" << endl;
								cout << " 2 withdraw" << endl;
								cout << " 3 exit account" << endl;
								cin >> a;

								break;
							}
							else {
								cout << "invaild input try again" << endl;

								cout << "what do you want" << endl;
								cout << " 1 deposit" << endl;
								cout << " 2 withdraw" << endl;
								cout << " 3 exit account" << endl;
								cin >> a;
								break;
							}
						}
					} while (a != 4);

				}

			}

			Menu();
			cin >> i;
			break;

			// make the user to leave the program
		case 3:
		{
			Bankaccount* account1 = new Bankaccount();
			delete account1;
			Bankaccount* account2 = new Bankaccount();
			delete account2;

			cout << "now exit program" << endl;
			break;
		}
		default:
			if (cin.fail()) {
				cin.clear();
				cin.ignore();
				cout << "invaild input try again" << endl;
				Menu();
				cin >> i;
				break;
			}
			else {
				cout << "invaild input try again" << endl;
				Menu();
				cin >> i;
				break;
			}
		}




	} while (i != 3);
	return 0;
}
// here is where i set up my void function
void Menu() {
	cout << "1 for sign up" << endl;
	cout << "2 for log in" << endl;
	cout << "3 exit" << endl;

}
void fail() {

	cin.clear();
	cin.ignore();
	cout << "try again" << endl;


}



