#ifndef DATE_
#define DATE_

class Date{
    private:
    int day_;
    int month_;
    int year_;

public:
    Date(int day, int month, int year);
    int month() const;
    int day() const;
    int year() const;
    void show() const;
};
#endif