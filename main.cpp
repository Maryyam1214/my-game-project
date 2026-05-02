#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    int randnumber;
    int usernumber;
    bool win = false;
    unsigned seed = time(0);

    srand (seed);
    randnumber = 1 + rand()%100;

    cout << "******************************************************\n\t==========WELCOME TO GUESS_NUMBER=========== \n******************************************************\n";

    cout << "\nEnter the guess (1 to 100):  ";
    cin >> usernumber;

     while (!win)
{
    cout << "\nEnter the guess (1 to 100):  ";
    cin >> usernumber;

      if(randnumber > usernumber)
      {
          cout << "Too Low! Try some high number."<< usernumber<<endl;
      }
      else if(randnumber < usernumber )
      {
          cout << "Too high! Try some low number."<< usernumber<<endl;
      }
      else
      {
          cout <<"Congratulation! You guessed the number after " << endl ;
          win = true ;
      }
    }

           return 0;
}

