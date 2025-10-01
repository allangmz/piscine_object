#ifndef ARTICLE_HPP
#define ARTICLE_HPP

#include <iostream>
#include <string>

class Article{
	private:
		int id;
		std::string title;
		std::string content;
		float price;
	public:
		Article(int id, const std::string& title, const std::string& content, float price)
			: id(id), title(title), content(content), price(price) {};
		~Article(){};
		float get_price() const { return price; };
};
#endif 