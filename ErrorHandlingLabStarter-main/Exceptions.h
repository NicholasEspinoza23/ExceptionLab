// Nicolas Espinoza 3/28/26
#ifndef EXCEPTIONS_H
#define EXCEPTIONS_H

#include <exception>
#include <string>

class FileOpenException : public std::exception {
private:
    std::string message;
public:
    FileOpenException(const std::string& msg) : message(msg) {}
    virtual const char* what() const noexcept override {
        return message.c_str();
    }
};

class ParseException : public std::exception {
private:
    std::string message;
public:
    ParseException(const std::string& msg) : message(msg) {}
    virtual const char* what() const noexcept override {
        return message.c_str();
    }
};

#endif
