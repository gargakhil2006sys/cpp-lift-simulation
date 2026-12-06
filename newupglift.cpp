#include <iostream>
#include <unistd.h>
using namespace std;
class lift
{
public:

    void printmessage(int a){
        if(a == 0){
            cout << "Welcome to ground floor" << endl;
        }
        else if (a == 1)
        {
            cout << "Welcome to " << a << "st floor" << endl;
        }
        else if (a == 2)
        {
            cout << "Welcome to " << a << "nd floor" << endl;
        }
        else if (a == 3)
        {
            cout << "Welcome to " << a << "rd floor" << endl;
        }
        else
        {
            cout << "Welcome to " << a << "th floor" << endl;
        }
    }
    void upfloor(int c , int n)
    { 
        
       
        for (int i = c; i <= n; i++)
        {
            sleep(2);
            cout << i << endl;
                }
                printmessage(n);
            }

void downfall(int c , int n){
        
        
        for (int j = n; j >= c; j--)
        {
            sleep(2);
            cout << j << endl;
            cout << "↓" << endl;
        }

        printmessage(c);
    }
        

};

int main()
{
    cout << "              * This Building has 10 Floors(0-9) *            " << endl;
    lift l1;
     cout << "Enter current floor number : ";
        int c;
        cin >> c;
        if (c > 9 || c < 0)
        {
            cout << "Invalid floor number";
            return 0;
        }
        cout << "You current floor is : " << c << endl;
         
        cout << "Enter the destination floor : ";
        int n;
        cin >> n;
        if(n == c){
            cout << "You are already on this floor" << endl;
            return 0;
        }
        else if(n <= 9 && n >= 0){
            if(n > c){
                l1.upfloor(c,n);
            }
            else if(n < c){
                l1.downfall(c,n);
            }
            else {
            cout << "You are already on this floor" << endl;
            return 0;
        }
        }
        else {
            cout << "Invalid Floor No." << endl;
            return 0;
        }
    
    return 0;
}