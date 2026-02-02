#include<iostream>
#include <fstream>
#include <cstring>
#include <climits>
using namespace std;
struct sanpham{
    char msp[10];
    char tensp[50];
    long soluong;
    long dongia;
    long thanhtien;
};
void tho(ofstream &f) //4.1
{
    f<<"Không có việc gì khó \n";
    f<<"Chỉ sợ lòng không bền \n";
    f<<"Đào núi và lấp biển \n";
    f<<"Quyết chí ắt làm nên";
    f.close();
}
void tho1(ifstream &fin) // bai 4.2
{
    char x[100];
    while(fin.getline(x,100))
    {
        cout<<x<<endl;
    }
}
int tho2(ifstream &fin) // bai 4.3
{
    int dem=0;
    char x[100];
    while(!fin.eof())
    {
        if(fin.getline(x,100))
            dem++;
    }
    return dem;
}
int tho3(ifstream &fin) // bai 4.4
{
    int dem=0;
    char x[100];
    while(!fin.eof())
    {
        fin>>x;
        dem++;
    }
    return dem;
}
void copy(ifstream &fin,ofstream &fout)// bai 4.5
{
    char x;
    while(!fin.eof())
    {   
        if(fin.get(x))
            fout.put(x);
    }
    cout << "Copy thanh cong!";
}
void timnam(const char* filename)// bai 4.6
{
    ifstream fin(filename);
    ofstream fout("temp.txt");
    if (!fin.is_open())
    {
        cout << "Khong mo duoc file!\n";
        return;
    }

    char x[100];
    while (fin>>x)
    {
        if(strcmp(x,"1980")==0)
        {
            strcpy(x,"1985");
        }
        fout<<x<<" ";
    }
    fin.close();
    fout.close();
    ifstream fin2("temp.txt");
    ofstream fout2(filename);

    while (fin2 >> x)
        fout2 << x << " ";

    fin2.close();
    fout2.close();
    cout << "Da thay xong!";
}
void themdong(const char* filename)// 4.7
{
    ofstream fout(filename,ios::app);
    if(!fout.is_open())
    {
        cout<<"Khong the mo dc file!";
        return ;
    }
    fout<<"\n Dmm";
    fout.close();
    cout<<"Da them xong"<<endl;
}
void sapxep(const char* filename)// bai 4.8
{
    ifstream fin(filename);
    if(!fin.is_open())
    {
        cout<<"Khong the doc dc file!";
        return ;
    }
    int n=0;
    char a[100][200];
    while(fin.getline(a[n],200))
    {
        n++;
    }
    fin.close();
    for (int i = 0; i < n - 1; i++)
    {
    for (int j = i + 1; j < n; j++)
    {
        if (strcmp(a[i], a[j]) > 0)
        {
            char temp[200];
            strcpy(temp, a[i]);
            strcpy(a[i], a[j]);
            strcpy(a[j], temp);
        }
    }
    }
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<endl;;
    }
}
void copy4(const char* f1,const char* f2,const char* f3,const char* f4,const char* filename) // bai 4.9
{
    ifstream fin1(f1);
    ifstream fin2(f2);
    ifstream fin3(f3);
    ifstream fin4(f4);
    ofstream fout(filename);
    if(!fin1 || !fin2 || !fin3 || !fin4 || !fout)
    {
    cout << "Khong mo duoc file!";
    return;
    }
    char a;
    while(fin1.get(a))
    {
        fout.put(a);
    }
    fout<<"\n";
        while(fin2.get(a))
    {
    fout.put(a);
    }
    fout<<"\n";
    while(fin3.get(a))
    {
        fout.put(a);
    }
    fout<<"\n";
    while(fin4.get(a))
    {
        fout.put(a);
    }
    fout<<"\n";
    fin1.close();
    fin2.close();
    fin3.close();
    fin4.close();
    fout.close();
}
void tronfile(const char* filename)// bai 4.10
{
    ifstream fin(filename,ios::binary);
    if (!fin)
    {
        cout << "Khong mo duoc file goc!";
        return ;
    }

    int chunkSize;
    cout << "Nhap kich thuoc moi file (byte): ";
    cin >> chunkSize;

    char buffer;
    int count;
    int fileIndex = 1;

    ofstream fout;
    string outName;

    while (!fin.eof())
    {
        outName = "D:/c/part_" + to_string(fileIndex) + ".txt";
        fout.open(outName, ios::binary);

        if (!fout)
        {
            cout << "Khong tao duoc file con!";
            return ;
        }

        count = 0;
        while (count < chunkSize && fin.get(buffer))
        {
            fout.put(buffer);
            count++;
        }

        fout.close();
        fileIndex++;
    }

    fin.close();
    cout << "Da chia file xong!";
}
int demdong(const char* filename) // bai 4.11
{
    ifstream fin(filename);
    if(!fin.is_open())
    {
        cout<<"Khong the mo dc file!";
        return 0;
    }
    char keyword[50],line[100];
    int dem=0;
    cin.getline(keyword,50);
    while(!fin.eof())
    {   
        if(fin.getline(line,100))
        {   
            dem++;
            if(strstr(line,keyword)!=NULL)
            {
                cout << "\"" << keyword << "\" is in line: " << dem << endl;
                break; 
            }
        }
    }
    fin.close();
}
void ma_hoa(const char* filename,int n)// bai 4.12
{
    ifstream fin(filename,ios::binary);
    ofstream fout("D:/c/encrypted_test.txt",ios::binary);
    if(!fin.is_open()||!fout.is_open())
    {
        cout<<"Khong mo duoc file";
        return;
    }
    char x;
    while(!fin.eof())
    {
        if(fin.get(x))
        {  
            unsigned char temp=(unsigned char)x+n;
            if(temp>255)
                temp=0;
            fout.put((char)temp);
        }
    }
    fin.close();
    fout.close();
}
void giai_ma(const char* filename,int n)// bai 4.13
{
    ifstream fin(filename,ios::binary);
    ofstream fout("D:/c/encrypted_test_giai_ma.txt",ios::binary);
    if(!fin.is_open()||!fout.is_open())
    {
        cout<<"Khong mo duoc file";
        return;
    }
    char x;
    while(!fin.eof())
    {
        if(fin.get(x))
        {  
            int temp=(unsigned char)x-n;
            if(temp<0)
                temp=255;
            fout.put((char)temp);
        }
    }
    fin.close();
    fout.close();
}
void in_bang(const char* filename) //  bai 4.14
{
     ifstream fin(filename);
    if(!fin.is_open())
    {
        cout<<"Khong mo duoc file";
        return;
    }
    char c[100];
    while(!fin.eof())
    {
        if(fin.getline(c,100))
        {
            for(int i=0;c[i]!='\0';i++)
            {
                if (c[i] == ',')
                cout << "\t";  
                else
                cout <<c[i];
                
            }
            cout << endl;
        }
    }
    fin.close();
}
double tbc(const char* filename)// bai 4.15
{
    int dem=0;
    ifstream fin(filename);
    if(!fin.is_open())
    {
        cout<<"Khong mo duoc file";
        return -1;
    }
    int tong=0;
    int x;
    double s=0;
    while(!fin.eof())
    {
        if(fin>>x)
        {
            dem++;
            tong=tong+x;

        }
    }
    s=tong/dem*1.0;
    return s;
}
void maxmin(const char* filename) // bai 4.16
{
    ifstream fin(filename);
    if(!fin.is_open())
    {
        cout<<"Khong mo duoc file";
        return ;
    }
    int max=INT_MIN;
    int min=INT_MAX;
    double tong=0;int dem=0;
    int x,n,a[100];
    fin>>n;
    while(!fin.eof())
    {
        if(fin>>x)
        {
            a[dem++]=x;
            if(max<x) max=x;
            if(min>x) min=x;
            tong=tong+x;
        }
    }
    fin.close();
    for(int i=0;i<dem-1;i++)
    for(int j=i+1;j<dem;j++)
    {
        if(a[i]>a[j])
        {
            int temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }
    }
    ofstream fout(filename);
    if(!fout.is_open())
    {
        cout<<"Khong mo duoc file";
        return ;
    }
    fout<<"\n"<<n<<endl;
    double s=tong/dem*1.0;
    for(int i=0;i<dem;i++)
    {
        fout<<a[i]<<endl;
    }
    fout<<"\n"<<"Min: "<<min<<endl;
    fout<<"Max: "<<max<<endl;
    fout<<"Ave: "<<s;
    fout.close();
}
void dem(const char* filename)// bai 4.17
{   
ifstream fin(filename);
    ofstream fout(filename,ios::app);
    if(!fout.is_open()||!fin.is_open())
    {
        cout<<"Khong mo duoc file";
        return ;
    }
    int dem=0,dem1=0,dem2=0,dem3=0;
    char x,n;
    char line[100];
    while(!fin.eof())
    {
        if(fin.get(x))
        {   
            if(x==' '||x=='\n') dem1++;
            if (x=='u'||x=='e'||x=='a'||x=='o'||x=='i'|| x=='U'||x=='E'||x=='A'||x=='O'||x=='I')
            {
            dem2++;  
            }
            else dem3++;
        }
    }
    fin.clear();
    fin.seekg(0);
    while(!fin.eof())
    {
        if(fin.getline(line,100))
            dem++;
    }
    fin.close();
    fout<<"\n"<<"Number of lines: "<<dem<<endl;
    fout<<"Number of words "<<dem1<<endl;
    fout<<"Number of vowels "<<dem2<<endl;
    fout<<"Number of consonants "<<dem3<<endl;
    fout.close();
}
void viethoa(const char* filename,const char* filename1)// bai 4.18
{
    ifstream fin(filename);
    ofstream fout(filename1);
    if(!fin.is_open())
    {
        cout<<"Khong mo duoc file";
        return;
    }
    char c[100];
    while(!fin.eof())
    {
        if(fin.getline(c,100))
        {
            int n=strlen(c);
            if(c[0]>='a'&&c[0]<='z') c[0]=c[0]-32;
            for(int i=1;i<n-1;i++)
            {
                if (c[i] == '.'||c[i]=='!'||c[i]=='?') c[i+1]=c[i+1]-32;
            }
            for(int i=0;i<n;i++)
                fout<<c[i];
        }
        fout<<'\n';
    }
    fin.close();
    fout.close();
}
void mang2chieu(const char* filename) // bai 4.19
{
    ifstream fin(filename);
    ofstream fout(filename,ios::app);
    if(!fin.is_open())
    {
        cout<<"Khong mo duoc file";
        return;
    }
    int m,n,sum=0;
    int maxreal=INT_MIN;
    int minreal=INT_MAX;
    int a[100][100];
    fin>>m;
    fin>>n;
    for(int i=0;i<m;i++)
    for(int j=0;j<n;j++)
    {
        fin>>a[i][j];
    }
    fin.close();
    fout<<"\n"<<"Tong dong: "<<endl;
    for(int i=0;i<m;i++)
    {
        int tong=0;
        int max=INT_MIN;
        int min=INT_MAX;
        for(int j=0;j<n;j++)
        {
            tong=tong+a[i][j];
            if(max<a[i][j]) max=a[i][j];
            if(min>a[i][j]) min=a[i][j];
        }
        fout<<"Dong "<<i+1<<" :"<<endl;
        fout<<"\t"<<"Lon nhat: "<<max<<endl;
        fout<<"\t"<<"Lon nho: "<<min<<endl;
        fout<<"\t"<<"Tong: "<<tong<<endl;
        if(maxreal<max) maxreal =max;
        if(minreal>min) minreal =min;
        sum+=tong;
    }
    fout<<"Tong cot: "<<endl;
    for(int i=0;i<n;i++)
    {
        int tong=0;
        int max=INT_MIN;
        int min=INT_MAX;
        for(int j=0;j<m;j++)
        {
            tong=tong+a[j][i];
            if(max<a[j][i]) max=a[j][i];
            if(min>a[j][i]) min=a[j][i];
        }
        fout<<"Cot "<<i+1<<" :"<<endl;
        fout<<"\t"<<"Lon nhat: "<<max<<endl;
        fout<<"\t"<<"Lon nho: "<<min<<endl;
        fout<<"\t"<<"Tong: "<<tong<<endl;
    }
    int s = 0,tong=0;
    for(int i = 0; i < n; i++)
    {
    s += a[i][n - 1 - i];
    }

    for(int i = 0; i < n; i++)
    {
    tong += a[i][i];
    }
    fout<<"Tong cong: "<<sum<<endl;
    fout<<"Tong duong cheo chinh: "<<tong<<endl;
    fout<<"Tong duong cheo phu: "<<s<<endl;
    fout<<"So lon nhat: "<<maxreal<<endl;
    fout<<"So nho nhat: "<<minreal<<endl;
    // phrase 2
    int k,x;
    cout<<"Nhap dong can xoa =";cin>>k;
    k--;
    fout << m - 1 << " " << n << endl;
    for(int i = 0; i < m; i++)
    {
        if(i == k) continue; 
        for(int j = 0; j < n; j++)
            fout << a[i][j] << " ";
        fout << endl;
    }
    cout<<"Nhap cot can xoa =";cin>>x;
    x--;
    fout << m << " " << n-1<< endl;
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
            if(j != x)   
                fout << a[i][j] << " ";
        fout << endl;
    }


    //
    int dem=0,c[m*n]={0};
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            c[dem++]=a[i][j];
        }
    }
    for(int i=0;i<dem-1;i++)
    for(int j=i+1;j<dem;j++)
    {
        if(c[i]>c[j]) 
        {
            int temp=c[i];
            c[i]=c[j];
            c[j]=temp;
        }
    }
    dem=0;
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            a[i][j]=c[dem++];
        }
    }
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
                fout << a[i][j] << " ";
        fout << endl;
    }


//
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n-1;j++)
            for(int k=j+1;k<n;k++)
                if(a[i][j]>a[i][k])
                {
                    int temp=a[i][j];
                    a[i][j]=a[i][k];
                    a[i][k]=temp;
                }
    }
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
                fout << a[i][j] << " ";
        fout << endl;
    }


//
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m-1;j++)
            for(int k=j+1;k<m;k++)
                if(a[j][i]>a[k][i])
                {
                    int temp=a[j][i];
                    a[j][i]=a[k][i];
                    a[k][i]=temp;
                }
    }
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
                fout << a[i][j] << " ";
        fout << endl;
    }
    fout.close();
}
void dichDongPhai(const char* inFile, const char* outFile, int k) // bai 4.19
{
    ifstream fin(inFile);
    ofstream fout(outFile);

    int m, n;
    fin >> m >> n;

    int a[100][100], b[100][100];

    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++)
            fin >> a[i][j];

    k %= n; // tránh k lớn

    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++)
            b[i][j] = a[i][(j - k + n) % n];//new[j] = a[i][(j + k) % n];(dich trai) new[i] = a[(i - k + m) % m][j];(dich xuong) new[i] = a[(i + k) % m][j];dich len

    // ghi ra file
    fout << m << " " << n << endl;
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
            fout << b[i][j] << " ";
        fout << endl;
    }

    fin.close();
    fout.close();
}
void nhap(const char* filename,int &n) // bai 4.20
{
    sanpham sp;
    ofstream fout(filename,ios::binary);
    if (!fout) {
        cout << "Khong mo duoc file!\n";
        return;
    }
    cout<<"Nhap so phan tu = ";cin>>n;
    cin.ignore();
    for(int i=0;i<n;i++)
    {
        cout<<"Nhap thong tin cua san pham thu "<<i+1<<":"<<endl;
        cout<<"Nhap ma san pham: ";cin.getline(sp.msp,10);
        cout<<"Nhap ten san pham: ";cin.getline(sp.tensp,100);
        cout<<"Nhap so luong san pham: ";cin>>sp.soluong;
        cout<<"Nhap so don gia san pham: ";cin>>sp.dongia;
        cin.ignore();
        sp.thanhtien=sp.soluong*sp.dongia;
        fout.write((char*)&sp,sizeof(sanpham));
    }
    fout.close();
}
void xuat(const char* filename)
{
    ifstream fin(filename,ios::binary);
    if (!fin) {
        cout << "Khong mo duoc file!\n";
        return;
    }
    sanpham sp;
    while(fin.read((char*)&sp,sizeof(sanpham)))
    {
        cout<<"Ma san pham: "<<sp.msp<<endl;
        cout<<"Ten san pham: "<<sp.tensp<<endl;
        cout<<"So luong san pham = "<<sp.soluong<<endl;
        cout<<"So don gia san pham = "<<sp.dongia<<endl;
        cout<<"Tong thanh tien = "<<sp.thanhtien<<endl;
        cout<<"_______________________________"<<endl;
    }
    fin.close();
}
void timsp(const char* filename)
{
    ifstream fin(filename,ios::binary);
    if (!fin) {
        cout << "Khong mo duoc file!\n";
        return;
    }
    sanpham sp;
    char keyword[100];
    cout<<"Nhap tu khoa can tim: ";
    cin.ignore();
    cin.getline(keyword,100);
    bool found = false;
    while(fin.read((char*)&sp,sizeof(sanpham)))
    {
        if(strstr(sp.tensp,keyword)!=NULL)
        {
            cout << "\n--- SAN PHAM TIM DUOC ---\n";
            cout << "Ma SP: " << sp.msp << endl;
            cout << "Ten SP: " << sp.tensp << endl;
            cout << "So luong: " << sp.soluong << endl;
            cout << "Don gia: " << sp.dongia << endl;
            cout << "Thanh tien: " << sp.thanhtien << endl;
            found = true;
        }
    }
    if (!found)
        cout << "Khong tim thay san pham!\n";
    fin.close();
}
sanpham nhap1SP()
{
    sanpham sp;
    cin.ignore();

    cout << "Ma SP: ";
    cin.getline(sp.msp, 10);

    cout << "Ten SP: ";
    cin.getline(sp.tensp, 100);

    cout << "So luong: ";
    cin >> sp.soluong;

    cout << "Don gia: ";
    cin >> sp.dongia;

    sp.thanhtien = sp.soluong * sp.dongia;
    return sp;
}
void chensp(const char* filename,int n)
{
    ifstream fin(filename,ios::binary);
    if (!fin) {
        cout << "Khong mo duoc file!\n";
        return;
    }
    sanpham a[100];
    for(int i=0;i<n;i++)
        fin.read((char*)&a[i],sizeof(sanpham));
    fin.close();
    int k;
    cout<<"Nhap vi tri can chen = ";cin>>k;
    if (k < 0 || k > n) {
        cout << "Vi tri khong hop le!\n";
        return;
    }
    sanpham spMoi = nhap1SP();
    for(int i=n;i>k;i--)
    {
        a[i]=a[i-1];
    }
    a[k]=spMoi;
    n++;
    ofstream fout(filename, ios::binary);
    for (int i = 0; i < n; i++) {
        fout.write((char*)&a[i], sizeof(sanpham));
    }
    fout.close();

    cout << "Them san pham thanh cong!\n";
}
void xoasp(const char* filename,int n)
{
    ifstream fin(filename,ios::binary);
    if (!fin) {
        cout << "Khong mo duoc file!\n";
        return;
    }
    sanpham a[100];
    for(int i=0;i<n;i++)
        fin.read((char*)&a[i],sizeof(sanpham));
    fin.close();
    int k;
    cout<<"Nhap vi tri can xoa = ";cin>>k;
    if (k < 0 || k >= n) {
        cout << "Vi tri khong hop le!\n";
        return;
    }
    for(int i=k;i<n-1;i++)
    {
        a[i]=a[i+1];
    }
    n--;
    ofstream fout(filename, ios::binary);
    for (int i = 0; i < n; i++) {
        fout.write((char*)&a[i], sizeof(sanpham));
    }
    fout.close();

    cout << "Xoa san pham thanh cong!\n";
}
void capnhatsp(const char* filename)
{
    ifstream fin(filename,ios::binary);
    if (!fin) {
        cout << "Khong mo duoc file!\n";
        return;
    }
    sanpham a[100];
    int n=0;
    while(fin.read((char*)&a[n],sizeof(sanpham)))
    {
        n++;
    }
    fin.close();
    char keyword[100];
    cout<<"Nhap ma san pham can cap nhat: ";
    cin.ignore();
    cin.getline(keyword,100);
    int chose;
    bool found=false;
    for(int i=0;i<n;i++)
    {
        if(strcmp(a[i].msp,keyword)==0)
        {
            found = true;
            cout<<"Bang lua chon:"<<endl;
            cout<<"1.Giam so luong san pham"<<endl;
            cout<<"2.Tang so luong san pham"<<endl;
            cout<<"3.Thay doi gia san pham"<<endl;
            cout<<"Nhap lua chon cua ban: ";cin>>chose;
            switch(chose)
            {
                case 1:
                {
                    int k;
                    cout<<"Nhap so luong can giam:";cin>>k;
                    a[i].soluong=a[i].soluong-k;
                    break;
                }
                case 2:
                {
                    int k;
                    cout<<"Nhap so luong can tang:";cin>>k;
                    a[i].soluong=a[i].soluong+k;
                    break;
                }
                case 3:
                {
                    cout<<"Nhap don gia moi cho san pham:";cin>>a[i].dongia;
                    break;
                }
                default:
                    cout<<"Lua chon khong hop le!"<<endl;
            }
            a[i].thanhtien=a[i].soluong*a[i].dongia;
            break;
        }
    }
    if (!found) {
        cout << "Khong tim thay san pham!\n";
        return;
    }
    ofstream fout(filename, ios::binary);
    for (int i = 0; i < n; i++) {
        fout.write((char*)&a[i], sizeof(sanpham));
    }
    fout.close();
    cout << "Cap nhat san pham thanh cong!\n";
}
int main()
{
    int n;
    ofstream f("D:/c/tho.txt");
    if(!f.is_open())
    {
        cout<<"Khong the mo dc file!";
        return 0;
    }
    tho(f);
    ifstream fin("D:/c/tho.txt");
     if(!fin.is_open())
    {
        cout<<"Khong the doc dc file!";
        return 0;
    }
    ofstream fout("D:/c/thocopy.txt");
    if(!fout.is_open())
    {
        cout<<"Khong the mo dc file!";
        return 0;
    }
    //tho1(fin);

    fin.clear();
    fin.seekg(0);
    ///cout<<tho2(fin)<<endl;

    fin.clear();
    fin.seekg(0);
    //cout<<tho3(fin)<<endl;

    fin.clear();
    fin.seekg(0);
    //copy(fin,fout);

    fin.close();
    fout.close();
    //timnam("D:/c/CPlus.txt");
    //themdong("D:/c/CPlus.txt");
    //sapxep("D:/c/tho.txt");
    //demdong("D:/c/tho.txt");
    //int n;
    //cout<<"Nhap n =";
    //cin>>n;
    //ma_hoa("D:/c/tho.txt",n);
    //giai_ma("D:/c/encrypted_test.txt",n);
    //in_bang("D:/c/ex4-14.txt");
    //cout<<tbc("D:/c/tbc.txt");
    //maxmin("D:/c/tbc.txt");
    //dem("D:/c/vcl.txt");
    //viethoa("D:/c/vcl.txt","D:/c/baitap4-18.txt");
    //mang2chieu("D:/c/end.txt");
    //nhap("D:/c/baitap4-20.txt");
    //xuat("D:/c/baitap4-20.txt");
    timsp("D:/c/baitap4-20.txt");
    return 0;
}
