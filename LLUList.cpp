#include "LLUList.h"
#include <iostream>
using namespace std;

LLUList::LLUList(){
    length = 0;
    ListStart = NULL;
}

void LLUList::PutItem(int newitem){
    LNode* newNodePtr = new LNode;
    newNodePtr->item = newitem;
    newNodePtr->next = ListStart;
    ListStart = newNodePtr;
    length++;
}

int LLUList::GetLength(){
    return length;
}

void LLUList::MakeEmpty(){
    LNode* tmpPtr;
    while (ListStart!=NULL){
        tmpPtr = ListStart;
        ListStart = ListStart->next;
        delete tmpPtr;
    }
    length = 0;
}

int LLUList::GetItem(int value){
    int position = -1;
    LNode* nodelter = ListStart;
    while ((nodelter!=NULL) && (nodelter->item!=value)){
        nodelter = nodelter->next;
        position++;
    }
    if (nodelter==NULL) return -1;
    else return position;
}

void LLUList::DeleteItem(int value){
    LNode* nodelter;
    LNode* tmpNodePtr;
    if(ListStart->item == value){
        tmpNodePtr = ListStart;
        ListStart = ListStart->next;
    }
    else{
        nodelter = ListStart;
        while (nodelter->next!=NULL && nodelter->next->item!=value){
            nodelter = nodelter->next;
        }
        if (nodelter->next==NULL) return;
        tmpNodePtr = nodelter->next;
        nodelter->next=(nodelter->next)->next;
        delete tmpNodePtr;
        length--;
    }
}

int LLUList::GetMin(){
    int min = ListStart->item;
    LNode* tempNode = ListStart;

    while (tempNode!=NULL){
        if (tempNode->item < min) {
            min = tempNode->item;
        }
        tempNode = tempNode->next;
    }
    return min;
}

int LLUList::GetMax(){
    int max = ListStart->item;
    LNode* tempNode = ListStart;

    while (tempNode!=NULL){
        if (tempNode->item > max) {
            max = tempNode->item;
        }
        tempNode = tempNode->next;
    }
    return max;
}

int LLUList::GetRange(){
    int min = GetMin();
    int max = GetMax();
    return max-min;
}

int main(){
    LLUList List;
    int temp, value;

    cout << "What would you like to do? 1. Enter value, 2. Delete value, 3. Get item index (-1 if not present), 4. Get Length, 5. Make Empty, 6. Get Min, 7. Get Max, 8. Get Range, -1. To stop: ";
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
                List.MakeEmpty();
                break;
            case 6:
                cout << "The min value of the list is: " << List.GetMin() <<endl;
                break;
            case 7:
                cout << "The max value of the list is: " << List.GetMax() <<endl;
                break;
            case 8:
                cout << "The range between max and min value of the list is: " << List.GetRange() <<endl;
                break;
        }
        cout << "What would you like to do? 1. Enter value, 2. Delete value, 3. Get item index (-1 if not present), 4. Get Length, 5. Make Empty, 6. Get Min, 7. Get Max, 8. Get Range, -1. To stop: ";
        cin >> temp;
    }
}