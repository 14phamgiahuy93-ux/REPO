# include <iostream>
# include <cstring>
using namespace std;
struct Mark{
    char id[16];
    char name[50];
    float mid;
    float fin;
};
void nhap(Mark*&a,int &n);
void xuat(Mark*a,int n);
float diemtong(Mark a,float w);
void bangdiem(Mark *a,int n,float &w);
void timtheoten(Mark* a, int n, const char* keyword);
void demketqua(Mark* a, int n, float w);
void sapXep(Mark *a, int n, float w);
void capNhat(Mark *a, int n, const char*id);
int main ()
{
    float w;
    int n;
    char keyword[50];
    char id[16];
    Mark*a= nullptr;
    cout<<"Nhap tu khoa can tim : ";cin.getline(keyword,50);
    cin.ignore();
    cout<<"Nhap id can tim : ";cin.getline(id,16);
    cin.ignore();
    nhap(a,n);
    bangdiem(a,n,w);
    timtheoten(a,n,keyword);
    demketqua(a,n,w);
    sapXep(a,n,w);
    capNhat(a,n,id);
    xuat(a,n);
    return 0;
}
void nhap(Mark*&a,int &n)
{
    cout<<"Nhap so luong sinh vien = ";cin>>n;
    cin.ignore();
    a= new Mark[n];
    for(int i=0;i<n;i++)
    {
        cout<<"Nhap thong tin sinh vien thu "<<i+1<<" :"<<endl;
        cout<<"Nhap id sinh vien :";cin.getline((a+i)->id, 16);;
        cout<<"Nhap ho ten sinh vien :";cin.getline((a+i)->name, 50);
        cout<<"Nhap diem giua ki cua sinh vien :";cin>>(a+i)->mid;
        cout<<"Nhap diem cuoi ki cua sinh vien :";cin>>(a+i)->fin;
        cin.ignore();
    }
}
void xuat(Mark*a,int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<"Sinh vien thu "<<i+1<<" :"<<endl;
        cout<<"Id sinh vien :"<<(a+i)->id<<endl;
        cout<<"Ho ten sinh vien :"<<(a+i)->name<<endl;
        cout<<"Diem giua ki :"<<(a+i)->mid<<endl;
        cout<<"Diem giua ki :"<<(a+i)->fin<<endl;
        cout<<"------------------------------"<<endl;
    }
}
float diemtong(Mark a,float w)
{
    return w*a.mid+(1-w)*a.fin;
}
void bangdiem(Mark *a,int n,float &w)
{   
    int choice;
    cout<<"Chon cach tinh diem:"<<endl;
    cout<<"1.Mid 30 va Fin 70"<<endl;
    cout<<"2.Mid 40 va Fin 60"<<endl;
    cout<<"3.Mid 50 va Fin 50"<<endl;
    cout<<"Nhap lua chon cua ban: "<<endl;
    cin>>choice; 
    switch(choice)
    {
        case 1:
            w=0.3;
            break;
        case 2:
            w=0.4;
            break;
        case 3:
            w=0.5;
            break;
        default :
            cout<<"Lua chon khong hop le!"<<endl;
    }
    cout<<"Bang diem cua sinh vien:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"Id sinh vien: "<<(a+i)->id<<endl;
        cout<<"Diem giua ki:" <<(a+i)->mid<<endl;
        cout<<"Diem cuoi ki: "<<(a+i)->fin<<endl;
        cout<<"Diem diem tong: "<<diemtong(a[i],w)<<endl;
        cout<<"------------------------------"<<endl;
    }
}
void timtheoten(Mark* a, int n, const char* keyword)
{
    cout << "ket qua tim kiem:\n ";
    for (int i = 0;i < n;i++)
    {
        if (strstr((a + i)->name,keyword)!=NULL)
            cout << (a + i)->id << "-" << (a + i)->name << endl;
    }

}
void demketqua(Mark* a, int n, float w)
{
   int dat = 0, khongdat = 0;
    for (int i = 0; i <n; i++) 
    {
        float tong = diemtong(a[i],w);
        if (tong >= 5)
            dat++;
        else khongdat++;
    }
   cout << "sv khong dat: " << khongdat << endl;
   cout << "sv dat: " << dat << endl;
}
void sapXep(Mark *a, int n, float w) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (diemtong(a[i], w) < diemtong(a[j], w)) {
                Mark tmp = a[i];
                a[i] = a[j];
                a[j] = tmp;
            }
}
void capNhat(Mark *a, int n, const char*id) {
    for (int i = 0; i < n; i++) {
        if (strcmp(a[i].id, id) == 0) {
            do {
                cout << "Mid: ";
                cin >> a[i].mid;
            } while (a[i].mid < 0 || a[i].mid > 10);

            do {
                cout << "Fin: ";
                cin >> a[i].fin;
            } while (a[i].fin < 0 || a[i].fin > 10);
            return;
        }
    }
    cout << "Khong tim thay ID";
}