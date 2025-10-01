#ifndef ILLOGGER_HPP
#define ILLOGGER_HPP

#include <string>
#include <ostream>
#include <iostream>
#include <fstream>
#include "IHeader.hpp"


class ILogger {
public:
    virtual ~ILogger() {};
    virtual void write(std::string)= 0;
};

class FileLogger : public ILogger {
public:
    FileLogger(const char* filename, IHeader* header = 0) : filename(filename), header(header) {}
    virtual void write(const std::string message) {
		std::ofstream file(filename, std::ios_base::app);
		if (header) {
			file << header->getHeader() << std::endl;
		}
		file << "Log: " << message << std::endl;
		file.close();
	};
private:
    const char* filename;
    IHeader* header;
};

class OstreamLogger : public ILogger {
public:
    OstreamLogger(std::ostream& out, IHeader* header = 0) : out(out), header(header) {}
    virtual void write(const std::string message) {
        if (header) {
            out << header->getHeader() << std::endl;
        }	
        out << "Log: " << message << std::endl;
    }
private:
    std::ostream& out;
    IHeader* header;
};

#endif
