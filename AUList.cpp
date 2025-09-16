#include "AUList.h"
#include <iostream>
using namespace std;

AUList::AUList(){
    length = 0;
}

int AUList::GetLength(){
    return length;
}

bool AUList::isFull(){
    return length==100;
}

void AUList::PutItem(int val){
    items[length] = val;
    length ++;
}

void AUList::DeleteItem(int val){
    int TempIndex = 0;
    while (val!=items[TempIndex]){
        TempIndex++;
    }
    items[TempIndex] = items[length-1];
    length--;
}

int AUList::GetItem(int val){
    for (int i=0; i<length; i++){
        if (items[i]==val) return i+1; 
    }
    return -1;
} 

void AUList::MakeEmpty(){
    length = 0;
}

int AUList::getMin(){
    int min = items[0];
    for (int i=1; i<length; i++){
        if (items[i]<min) min = items[i];
    }
    return min;
}

int AUList::GetMax(){
    int max = items[0];
    for (int i=1; i<length; i++){
        if (items[i]>max) max = items[i];
    }
    return max;
}

int AUList::GetRange(){
    int min = getMin();
    int max = GetMax();
    return max-min;
}

AUList AUList::DuplicateSE(int first, int last){
    AUList List2;

    while (first<=last){
        List2.PutItem(items[first]);
        first++;
    }
    return List2;
}

               
int main(){
    AUList List, List3;
    int temp, value, min, max;

    cout << "What would you like to do? 1. Enter value, 2. Delete value, 3. Get item index (-1 if not present), 4. Get Length, 5. See if list is full, 6. Make Empty, 7. Get Min. 8. Get Max, 9. Get Range, 10. Duplciate value into another list, -1. To stop: ";
    cin >> temp;

    while (temp!=-1){
        switch (temp){
            case 1:
                cout << "Enter your value: ";
                cin >> value;
                List.PutItem(value);
                break;
            case 2:
                cout << "Enter your value: ";
                cin >> value;
                if (List.GetItem(value)!=-1) List.DeleteItem(value);
                else cout << "No " << value << "in the list." <<endl;
                break;
            case 3:
                cout << "Enter your value: ";
                cin >> value;
                cout << "The index/location is " << List.GetItem(value) <<endl;
                break;
            case 4:
                cout <<"The length of the list: " << List.GetLength() <<endl;
                break;
            case 5:
                cout << "Is list full: " << List.isFull() <<endl;
                break;
            case 6:
                List.MakeEmpty();
                break;
            case 7:
                cout << "The min value of the list is: " << List.getMin() <<endl;
                break;
            case 8:
                cout << "The max value of the list is: " << List.GetMax() <<endl;
                break;
            case 9:
                cout << "The range between max and min value of the list is: " << List.GetRange() <<endl;
                break;
            case 10:
                cout << "Enter the min index range for the list to copy: ";
                cin >> min;
                cout << "Enter the max index range for the list to copy: ";
                cin >> max;
                if ((min<=max)&&(max<=List.GetLength())){
                    List3 = List.DuplicateSE(min, max);
                }
                else cout << "Not valid range." <<endl;
        }
        cout << "What would you like to do? 1. Enter value, 2. Delete value, 3. Get item index (-1 if not present), 4. Get Length, 5. See if list is full, 6. Make Empty, 7. Get Min, 8. Get Max, 9. Get Range, 10. Duplicate value into another list, -1. To stop: ";
        cin >> temp;
    }

    cout << List3.GetLength();
}
