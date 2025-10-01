#ifndef IHEADER_HPP
#define IHEADER_HPP

#include <string>
#include <ostream>
#include <iostream>

class IHeader {
public:
    virtual ~IHeader() {};
    virtual std::string getHeader() const = 0;
};

class StringHeader : public IHeader {
public:
    StringHeader(const std::string& msg) : message(msg) {}
    virtual std::string getHeader() const{
        return "Header: " + message;
    }
private:
    std::string message;
};

class DateHeader : public IHeader {
public:
    DateHeader() {}
    virtual std::string getHeader() const{
        return "Header : 29.07.2025";
    }
private:
};

#endif
