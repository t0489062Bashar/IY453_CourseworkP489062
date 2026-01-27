#include <iostream>
#include <string>
#include <limits>
#include <cctype>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
//     string name;
//     cout<<"Enter your full name: ";
//     cin >> name;
//     cout<<name;
//     cin.ignore();
//     getline(cin, name);
//     cout<< name;
//     // char sport[10]={'B','a','s','k','e','t','b','a','l','l'};
//     string Basketball;
    bool found=false;
    int guesses = 10;
    int ans = rand()%101;
    srand(time(0));
    int guess;
    while (found == false and guesses>0) {
        cout<<"Please guess the number: ";
        cin>> guess;
        if (guess==ans) {
            cout<<"Congrats, you guessed the number";
            found = true;
        }
        else if (guess>ans) {
              cout <<"Incorrect guess, answer is lower"<<endl;
            guesses=guesses-1;
            cout << "You have "<<guesses<<" guesses remaining"<<endl;
            }
        else  {
            cout <<"Incorrect guess, answer is higher"<<endl;
            guesses=guesses-1;
            cout << "You have "<<guesses<<" guesses remaining"<<endl;
        }


    }
    return 0;



    }
