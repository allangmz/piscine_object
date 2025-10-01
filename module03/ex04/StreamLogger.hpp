#ifndef STREAMLOGGER_HPP
#define STREAMLOGGER_HPP

#include <string>
#include <ostream>
#include <iostream>
#include <vector>
#include "ILogger.hpp"



class StreamLogger{
public:
    StreamLogger(){}
	~StreamLogger() {
		for (int i = 0; i < loggers.size(); ++i) {
			delete loggers[i];
		}
	}
	void addLogger(ILogger* logger) {
		loggers.push_back(logger);
	}
    void writeAllLogs(const std::string& message) {
        for (int i = 0; i < loggers.size(); ++i) {
            loggers[i]->write(message);
        }
    }
private:
    std::vector<ILogger*> loggers;
};

#endif
