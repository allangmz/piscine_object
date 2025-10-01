#include "Bank.hpp"
#include "Account.hpp"

int main()
{
	Bank* bank = new Bank();
	bank->createAccount(100);
	bank->createAccount(200);

	std::cout << *bank << std::endl;

	bank->TransactionAccount(0, 50);
	bank->TransactionAccount(1, -30);
	bank->TransactionAccount(3, -30);

	std::cout << *bank << std::endl;
	
	bank->removeAccount(0);

	std::cout << *bank << std::endl;

	delete bank;

	return 0;
}