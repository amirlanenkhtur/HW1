#ifndef AULIST_H
#define AULIST_H

class AUList{
    private:
        int items[100];
        int length;
    public:
        AUList();     
        int GetLength();     
        bool isFull();
        void PutItem(int);
        void DeleteItem(int);
        int GetItem(int);
        void MakeEmpty();
        int getMin();
        int GetMax();
        int GetRange();
        AUList DuplicateSE(int, int);
};
#endif