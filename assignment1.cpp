#include <iostream>
using namespace std;
int main(){
    const int MAX = 100;
    int arr[MAX];
    int size = 0;
    int choice;

    while(true){
        //menu
        cout <<"\nMenu" << endl;
        cout << "1.Create"<< endl;
        cout << "2.Display" << endl;
        cout << "3.Insert" << endl;
        cout << "4.Delete" << endl;
        cout << "5.Linear Search" << endl;
        cout << "6.Exit" << endl;
        cout << "Enter Choice: ";
        cin >> choice;
        
        if (choice == 1){
            cout << "Enter size of Array: ";
            cin >> size;
            if (size <= 0 || size > MAX) {
                cout << "Invalid";
                size = 0;
                continue;
            }
            cout << "Enter " << size << " elements: ";
            for (int i = 0; i < size; i++){
                cin >> arr[i];
            }
        }
        else if (choice == 2){
            cout << "Array Created! Elements: ";
            for ( int i = 0; i < size; i++){
                cout << arr[i] << " ";
            }
            cout << endl;
        }
        else if (choice == 3){
            int pos, value;
            cout << "Enter position: ";
            cin >> pos;
            cout << "Enter value: ";
            cin >> value;
            for (int i = size; i > pos; i--){
                arr[i] = arr[i - 1];
            }
            arr[pos] = value;
            size++;
            cout << "Element Added, New Array: ";
            for (int i = 0; i < size; i++){
                cout << arr[i] << " ";
            }
            cout << endl;
        }
        else if (choice == 4){
            int pos;
            cout << "Enter position: ";
            for (int i = pos; i < size - 1; i++){
                arr[i] = arr[i - 1];
            }
            size--;
            cout << "Element Deleted, New Array: ";
            for (int i = 0; i < size; i++){
                cout << arr[i] << " ";
            }
            cout << endl;
        }
        else if (choice == 5){
            int key;
            cout << "Enter Value: ";
            cin >> key;
            for (int i = 0; i < size; i++){
                if (arr[i] == key){
                    cout << "Found at " << i << endl;
                }
            }
        }
        else if (choice == 6){
            cout << "Exit";
            break;
        }
        else {
            cout << "Invalid Choice!" << endl;
        }
    }
    return 0;
}
