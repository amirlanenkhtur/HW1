#ifndef LLULIST_H
#define LLULIST_H

struct LNode{
    int item;
    LNode* next;
};

class LLUList{
    private:
        LNode* ListStart;
        int length;

    public:
        LLUList();
        void PutItem(int);
        int GetLength();
        void MakeEmpty();
        int GetItem(int);
        void DeleteItem(int);
        int GetMin();
        int GetMax();
        int GetRange();
};

#endif