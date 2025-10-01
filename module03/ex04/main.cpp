#include "StreamLogger.hpp"
#include "ILogger.hpp"
#include "IHeader.hpp"

int main ()
{
	StreamLogger logger;
	logger.addLogger(new FileLogger("log.txt"));
	logger.addLogger(new OstreamLogger(std::cout));
	logger.writeAllLogs("Hello, World!");

	StreamLogger logger2;
	StringHeader string_header("Log Header");
	DateHeader date_header;
	logger2.addLogger(new OstreamLogger(std::cout, &string_header));
	logger2.addLogger(new OstreamLogger(std::cout, &date_header));

	return 0;
}


