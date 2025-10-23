#include <iostream>
using namespace std;

int main(){
    int input;
    cout << "enter a number to print the pattern";
    cin >> input;
    cout << "your input is"<< input<< "\n";
     int limit = 100; //limit
    for (int i= input; i<= limit; i++){  // user starts from 1 and goes to limit. 
    if (i % 3 == 0 && i % 5 == 0){
    cout<<"FizzBall\n";}
        else if (i % 3 == 0){ 
    cout<< "Fizz\n";}// start count 
   else if (i % 5 == 0){
    cout<<"Ball\n";}
   else { cout <<i<<;}// The ending of the simulation
    //TODO: Create int var and cout and cin commands


    // TODO: Write a for loop that runs from 1 to limit
    

        // TODO: Use if/else statements to apply FizzBuzz logic

    

    return 0;
   }
}
