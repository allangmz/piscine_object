#ifndef PACKAGEREDUCTIONDISCOUNT_HPP
#define PACKAGEREDUCTIONDISCOUNT_HPP

#include "Command.hpp"
#include "Article.hpp"
#include "Client.hpp"

class PackageReductionDiscount: public Command {
	public:
		PackageReductionDiscount(int id, const std::string& date, const Client& client, const std::vector<std::pair<Article, int> >& articles)
			: Command(id, date, client, articles) {};
		PackageReductionDiscount(const Command& cmd)
			: Command(cmd) {};
		~PackageReductionDiscount(){};
		float get_total_price(){
			float total = Command::get_total_price();
			if (total > 150) {
				return total - 10;
			}
			return total;
		};
};

#endif 