#include <iostream>
#include <string>
using namespace std;

void pattern1(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

void pattern2(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

void pattern3(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << j;
        }
        cout << endl;
    }
}

void pattern6(int n) {
    /*
         *     
        ***    
       *****   
      *******  
     ********* 
    ***********
    */
    for (int i = 0; i < n; i++) {
        // Starting Space
        for (int j = 0; j < n-i-1; j++) {
            cout << " ";
        }
        // Stars
        for (int j = 0; j < 2*i + 1; j++) {
            cout << "*";
        }
        // Ending Space
        for (int j = 0; j < n-i-1; j++) {
            cout << " ";
        }
        cout << endl;
    }
}

void pattern7(int n) {
    for (int i = 0; i < n; i++) {
        // Starting Space
        for (int j = 0; j < i; j++) {
            cout << " ";
        }
        // Stars
        for (int j = 0; j < ((2*n) - (2*i + 1)); j++) {
            cout << "*";
        }
        // Ending Space
        for (int j = 0; j < i; j++) {
            cout << " ";
        }
        cout << endl;
    }
}

void pattern8(int n) {
    /*
         *     
        ***    
       *****   
      *******  
     ********* 
    ***********
    */
    for (int i = 0; i < n; i++) {
        // Starting Space
        for (int j = 0; j < n-i-1; j++) {
            cout << " ";
        }
        // Stars
        for (int j = 0; j < 2*i + 1; j++) {
            cout << "*";
        }
        // Ending Space
        for (int j = 0; j < n-i-1; j++) {
            cout << " ";
        }
        cout << endl;
    }
    for (int i = 0; i < n; i++) {
        // Starting Space
        for (int j = 0; j < i; j++) {
            cout << " ";
        }
        // Stars
        for (int j = 0; j < ((2*n) - (2*i + 1)); j++) {
            cout << "*";
        }
        // Ending Space
        for (int j = 0; j < i; j++) {
            cout << " ";
        }
        cout << endl;
    }
}

int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;
        pattern3(n);
    }

    return 0;
}