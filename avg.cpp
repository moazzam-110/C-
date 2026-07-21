#include <iostream>
#include <iomanip>
using namespace std;
double calculateAverage(int studentScores[], int numberOfStudents)
{
 int totalScore = 0;
 for (int index = 0; index < numberOfStudents; index++)
 {
 totalScore += studentScores[index];
 }
 double averageScore = (double)totalScore / numberOfStudents;
 return averageScore;
}
int main()
{
 int numberOfStudents;
 cin >> numberOfStudents;
 int studentScores[numberOfStudents];
 for (int index = 0; index < numberOfStudents; index++)
 {
 cin >> studentScores[index];
 }
 double averageScore = calculateAverage(studentScores, numberOfStudents);
 cout << fixed << setprecision(2) << averageScore;
 return 0;
}
