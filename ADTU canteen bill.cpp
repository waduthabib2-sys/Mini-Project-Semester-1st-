/*Problem Title: ADTU Canteen Bill Analyzer
Story:

At Assam Down Town University (ADTU), the hostel canteen records the daily food expenses of each student.
Each row in a 2D array represents a student, and each column represents a day of the day week (from Monday to Friday).
The value bill[i][j] is the amount in ? spent by student i on day j.
You, as the Canteen Manager of ADTU, have been asked to analyze the weekly canteen records.

?? Your Tasks:

Given the 2D array bill, write a program to:

Print the total amount spent by each student in the week.

Find the day with the highest total collection.

Identify the student (or students) who spent the most overall.

Input Format:

The first line contains two integers:
n ? number of students
m ? number of days

The next n lines each contain m integers — the daily bill amounts.

?? Output Format:

Print each student’s total weekly spending.

Print which day had the highest total collection.

Print which student(s) spent the most overall.
Input :
4 5
30 40 50 60 20
10 20 30 10 40
50 60 40 30 20
20 10 10 20 30

Output:

Student 1 total: ?200  
Student 2 total: ?110  
Student 3 total: ?200  
Student 4 total: ?90  

Highest collection on Day 2  
Highest spender: Student 1 and Student 3
*/

#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    int bill[100][100];   // assuming max 100 students and 100 days
    int studentTotal[100] = {0};
    int dayTotal[100] = {0};

    // Input the 2D array
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> bill[i][j];
            studentTotal[i] += bill[i][j];   // calculate student total
            dayTotal[j] += bill[i][j];       // calculate day total
        }
    }

    // Print total spent by each student
    for(int i = 0; i < n; i++) {
        cout << "Student " << i + 1 << " total: ?" << studentTotal[i] << endl;
    }

    // Find day with highest total collection
    int maxDay = 0;
    for(int j = 1; j < m; j++) {
        if(dayTotal[j] > dayTotal[maxDay]) {
            maxDay = j;
        }
    }

    cout << "\nHighest collection on Day " << maxDay + 1 << endl;

    // Find highest spender(s)
    int maxSpent = studentTotal[0];
    for(int i = 1; i < n; i++) {
        if(studentTotal[i] > maxSpent) {
            maxSpent = studentTotal[i];
        }
    }

    cout << "Highest spender: Student ";

    // Print all students who spent the max
    bool firstPrinted = false;
    for(int i = 0; i < n; i++) {
        if(studentTotal[i] == maxSpent) {
            if(firstPrinted) cout << " and Student ";
            cout << i + 1;
            firstPrinted = true;
        }
    }

    return 0;
}

