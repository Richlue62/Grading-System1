#include <iostream>

using namespace std;

int main()
{
    //Simple Students Grading System
    float sub1;
    float sub2;
    float sub3;
    float subjectmarks;
    float percentage;

    cout<<"Enter Subject 1 marks = ";
    cin>> sub1;
     cout<<"Enter Subject 2 marks = ";
    cin>> sub2;
     cout<<"Enter Subject 3 marks = ";
    cin>> sub3;


    cout<<"Enter Your Subject Total Marks = ";
    cin>>subjectmarks;

    percentage = (sub1+sub2+sub3)/(3*subjectmarks)*100;
    cout<<percentage;

    if (percentage >= 90)
       {
         cout<<"A Grade";
       }

    else if(percentage >=80)
        {
          cout<<"B Grade";
        }
       else
        {
           cout<<"Sorry You Have Fail!!"<<endl;
        }


    return 0;
}
