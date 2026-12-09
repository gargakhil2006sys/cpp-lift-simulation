#include <iostream>
#include <unistd.h>
using namespace std;
class lift
{
    int c;
public:
    void sif(){//It's a Setter fn takes i/p current floor & also check conditions 
        
        cout << "Enter current floor number : ";
        cin >> c;
        while(c > 9 || c < 0){
        if (c > 9 || c < 0)
        {
            cout << "Invalid floor number";
            
        }
    }
        cout << "Current Floor : " << c << endl;
        
    }
    int returncurrentfloor(){//Getter
        return c;
     }
     void update(int akad){
        c = akad;
     }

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
            sleep(1);
            if(i <= n){
            cout << i <<  endl;
            }
            if(i < n){
            cout << "↑" << endl;
            }
                }
                printmessage(n);
            }

void downfall(int c , int n){
        
        
        for (int j = c; j >= n; j--)
        {
            sleep(1);
            if(j >= n){
            cout << j << endl;
            }
            if(j>n){
            cout << "↓" << endl;
            }
        }

        printmessage(n);
    }     

};

int main()
{
    cout << "                   * This Building has 10 Floors(0-9) *            " << endl;
    lift l1;
     l1.sif();
     int val = l1.returncurrentfloor();
     
        int target = 0;

        while(target != 2){
        
            cout << "1. Use lift" << endl;
            cout << "2. Exit" << endl;

            cin >> target;
            if(target == 1){
         
        cout << "Enter the destination floor : ";
        int n;
        cin >> n;
        if(n == val){
            cout << "You are already on this floor" << endl;
            continue ;
        }
        else if(n <= 9 && n >= 0){
            if(n > val){
                l1.upfloor(val,n);
            }
            else if(n < val){
                l1.downfall(val,n);
            }
            
        l1.update(n);
        val = l1.returncurrentfloor();
        }
        else {
            cout << "Invalid Floor No." << endl;
            continue ;
        }
        
    }
    
    else if(target == 2){
        cout << "Exiting..." ;
    }else{
        cout << "invalid";
    }
    
    }
    
    return 0;
}   