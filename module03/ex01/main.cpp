#include "Command.hpp"
#include "ThuesdayDiscount.hpp"
#include "PackageReductionDiscount.hpp"

int main()
{
	Article article1(1, "Article 1", "Content 1", 100);
	Article article2(2, "Article 2", "Content 2", 200);
	Client client(1, "Client 1", "client1@example.com");

	std::vector<std::pair<Article, int> > articles;
	articles.push_back(std::make_pair(article1, 2));
	articles.push_back(std::make_pair(article2, 1));

	Command command_normal(1, "2023-10-03", client, articles);
	ThuesdayDiscount command_tuesday(command_normal);
	PackageReductionDiscount command_package(command_normal);

	std::cout << "Normal Command Total: " << command_normal.get_total_price() << std::endl;
	std::cout << "Thuesday Discount Total: " << command_tuesday.get_total_price() << std::endl;
	std::cout << "Package Reduction Discount Total: " << command_package.get_total_price() << std::endl;

	return 0;
}