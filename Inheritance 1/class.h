#ifndef class_h
#define class_h
#include <string>

class Bankaccount {
public:
	// my defult constructor
	Bankaccount();
	// my parameterized constructor
	Bankaccount(std::string& n, std::string k, double b) : accountHoldername(n), accountNumber(k), balance(b) {}
	Bankaccount(const Bankaccount& other);
	Bankaccount& operator=(const Bankaccount& other);
	virtual ~Bankaccount();
	Bankaccount& operator+=(double amount);
	Bankaccount& operator-=(double amount);
	bool operator==(const Bankaccount& other) const;
	bool operator<(const Bankaccount& other) const;
	bool operator>(const Bankaccount& other) const;



	// help save the name to bankaccount
	void setname(std::string& newname);

	// help get the name to check if that account is right
	std::string getname() const;
	// idk how to use this or reat
	std::string getNumber() const;

	// use to change the ballance
	double getBalance() const;
	void deposit(double amount);

	virtual bool withdraw(double amount);
	


protected:
	void updatebalance(double amount) {
		balance += amount;
	}
	

private:
	std::string accountHoldername;
	std::string accountNumber;
	double balance;


};
class checkingaccount : public Bankaccount {
private:
	double transactionFee;

public:
	checkingaccount(double fee = 5) : transactionFee(fee) {};

	bool withdraw(double amount) override;

};
class savingaccount : public Bankaccount {
private:
	double interestRate;
public:
	savingaccount(double rate = 1.4) : interestRate(rate) {};

	void calculateInterest();

};
#endif class_h

