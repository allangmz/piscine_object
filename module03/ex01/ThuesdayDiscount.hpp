#ifndef THUESDAYDISCOUNT_HPP
#define THUESDAYDISCOUNT_HPP

#include "Command.hpp"
#include "Article.hpp"
#include "Client.hpp"

class ThuesdayDiscount: public Command {
	public:
		ThuesdayDiscount(int id, const std::string& date, const Client& client, const std::vector<std::pair<Article, int> >& articles)
			: Command(id, date, client, articles) {};
		ThuesdayDiscount(const Command& cmd)
			: Command(cmd) {};
		~ThuesdayDiscount(){};
		float get_total_price(){
			float total = Command::get_total_price();
			return total - (total * 0.1);
		};
};

#endif