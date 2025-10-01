#ifndef COMMAND_HPP
#define COMMAND_HPP

#include <iostream>
#include <vector>
#include <map>
#include <string>
#include "Client.hpp"
#include "Article.hpp"

class Command{
	private:
		int id;
		std::string date;
		Client clients;
		std::vector<std::pair<Article, int> > articles; // <Article, Quantity>
	public:
		Command(int id, const std::string& date, const Client& client, const std::vector<std::pair<Article, int> >& articles)
			: id(id), date(date), clients(client), articles(articles) {};
		~Command(){};
		int get_id() const { return id; };
		Client get_client() const { return clients; };
		std::string get_date() const { return date; };
		std::vector<std::pair<Article, int> > get_articles() const { return articles; };
		float get_total_price(){
			float total = 0;
			for (int i = 0; i < (int) articles.size(); i++) {
				total += (float) articles[i].first.get_price() * articles[i].second;
			}
			return total;
		};

};

#endif 