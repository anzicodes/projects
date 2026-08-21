#include <iostream>
using namespace std;  

int main()
{
    int n=0;
    int credit,grade,marks;
    int total_credit=0;
    int grade_sum=0.0f;
    cout << "enter the number of subjects you have: " << endl;
    cin >> n;
    for(int i=0; i<n; i++)
    {
        cout << "enter the credits and grade pont of the subject: " << endl;
        cin >> credit >> grade;
        int marks = credit*grade;
        grade_sum += marks;
        total_credit += credit;
    }
    int cgpa = grade_sum / total_credit;
    int ans = cgpa * 9.5;
    cout << " the CGPA is " << ans ;
}