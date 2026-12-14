#include <iostream>
using namespace std;

class ListType
{
    int *List;
    int MaxSize;
    int length;

    public :
        ListType(int size = 100)
        {
            MaxSize = size;
            List = new int[MaxSize];
            length = 0;
        }
        void insert(int data)
        {
            if (length < MaxSize)
            {
                List[length] = data;
                length++;
            }
        }
        void remove()
        {
            length--;
        }
        bool is_item_an_equal(int data, int loc)
        {
            if (loc > 0 && loc < length)
                return List[loc] == data;
            return false;
        }
        bool seqsearch(int data)
        {
            for (int  i = 0; i < length; i++)
            {
                if (data == List[i])\
                    return true;
            }
            return false;
            
        }
        void print()
        {
            for (int  i = 0; i < length; i++)
                cout<<List[i]<<", ";
            cout <<endl;
        }
        bool is_Empty()
        {return length == 0;}
        bool is_Full()
        {return length == MaxSize;}
        int retrive_At(int loc)
        {
            loc -= 1;
            if (loc > 0 && loc< length)
                return List[loc];
            else
                cout<< "the loc is not valid.";
        }
        void replac_At(int loc, int data)
        {
            loc -= 1;
            if (loc > 0 && loc < length)
                List[loc] = data;
        }
        void insert_At(int loc ,int data)
        {
            loc -= 1; 
            if (length <MaxSize)
                if(loc > 0 && loc < length)
                {
                    for (int i = length; i > loc; i--)
                        {List[i] = List[i-1];}
                    List[loc] = data;
                    length++;
                }
        }
        void remove_At(int loc)
        {
            loc -= 1;
            if (loc > 0 && loc <length)
                if (length > 0)
                    for (int i = loc; i < length; i++)
                    {List[i] = List[i + 1];}
                length--;
        }
        ListType (ListType &o)
        {
            MaxSize = o.MaxSize;
            length = o.length;
            List = new int(MaxSize);
            for (int i = 0; i < length; i++)
            {List[i] = o.List[i];}
        }
        ~ListType()
        {
            delete [] List;
        }
};

int main()
{
    ListType ls(10);
    ls.insert(10);
    ls.insert(20);
    ls.insert(40);
    ls.insert_At(3, 30);
    ListType ql(ls);
    ls.print();
    ql.print();
    cout<<"_____________\n";
    ls.remove();
    ls.print();
    ql.print();
    cout<<"_____________\n";
    ls.remove_At(2);
    ls.print();
    ql.print();
    cout<<"_____________\n";
    ls.replac_At(2, 20);
    ls.print();
    ql.print();
    cout<<"_____________\n";


}