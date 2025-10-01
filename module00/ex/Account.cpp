#include "Account.hpp"

Account::Account(int p_id, int p_value) : id(p_id), value(p_value) {}

Account::~Account() {
	std::cout << "Account with ID " << id << " is being deleted." << std::endl;
}

void Account::TransactionAccount(int p_value) {
	this->value += p_value;
}

int Account::getId() const {
	return id;
}

int Account::getValue() const {
	return value;
}

std::ostream& operator << (std::ostream& p_os, const Account& p_account)
{
	p_os << "[" << p_account.getId() << "] - [" << p_account.getValue() << "]";
	return p_os;
}
