#include <iostream>
#include <string>
#include <cmath>
using namespace std;
int ReadPositiveNumber(string Message) // Fixed typo in function name
{
    int Number = 0;
    do
    {
        cout << Message << endl; // Fixed 'endle' typo
        cin >> Number;
    } while (Number <= 0);

    return Number;
}
short RevestDigit(int Number)
{
    int Remender = 0 , Number2 = 0;
    while(Number > 0)
    {
        Remender = Number % 10 ;
        Number = Number / 10;
        Number2 = Number2 * 10 + Remender;
    }
    return Number2;
}
void PrintDigits(int Number)
{
    int Reminder = 0;
    while (Number > 0)
    {
        Reminder = Number % 10 ;
        Number = Number / 10;
        cout << Reminder << endl;

    }


}







int main()
{
     PrintDigits(RevestDigit(ReadPositiveNumber("Plese enter the Number")));

    return 0;
}
