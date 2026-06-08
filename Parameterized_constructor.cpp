#include <iostream>

using namespace std;

class Bank {

   public:

        string bankName = "ABC Bank";
        string branch = "Main Branch";

      Bank(string x, string y) {

         bankName = x;
         branch = y;

         cout << "Parameterized constructor called" << endl;
      }

     
      void display() {

            cout << "Bank Name: " << bankName << endl;
            cout << "Branch: " << branch << endl;

      }
};

int main() {

   Bank obj1("XYZ Bank", "Central Branch");  

   obj1.display();   

   return 0;
}