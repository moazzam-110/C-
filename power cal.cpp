#include <iostream>
using namespace std;
int calculatePower(int baseValue, int exponentValue)
{
 int resultValue = 1;
 for (int index = 0; index < exponentValue; index++)
 {
 resultValue *= baseValue;
 }
 return resultValue;
}
int main()
{
 int baseValue, exponentValue;
 cin >> baseValue >> exponentValue;
 int resultValue = calculatePower(baseValue, exponentValue);
 cout << baseValue << " raised to the power " << exponentValue << " is: " << resultValue;
 return 0;
}

