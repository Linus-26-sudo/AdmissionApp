#include <iostream>
using namespace std;

int main() {
    int age;
    string interest;
    cout << "Enter the age of the child: "; 
    cin >> age;
    
    if (age >= 4 && age <=10) {
        cout << "Enter the child's interest: ";
        cin >> interest;
        
        if (interest == "Soccer") {
            cout << "Admitted to school." << "\n";
            cout << "Assigned to Soccer Playgroup." << "\n";
            return 0;
        }
        if (interest == "Art") {
            cout << "Admitted to school." << "\n";
            cout << "Assigned to Art Playgroup." << "\n";
        } else {
            cout << "Admitted to school." << "\n";
            cout << "Admitted to Other Playgroup." << "\n";
        }
    } else {
        cout << "Declined: Not admitted to school." << "\n";
    }
    return 0;
}