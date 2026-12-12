#include <iostream>
#include <unistd.h>
using namespace std;
class lift
{
    int c;
    bool emergency = false;
public:
    lift(int curr){//paramaterized constructor
        c = curr;
        cout << "current floor :" << c << endl;
        
    }
    void activateEmergency(){
        cout << "Emergency Stop Activated!" << endl;
        emergency = true;
    }
    void ResetEmergency(){
        cout << "Emergency mode deactivated. \nLift is ready to use." << endl;
        emergency = false;
    }
    bool isEmergencyActive(){
        
        return emergency;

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
            cout << i <<  endl;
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
            cout << j << endl;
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
    
    cout << "Enter current floor number : ";
    int T;    
    cin >> T;

        while(T > 9 || T < 0){
        
           
            cout << "Invalid floor number\n";
            cout << "Enter current floor no. again :";
            cin >> T;
        }
     lift l1(T);
     int val = l1.returncurrentfloor();
     
        int target = 0;

        while(target != 4){
        
            cout << "1. Use lift" << endl;
            cout << "2. Emergency Stop\n";
            cout << "3. Reset Emergency\n";
            cout << "4. Exit" << endl;

            cin >> target;
            if(target == 1){
                if(l1.isEmergencyActive()){
                cout << "Lift is unavailable. Emergency mode is active." << endl;
                }
                if(!l1.isEmergencyActive()){
         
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
}
    else if(target == 2){
        l1.activateEmergency();
    }
    else if(target == 3){
        l1.ResetEmergency();
    }
    
    else if(target == 4){
        cout << "Exiting..." ;
    }else{
        cout << "invalid";
    }
    
    }
    
    return 0;
}   
