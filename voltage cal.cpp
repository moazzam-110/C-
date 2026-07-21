#include <iostream>
using namespace std;
double calculateVoltage(double currentValue, double resistanceValue)
{
 return currentValue * resistanceValue;
}
int main()
{
 double currentValue, resistanceValue;
 cin >> currentValue >> resistanceValue;
 double totalVoltage = calculateVoltage(currentValue, resistanceValue);
 cout << "Total Voltage: " << totalVoltage << " V";
 return 0;
}

