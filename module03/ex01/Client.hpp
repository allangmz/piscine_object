#ifndef CLIENT_HPP
#define CLIENT_HPP

#include <iostream>
#include <string>

class Client{
	private:
		int id;
		std::string name;
		std::string email;
	public:
		Client(int id, const std::string& name, const std::string& email)
			: id(id), name(name), email(email) {};
		~Client(){};
};

#endif 