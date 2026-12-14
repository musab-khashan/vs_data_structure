#include <iostream>
using namespace std;

struct node
{
    int data;
    node *link;
};

class circullorlist_2
{
    node *head;

    public :

    circullorlist_2()
    {head = nullptr;}
    void insert(int data)
    {
        node *c = new node;
        c ->data = data; 
        if (head == nullptr)
        {
            head = c;
            head ->link = head;
        }
        else 
        {
            node *p = head;
            while (p->link != head)
                p = p->link;
            p->link = c;
            c->link = head;
        }
    }
    void insert_first(int data)
    {
        node *c = new node;
        c->link = head;
        head = c;
    }
    void insert_At(int data, int loc)
    {
        node *p = head;
        int ctr = 1;

        while (p->link != head && ctr++ < loc)
            p= p->link;
        node *c = new node;
        c->data = data;
        c->link = p->link;
        p->link = c;
    }

    void del_end()
    {
        node *p = head;
        while (p->link->link != head)
            p= p->link;
        node *tem = p->link;
        p->link = head;
        delete tem;
    }
    void del_first()
    {
        node *p = head;
        head = p->link;
        delete p;
    }
    void del_At(int loc)
    {
        node *p = head;
        int ctr =1;
        while (p->link != head && ctr++ < loc)
            p= p->link;
        node *tem = p->link;
        p->link = tem->link;
        delete tem;
    }

    void print()
    {
        node *p = head;
        while (p->link != head)
        {
            cout <<p->data<<endl;
            p= p->link;
        }
        cout <<p->data<<endl;
    }
};


class circullorlist
{

    node *head;

    public :

    circullorlist()
    {head = nullptr;}
    void insert(int data)
    {
        if (head == nullptr)
        {
            head = new node;
            head->data = data;
            head->link = head;
        }else
        {
            node *c = new node;
            c->data = data;
            c->link = head->link;
            head->link = c;
        }
    }

    void insert_2(int data)
    {
        node *c = new node;
        c->data = data;
        if (head == nullptr)
        {
            head = c;
            c->link = head;
        }else{
            c->link =head->link;
            head->link =c;
        }
    }

    void print()
    {
        node *p = head;
        do
        {
            cout<<p->data<<endl;
            p = p->link;
        } while (p != head);
    }

    void del_end()
    {
        node *p = head->link;
        head->link = p->link;
        delete p;
    }
};

int main()
{
    int choise_case;
    cout<<"choise case [1] or [2]:\n"<<"case [1] : node4 -> node3 -> node2 ->head -> node4 .\n"<< "case [2] : head -> node1 -> node2 -> node3 -> head.\n"
        <<"your choise is :";
    cin >>choise_case;
    //node4 -> node3 -> node2 ->head -> node4;
    if (choise_case == 1)
    {
        circullorlist cl;
        cl.insert_2(10);
        cl.insert_2(20);
        cl.insert_2(30);
        cl.insert_2(40);
        cl.print();
        cl.del_end();
        cout <<"_________________"<<endl;
        cl.print();
    }
    else
    {
        circullorlist_2 cl;
        cl.insert(10);
        cl.insert(20);
        cl.insert(30);
        cl.insert(40);
        cl.print();
        cl.del_end();
        cout <<"_________________"<<endl;
        cl.print();

    }

    return 0;
}