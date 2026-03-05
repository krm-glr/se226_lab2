#include <iostream>
using namespace std;
int main()
{
//task1
   cout<<"Please enter a positive integer greater than 1:\n";
   int positiveInt ;
   cin>>positiveInt;
   while(positiveInt<2)
   {
      cout<<"Please enter a positive integer greater than 1:\n";
      cin>>positiveInt;
   }
   string result1 = to_string(positiveInt);
   int steps = 0;
   while (positiveInt != 1)
   {
      steps++;
      if (positiveInt % 2 == 0)
      {
         positiveInt = positiveInt / 2;
      }
      else
      {
         positiveInt = positiveInt * 3 + 1;
      }
      result1 += " -> " + to_string(positiveInt);
   }
   cout<<result1<<endl;
   cout<<"Total steps: "<<steps<<endl;


// //task2
    cout<<"Please enter a number between 10 and 100: \n";
    int positiveInt2 ;
    cin>>positiveInt2;
    while(positiveInt2<10 || positiveInt2>100)
    {
       cout<<"Invalid input. Please enter a number between 10 and 100: \n";
       cin>>positiveInt2;
    }
    int fizz = 0;
    int buzz = 0;
    int fizzBuzz = 0;

    for (int i=1; i<=positiveInt2; i++)
    {
       if (i % 7 == 0)
       {
          cout<<"("<<i<<" is skipped)\n";
          continue;
       }else if (i % 15 == 0)
       {
          fizzBuzz++;
          cout<<"FizzBuzz"<<endl;
       }else if (i % 3 == 0)
       {
          fizz++;
          cout<<"Fizz"<<endl;
       } else if (i % 5 == 0)
       {
          buzz++;
          cout<<"Buzz"<<endl;
       }
       else
       {
          cout<<i<<endl;
       }
    }
    cout<<"--- Summary ---"<<endl;
    cout<<"Fizz count: "<<fizz<<endl;
    cout<<"Buzz count: "<<buzz<<endl;
    cout<<"Fizzbuzz count: "<<fizzBuzz<<endl;



//task3
   cout<<"Please enter a number between 3 and 9: \n";
   int positiveInt3 ;
   cin>>positiveInt3;
   while(positiveInt3<3 || positiveInt3>9)
   {
      cout<<"Invalid input. Please enter a number between 3 and 9: \n";
      cin>>positiveInt3;
   }
   for (int i=1; i<=positiveInt3; i++)
   {
      cout<<string(i,'*')<<endl;
   }
   for (int i=positiveInt3-1; i>0; i--)
   {
      cout<<string(i,'*')<<endl;
   }
   return 0;
}