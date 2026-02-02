#include<iostream>
#include <cmath>
#include <cstring>
#define maxn 1000
using namespace std;
struct sach{
    char MaS[20];
    char TenS[100];
    char LoaiS[20];
    char NXB[30];
    char Tacgia[30];
    int Sotrang;
    double Gia_tien;
};
void docfile(sach a[],int &n);
void sapxepTheoTacGia(sach a[], int n);
void tacgia(sach a[],int n);
void nxb(sach a[],int n);
void vietkhoenhat(sach a[],int n);
void loaisachdatnhat(sach a[],int n);
void dadangnhat(sach a[],int n);
int main()
{
    int n;
    sach a[maxn];
    docfile(a,n);
    sapxepTheoTacGia(a,n);//2
    tacgia(a,n);//3
    nxb(a,n);//4
    vietkhoenhat(a,n);//5
    loaisachdatnhat(a,n);//6
    dadangnhat(a,n);//7
    return 0;
}
void docfile(sach a[],int &n)
{
    FILE*f=fopen("sach.txt","r");
    if (f == NULL) {
        cout << "Khong mo duoc file!";
        return;}
    fscanf(f,"%d",&n);
    for(int i=0;i<n;i++)
    {
    fscanf(f,"%s %s %s %s %s %d %lf",a[i].MaS,a[i].TenS,a[i].LoaiS,a[i].NXB,a[i].Tacgia,&a[i].Sotrang,&a[i].Gia_tien);
    }
    fclose(f);
}
void sapxepTheoTacGia(sach a[], int n)
{
    for(int i = 0; i < n - 1; i++)
        for(int j = i + 1; j < n; j++)
        {
            if(strcmp(a[i].Tacgia, a[j].Tacgia) > 0 ||
               (strcmp(a[i].Tacgia, a[j].Tacgia) == 0 &&
                strcmp(a[i].TenS, a[j].TenS) > 0))
            {
                sach temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
}
void tacgia(sach a[],int n)
{
    int maxCount = 0;
    char tacgiaMax[40];
    for(int i = 0; i < n; i++)
    {
        int dem = 0;
        for(int j = 0; j < n; j++)
            if(strcmp(a[i].Tacgia, a[j].Tacgia) == 0)
                dem++;

        if(dem > maxCount)
        {
            maxCount = dem;
            strcpy(tacgiaMax, a[i].Tacgia);
        }
    }
    cout << "Tac gia co nhieu dau sach nhat: " << tacgiaMax << endl;
}
void nxb(sach a[],int n)
{
    int max = 0;
    char NXBMax[40];
    for(int i = 0; i < n; i++)
    {
        int dem = 0;
        for(int j = 0; j < n; j++)
            if(strcmp(a[i].NXB, a[j].NXB) == 0)
                dem++;

        if(dem > max)
        {
            max = dem;
            strcpy(NXBMax, a[i].NXB);
        }
    }
    cout << "Nha xuat ban co nhieu dau sach nhat: " << NXBMax<< endl;
}
void vietkhoenhat(sach a[],int n)
{
    int maxCount = 0;
    char tacgiaMax[40];
    for(int i = 0; i < n; i++)
    {
        int tong = 0;
        for(int j = 0; j < n; j++)
            if(strcmp(a[i].Tacgia, a[j].Tacgia) == 0)
                tong=tong+a[j].Sotrang;

        if(tong > maxCount)
        {
            maxCount = tong;
            strcpy(tacgiaMax, a[i].Tacgia);
        }
    }
    cout << "Tac gia viet khoe nhat: " << tacgiaMax<< endl;
}
void loaisachdatnhat(sach a[],int n)
{
    double maxCount = 0;
    char loaisachMax[40];
    for(int i = 0; i < n; i++)
    {
        double tong = 0;
        for(int j = 0; j < n; j++)
            if(strcmp(a[i].LoaiS, a[j].LoaiS) == 0)
                tong=tong+a[j].Gia_tien;

        if(tong > maxCount)
        {
            maxCount = tong;
            strcpy(loaisachMax, a[i].LoaiS);
        }
    }
    cout << "Loại sách có tổng giá trị tài sản lớn nhất: " << loaisachMax<< endl;
}
void dadangnhat(sach a[], int n)
{
    int maxCount = 0;
    char tacgiaMax[40];

    for(int i = 0; i < n; i++)
    {
        int dem = 0;
        char dsLoai[100][40];
        int soLoai = 0;

        for(int j = 0; j < n; j++)
        {
            if(strcmp(a[i].Tacgia, a[j].Tacgia) == 0)
            {
                int trung = 0;
                for(int k = 0; k < soLoai; k++)
                    if(strcmp(dsLoai[k], a[j].LoaiS) == 0)
                        trung = 1;

                if(!trung)
                {
                    strcpy(dsLoai[soLoai++], a[j].LoaiS);
                    dem++;
                }
            }
        }
        if(dem > maxCount)
        {
            maxCount = dem;
            strcpy(tacgiaMax, a[i].Tacgia);
        }
    }

    cout << "Tac gia da dang nhat: " << tacgiaMax<< endl;
    cout << "So loai sach khac nhau: " << maxCount << endl;

}