#ifndef BANK_HPP
#define BANK_HPP

#include <iostream>
#include <vector>
#include <cmath>
#include "Account.hpp"

class Account; 

class Bank
{
	private:
		int liquidity;
		std::vector<Account *> clientAccounts;
		int lastId;
	public:
		~Bank();
		Bank();
		void setLiquidity(int p_liquidity);
		int getLiquidity() const;
		std::vector<Account *> getClientAccounts() const;
		int getLastId() const;
		void setLastId(int p_lastId);
		bool createAccount(int value);
		bool removeAccount(int id);
		bool TransactionAccount(int id, int p_value);
		bool LoadAccount(int id, int p_value);
};
	std::ostream& operator<< (std::ostream& p_os, const Bank& p_bank);

#endif // BANK_HPP