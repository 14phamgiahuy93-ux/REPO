#include <iostream>
#include <cmath>
using namespace std;
struct node{
    int data;
    node *next;
    node(int val): data(val),next(NULL){};
};
void insert_head(node *&Head,int x)
{
    node *p= new node(x);
    if(Head==NULL)
    {
        Head=p;
        return;
    }
    p->next=Head;
    Head=p;
}
void insert_tail(node *&Head,node *&Tail,int x)
{
    node *p= new node(x);
    if(Head==NULL)
    {
        Head=Tail=p;
        return;
    }
    Tail->next=p;
    Tail=p;
}
void insert_sort(node *&Head,node *&Tail,int x) // bài 1
{
    node *p=new node(x);
    if(Head==NULL)
    {
        Head=p;
        Tail=p;
        return;
    }
    if (x < Head->data)
    {
        p->next = Head;
        Head = p;
        return;
    }
    if(x>Tail->data)
    {
        Tail->next=p;
        Tail=p;
        return;
    }
    else
    {
        for(node *q=Head;q->next!=NULL;q=q->next)
        {
            if(q->next->data>x)
            {
                p->next=q->next;
                q->next=p;
                return;
            }
        }
    }
}
void delete_node(node *&Head,int x)
{   node *p= Head,*q;
    if(Head->data==x)
    {
        q=Head;
        Head=Head->next;
        delete q;
        cout<<"!";
        return;
    }
    while(p->next->data!=x&&p->next!=NULL)
    {
        p=p->next;
    }
    if(p->next!=NULL)
    {

        q=p->next;
        p->next=q->next;
        delete q;
    }
}
bool timx(node*Head,int x)// bài 2
{
    for(node *p=Head;p!=NULL;p=p->next)
    {
        if(p->data==x)
            return 1;
    }
    return 0;
}
void xoa_x(node*&Head,int x)// bài 3
{
    node *p= Head,*q;
    while(Head->data==x)
    {
        q=Head;
        Head=Head->next;
        delete q;
    }
    while(p->next!=NULL)
    {
        if(p->next->data==x)
        {
            q=p->next;
            p->next=q->next;
            delete q;
        }
        else
            p=p->next;
    }
}
int songuyento(int n) // bài 4
{
    if(n<2) return 0;
    int k=sqrt(n);
    for(int i=2;i<=k;i++)
        if(n%i==0) return 0;
    return 1;
}
void print_nguyento(node*Head) // bài 4
{
    for(node*p=Head;p!=NULL;p=p->next)
    {   
        if(songuyento(p->data))
            cout<<p->data<<" ";
    }
}
int max(node*Head) // bài 5
{
    int max=Head->data;
    for(node*p=Head;p!=NULL;p=p->next)
    {
        if(max<p->data)
            max=p->data;
    }
    return max;
}
void delete_trung(node *&Head,int x) // bài 6
{
    if(Head == NULL) return;
    node *p= Head,*q;
    int dem=0;
    for(node*i=Head;i!=NULL;i=i->next)
    {
        if(i->data==x)
            dem++;
    }
    while(Head != NULL&&Head->data==x&&dem>1)
    {
        q=Head;
        Head=Head->next;
        delete q;
        dem--;
    }
    p=Head;
    while(p->next!=NULL)
    {
        if(p->next->data==x)
            {
                q=p->next;
                p->next=q->next;
                delete q;
                dem--;
                if(dem==1) return;
            }
        else
            p=p->next;
    }
}
void sapxep(node *Head) // bài 7
{
    if(Head == NULL || Head->next == NULL) return;
    for(node*p=Head;p->next!=NULL;p=p->next)
    for(node*q=p->next;q!=NULL;q=q->next)
    {
        if((p->data)>(q->data))
        {
            int tem=p->data;
            p->data=q->data;
            q->data=tem;
        }
    }
}
void print(node *Head)
{
    for(node*p=Head;p!=NULL;p=p->next)
    {
        cout<<p->data<<" ";
    }
}
int main ()
{   int x,n=11;
    cout<<"Nhap x = ";
    cin>>x;
    node *Head=NULL,*Tail=NULL;
    int a[50]={2,3,4,6,9,0,1,5,2,2,2};
    for(int i=0;i<n;i++)
    {
        insert_tail(Head,Tail,a[i]);
    }
    //delete_node(Head,x);
    if(timx(Head,x))
        cout<<x<<" có trong dãy"<<endl;
    else
        cout<<x<<" không có trong dãy"<<endl;
    //xoa_x(Head,x);
    //print(Head);
    //print_nguyento(Head);
    //cout<<max(Head);
    //delete_trung(Head,x);
    sapxep(Head);
    print(Head);
    return 0;
}