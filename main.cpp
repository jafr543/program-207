#include <iostream>
#include <string>

using namespace std;

short EnterNumber(string massage)
{
short Number;
cout << massage;
cin >> Number;
return Number;
}

bool IsLeapyear(short Year)
{
    return(Year%400==0) || (Year%4==0 && Year%100!=0);
}

short daysinMonth(short month,short year)
{
    if(month<1 || month>12)
    return 0;

    short arr31[12]={31,28,31,30,31,30,31,31,30,31,30,31};

    return (month==2)? (IsLeapyear(year)? 29 : 28) : (month=arr31[month-1]);
}

bool Theyear(short Year)
{
  return IsLeapyear(Year)? 366 : 365;
}

short NumberofDaysFromtheBeginningofTheYear(short Day,short Month,short Year)
{

for(short i=1;i<=Month-1;i++)

{
    Day+=daysinMonth(i,Year);
}
    return Day;
}

struct stDate
{
    short Year;
    short Month;
    short Day;
};

bool whoisBiger(stDate Date1,stDate Date2)
{
    return (Date1.Year>Date2.Year)? true : (Date1.Year==Date2.Year && Date1.Month>Date2.Month)? true :(Date1.Month==Date2.Month && Date1.Day>Date2.Day)? true : false;
}

stDate FullDateData()
{
 stDate Date;

Date.Day=EnterNumber("\nEnter Number of Day to check: ");

Date.Month=EnterNumber("\nEnter Number of Month to check: ");

Date.Year=EnterNumber("\nEnter Number of Year to check: ");

 return Date;
}

int main()
{
stDate Date1 = FullDateData();
cout << "\n_____________________________________________\n";
stDate Date2 = FullDateData();
cout << "\n_____________________________________________\n";

if(whoisBiger(Date1,Date2))
{
    cout << "\nYes: Date1 is Bigger than Date 2\n";
}
else
{
    cout << "\nNo: Date1 is NOT Bigger than Date 2\n";
}
system("pause>0");
}
