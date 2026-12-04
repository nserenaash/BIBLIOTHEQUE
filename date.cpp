#include "date.h"
#include <iostream>

Date::Date(int day, int month, int year):day_(day), month_(month), year_(year) {}

int Date::month() const{
    return month_;
}

int Date::day() const{
    return day_;
}

int Date::year() const{
    return year_;
}

void Date::show() const{
    std::cout << day_ << "/" << month_ << "/" << year_ << std::endl;
}