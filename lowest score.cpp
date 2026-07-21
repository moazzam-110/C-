#include <iostream>
using namespace std;
int calculateLowest(int studentScores[], int numberOfStudents)
{
 int lowestScore = studentScores[0];
 for (int index = 1; index < numberOfStudents; index++)
 {
 if (studentScores[index] < lowestScore)
 {
 lowestScore = studentScores[index];
 }
 }
 return lowestScore;
}
int calculateHighest(int studentScores[], int numberOfStudents)
{
 int highestScore = studentScores[0];
 for (int index = 1; index < numberOfStudents; index++)
 {
 if (studentScores[index] > highestScore)
 {
 highestScore = studentScores[index];
 }
 }
 return highestScore;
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
 int lowestScore = calculateLowest(studentScores, numberOfStudents);
 int highestScore = calculateHighest(studentScores, numberOfStudents);
 cout << lowestScore << " " << highestScore;
 return 0;
}

