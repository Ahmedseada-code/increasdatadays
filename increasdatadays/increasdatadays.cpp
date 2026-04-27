// increasdatadays.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
struct stdata
{
    short day;
    short month;
    short year;
};
bool isleapyear(short year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}
short numberofdaysinmonth(short month, short year)
{
    if (month < 1 || month>12)
        return 0;
    short arrdays[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
    return (month == 2) ? (isleapyear(year) ? 29 : 28) : arrdays[month - 1];
}
bool islastdayinmonth(stdata data)
{
    return (data.day == numberofdaysinmonth(data.month, data.year));
}
bool islastmonthinyear(short month)
{
    return (month == 12);
}
stdata increacebyoneday(stdata data)
{
    if (islastdayinmonth(data))
    {
        if (islastmonthinyear(data.month))
        {
            data.day = 1;
            data.month = 1;
            data.year++;
            return data;
        }
        else
        {
            data.day = 1;
            data.month++;
        }
        
    }
    else
    {
        data.day++;
    }
    return data;
}
stdata increasedatabyoneweak(stdata data)
{
    for (int i = 1; i <= 7; i++)
    {
        data = increacebyoneday(data);
    }
    return data;
}
stdata increasedatabymonth(stdata data)
{
    if (data.month == 12)
    {
        data.month = 1;
        data.year++;
    }
    else
    {
        data.month++;
    }
    short numberofcoractdatamonth = numberofdaysinmonth(data.month, data.year);
    if (data.day > numberofcoractdatamonth)
    {
        data.day = numberofcoractdatamonth;
    }
    return data;
}
stdata increasedatabyxday(short day, stdata data)
{
    for (int i = 1; i <= day; i++)
    {
        data = increacebyoneday(data);
    }
    return data;
}
stdata increasedatabyxweak(short weaks, stdata data)
{
    for (short i = 1; i <= weaks; i++)
    {
        data = increasedatabyoneweak(data);
    }
    return data;
}
stdata increasedatabyxmonth(short months, stdata data)
{
    for (short i = 1; i <= months; i++)
    {
        data = increasedatabymonth(data);
    }
    return data;
}
stdata increasebyoneyear(stdata data)
{
    data.year++;
        return data;
}
stdata increasebyxyear(short years, stdata data)
{
    for (short i = 1; i <= years; i++)
    {
        data = increasebyoneyear(data);
    }
    return data;
}
stdata increasebyxyearfaster(short year, stdata data)
{
    data.year += year;
    return data;
}
stdata increasebydecade(stdata data)
{
    data.year += 10;
    return data;
}
stdata increasebyxdecade(short decade,stdata data)
{
    for (short i = 1; i <= decade * 10; i++)
    {
        data = increasebyoneyear(data);
    }
    return data;
}
stdata increasebyxdecadefast(short decade, stdata data)
{
    data.year += decade * 10;
    return data;
}
stdata increeasebyonecentry(stdata data)
{
    data.year += 100;
    return data;
}
stdata increasebyonemillennim(stdata data)
{
    data.year += 1000;
    return data;
}
short readday()
{
    short day;
    cout << "please enter a day ? ";
    cin >> day;
    return day;
}
short readmonth()
{
    short month;
    cout << "\nplease enter a month ? ";
    cin >> month;
    return month;
}
short readyear()
{
    short year;
    cout << "\nplease enter a year ? ";
    cin >> year;
    return year;
}
stdata readfulldata()
{
    stdata data;
    data.day = readday();
    data.month = readmonth();
    data.year = readyear();
    return data;
}
int main()
{
    stdata date1 = readfulldata();
    cout << "\ndate after\n";
    date1 = increacebyoneday(date1);
    cout << "\n01-add one day : " << date1.day << "/" << date1.month << "/" << date1.year;
    date1 = increasedatabyxday(10, date1);
    cout << "\n02-add 10 days : " << date1.day << "/" << date1.month << "/" << date1.year;
    date1 = increasedatabyoneweak(date1);
    cout << "\n03-adding one weak : " << date1.day << "/" << date1.month << "/" << date1.year;
    date1 = increasedatabyxweak(10, date1);
    cout << "\n04-adding 10 weak : " << date1.day << "/" << date1.month << "/" << date1.year;
    date1 = increasedatabymonth(date1);
    cout << "\n05-adding one month : " << date1.day << "/" << date1.month << "/" << date1.year;
    date1 = increasedatabyxmonth(5, date1);
    cout << "\n06-adding 5 month : " << date1.day << "/" << date1.month << "/" << date1.year;
    date1 = increasebyoneyear(date1);
    cout << "\n07-adding one year : " << date1.day << "/" << date1.month << "/" << date1.year;
    date1 = increasebyxyear(10, date1);
    cout << "\n08-adding 10 year " << date1.day << "/" << date1.month << "/" << date1.year;
    date1 = increasebyxyearfaster(10, date1);
    cout << "\n09-adding 10 year faster : " << date1.day << "/" << date1.month << "/" << date1.year;
    date1 = increasebydecade(date1);
    cout << "\n10-adding one decade : " << date1.day << "/" << date1.month << "/" << date1.year;
    date1 = increasebyxdecade(10, date1);
    cout << "\n11-adding 10 decade : " << date1.day << "/" << date1.month << "/" << date1.year;
    date1 = increasebyxdecadefast(10, date1);
    cout << "\n12-adding 10 decade faster : " << date1.day << "/" << date1.month << "/" << date1.year;
    date1 = increeasebyonecentry(date1);
    cout << "\n13-adding one centry : " << date1.day << "/" << date1.month << "/" << date1.year;
    date1 = increasebyonemillennim(date1);
    cout << "\n14-adding onr millennim : " << date1.day << "/" << date1.month << "/" << date1.year << endl ;
}

