#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include "class.h"
using namespace std;




// my defult constructor
Bankaccount::Bankaccount() {
	accountHoldername = "unknown";
	balance = 0;
	accountNumber = "N/A";
	cout << "account not found " << endl;

}
Bankaccount::Bankaccount(const Bankaccount& other) {
	accountHoldername = other.accountHoldername;
	accountNumber = other.accountNumber;
	balance = other.balance;

}
Bankaccount& Bankaccount::operator=(const Bankaccount& other) {
	if (this == &other) {
		return *this;
	}

	accountHoldername = other.accountHoldername;
	accountNumber = other.accountNumber;
	balance = other.balance;
	return *this;
}
Bankaccount::~Bankaccount() {

}
Bankaccount& Bankaccount::operator+=(double amount) {
	if (amount > 0) {
		balance += amount;
		cout << "Deposited $" << amount << endl;
		return *this;

	}
	else if (cin.fail()) {
		cin.clear();
		cin.ignore();
		cout << "try again" << endl;
	}
	else {
		cout << "amount must be a positive number" << endl;
	}

	return *this;
}


Bankaccount& Bankaccount::operator-=(double amount) {
	if (amount <= 0) {
		cout << "amount must be positive" << endl;


	}
	else if (amount > balance) {
		cout << "Insufficent funds" << endl;


	}
	else {
		balance -= amount;
		cout << "withdraw: $" << amount << endl;

	}
	return *this;

}
bool Bankaccount::operator==(const Bankaccount& other) const {
	if (this->accountHoldername == other.accountHoldername) {
		return true;
	}
	else {
		return false;
	}
}
bool Bankaccount::operator<(const Bankaccount& other) const {
	if (this->balance < other.balance) {
		return true;
	}
	else {
		return false;
	}
}
bool Bankaccount::operator>(const Bankaccount& other) const {
	if (this->balance > other.balance) {
		return true;
	}
	else {
		return false;
	}
}



// help save the name to bankaccount
void Bankaccount::setname(std::string& newname) {
	accountHoldername = newname;
}


// help get the name to check if that account is right
std::string Bankaccount::getname() const {

	return accountHoldername;
}
// idk how to use this or reat
std::string Bankaccount::getNumber() const {

	return accountNumber;
}
double Bankaccount::getBalance() const {
	return balance;
}
// use to change the ballance
void Bankaccount::deposit(double amount) {
	if (amount > 0) {
		balance += amount;
		cout << "Deposited $" << amount << endl;


	}
	else if (cin.fail()) {
		cin.clear();
		cin.ignore();
		cout << "try again" << endl;
	}
	else {
		cout << "amount must be a positive number" << endl;
	}


};

bool Bankaccount::withdraw(double amount) {


	if (amount <= 0) {
		cout << "amount must be positive" << endl;
		return false;

	}
	else if (amount > balance) {
		cout << "Insufficent funds" << endl;
		return false;

	}
	else {
		balance -= amount;
		cout << "withdraw: $" << amount << endl;
		return true;
	}


};
// this is the method when use a sub class checkingaccount
bool checkingaccount::withdraw(double amount) {
	double total = amount + transactionFee;
	cout << getBalance() << endl;
	return Bankaccount::withdraw(total);
}
//  this is the method when use a sub class savingaccount
void savingaccount::calculateInterest() {
	double interest = getBalance() * interestRate;
	updatebalance(interest);
	cout << getBalance() << endl;

};
