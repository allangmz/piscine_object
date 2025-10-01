#ifndef ACCOUNT_HPP
#define ACCOUNT_HPP
#include "Bank.hpp"

class Account
{
	private:
		int id;
		int value;
		Account(int p_id, int p_value);
		void TransactionAccount(int p_value);
	public:
		~Account();
		int getId() const;
		int getValue() const;
		
		friend class Bank;
		friend std::ostream& operator << (std::ostream& p_os, const Account& p_account);
};

#endif
