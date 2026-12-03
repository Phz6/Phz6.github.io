#include <string>
#include <iostream>
#include <iomanip>

using namespace std;


class dayType
{
public:
    void setDay(string d);

    void print() const;

    string getDay() const;

    string nextDay() const;

    string prevDay() const;

    string addDays(int n) const;

    dayType();              
    dayType(string d);      

private:
    static const string DAYS[7];
    int dayIndex;          
};

