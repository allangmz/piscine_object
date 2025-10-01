#include "Bank.hpp"

Bank::Bank() : liquidity(0), lastId(-1){}

Bank::~Bank() {
	for (size_t i=0; i < clientAccounts.size(); ++i) {
		Account* account = clientAccounts[i];
		if (account != NULL) {
			delete account;
		}
	}
}

int Bank::getLiquidity() const {
	return liquidity;
}

void Bank::setLiquidity(int p_liquidity) {
	liquidity = p_liquidity;
}

int Bank::getLastId() const {
	return lastId;
}

void Bank::setLastId(int p_lastId) {
	lastId = p_lastId;
}

std::vector<Account *> Bank::getClientAccounts() const
{
	return clientAccounts;
}

bool Bank::createAccount(int p_value) {
	setLastId(getLastId() + 1);
	Account * p_account = new Account(getLastId(), p_value);
	clientAccounts.push_back(p_account);
	return true;
}

bool Bank::removeAccount(int id) {
	for(std::vector<Account *>::iterator it = this->clientAccounts.begin(); it != this->clientAccounts.end(); ++it) {
		if ((*it)->getId() == id) {
			delete *it;
			this->clientAccounts.erase(it);
			return true;
		}
	}
	return false;
}

bool Bank::TransactionAccount(int id, int p_value) {
	std::vector<Account *> clientAccounts = getClientAccounts();
	if (p_value == 0) {
		std::cerr << "Cannot make a transaction with a value of 0." << std::endl;
		return false;
	}
	if(clientAccounts.empty())
	 {
		std::cerr << "No accounts available for transaction." << std::endl;
		return false;
	}
	for (size_t i = 0; i < this->clientAccounts.size(); ++i) {
		if (clientAccounts[i]->id == id) {
			if (p_value > 0 )
			{
				setLiquidity(getLiquidity( ) + p_value * 0.05);
			}
			
			std::cout << "Transaction of " << p_value << " on account with id " << id << std::endl;
			clientAccounts[i]->TransactionAccount(p_value);
			return true;
		}
	}
	return false;
}

bool Bank::LoadAccount(int id, int p_value) {
	Account* p_account = NULL;
	for (size_t i = 0; i < clientAccounts.size(); ++i) {
		if (clientAccounts[i]->id == id) {
			p_account = clientAccounts[i];
			break;
		}
	}
	if (p_account == NULL) {
		std::cerr << "Wrong id account or inexistant account" << std::endl;
		return false;
	}
	if (p_value < 0) {
		std::cerr << "Cannot load a negative value." << std::endl;
		return false;
	}
	p_account->TransactionAccount(p_value);
	liquidity -= p_value;
	return true;
}

std::ostream& operator<<(std::ostream& p_os, const Bank& p_bank) {
	p_os << "Bank informations : " << std::endl;
	p_os << "Liquidity : " << p_bank.getLiquidity() << std::endl;
	for (size_t i = 0; i < p_bank.getClientAccounts().size(); ++i) {
		if (p_bank.getClientAccounts()[i] != NULL) {
			p_os << *p_bank.getClientAccounts()[i] << std::endl;
		}
	}
	return p_os;
}