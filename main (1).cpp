/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include<iostream>
using namespace std;
int main()
{
   int N , sessions;
   float baseFee,sessionCost,totalCost;
   cout<<"Enter number of clients:";
   cin >> N ;
   for(int i = 1; i <= N; i++)
   {
      cout << "\nClient" <<i<<":\n";
      cout << "Enter base monthly fee:";
      cin >> baseFee;
      cout<< "Enter number of additional training sessions:";
      cin >> sessions;
      sessionCost= sessions*140;
      if (sessions > 7)
      {
         sessionCost=sessionCost - (sessionCost*0.15);
      }
   totalCost = baseFee + sessionCost;
   cout << "Total membership cost for client"<<i
   << "=" <<totalCost<<endl;
}
return 0 ;
}