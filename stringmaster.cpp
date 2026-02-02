#include<iostream>
using namespace std;
#include <cstring>
#include <stack>
int n;
string s;
void chen1(char a[],int &n,int k,char x)
{
    for(int i=n;i>k;i--)
        a[i]=a[i-1];
    a[k]=x;
    n++;    
}
void daochuoi(char st[10])//bài 1
{
    int n=strlen(st);
    char temp;
    for(int i=0;i<n/2;i++)
    {
        temp=st[i];
        st[i]=st[n-1];
        st[n-1]=temp;
        n--;
    }
}
void chenchu(char st[])// bài 2
{
    int n=strlen(st);
    for(int i=0;i<n;i++)
    {
        if(st[i]>='a'&&st[i]<='z')
        {   if(st[i]=='z')
                st[i]='a';
            else
                st[i]=st[i]+1;
        }
        else if(st[i] >= 'A' && st[i] <= 'Z')
        {
            if(st[i] == 'Z')
                st[i] = 'A';
            else
                st[i] = st[i] + 1;
        }
    }   
}
void viethoa(char st[])//bai 3
{
    if(st[0]>='a'&&st[0]<='z') st[0]=st[0]-32;
    for(int i=0;st[i]!=0;i++)
    {
        if(st[i]==' '&&st[i+1]>='a'&&st[i+1]<='z')
            st[i+1]=st[i+1]-32;
    }
}
void timtudainhat(char st[])// bai 4
{
    int max=0;
    int dem=0;
    int n=strlen(st);
    int c,b;
    for(int i=0;i<n;i++)
    {
        if(st[i]==' ')
            {
            if(max<dem)
                {
                    c=i-1;
                    max=dem;
                }
            dem=0;
            }
        else
            dem++;
    }
    if(max < dem) c = n - 1;
    for(int i=c;i>=0;i--)
    {
        if(st[i]==' ')
        {
            b=i+1;
            break;
        }
    }
    for(int i=b;i<=c;i++)
    {
        cout<<st[i];
    }
    
}
void sapxep(char st[])//bai 5
{
    int n=strlen(st);
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)
    {
        if(st[i]>st[j])
        {char temp=st[i];
            st[i]=st[j];
            st[j]=temp;
        }
    }
}
int kt(char a[])// bai 6
{
    int n=strlen(a);
    for(int i=0;i<n-4;i++)
    {
        if(a[i]=='e'&&a[i+3]=='g'||a[i]=='g'&&a[i+3]=='e')
            return 1;
    }
    return 0;
}
int demnguyenam(char a[])// bai 7
{
    int dem=0;
    int n=strlen(a);
    for(int i=0;i<n;i++)
    {
        if(a[i]=='u'||a[i]=='e'||a[i]=='a'||a[i]=='o'||a[i]=='i'||a[i]=='A'||a[i]=='O'||a[i]=='I'||a[i]=='U'||a[i]=='E')
            dem++;
    }
    return dem;
}
int demtu(char a[])// bai 8
{
    int n=strlen(a);
    int tu=0;
    int dem=0;
    for(int i=0;i<=n;i++)
    {
        dem++;
        if(a[i]==' '&&a[i+1]>='a'&&(a[i+1]<='z'||(a[i+1]>='A'&&a[i+1]<='Z')))
        {
            tu++;
            dem=0;
        }
    }
    if(dem!=0)
    {
        tu++;
    }
    return tu;
}
bool timtugiongnhau(char a[]) // bai 9
{
    int n=strlen(a);
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)
    {
        if(a[i]==a[j])
            return true;
    }
    return false;
}
int chuoiPalin(char st[])//bài 10
{
    int n=strlen(st);
    for(int i=0;i<n/2;i++)
    {
        if(st[i]!=st[n-1-i])
            return 0;
    }
    return 1;
}
void maxlap(char st[])// bai 11
{
    int n=strlen(st);
    int max=0,dem=0,e=-1,b=0;
    for(int i=0;i<n-1;i++)
    {
        for(int j=i+1;st[j]!=' '&& st[j]!='\0';j++)
        {
            if(st[i]==st[j])
            {
                dem++;
                if(max<dem)
                {
                    max=dem;
                    e=j;
                }

            }
        }
        dem=0;
    }
    for(int i=e;i>=0;i--)
    {
        if(st[i]==' ')
        {
            b=i+1;
            break;
        }
    }
    if(e == -1)
    {
        cout << "Khong co ky tu lap!";
        return;
    }
    for(int i=b;i<=e;i++)
    {
        cout<<st[i]<<" ";
    }

}
void chenngang(char a[]) // bai 12
{
    int n=strlen(a);
    for(int i=0;i<n-1;i++)
    {
        if(a[i]%2!=0&&a[i+1]%2!=0)
            chen1(a,n,i+1,'-');
        i++;
    }
}
void chuhoathuong(char st[])// bai 13
{
    for(int i=0;st[i]!=0;i++)
    {
        if(st[i]>='a'&&st[i]<='z')
            st[i]=st[i]-32;
        else if(st[i]>='A'&&st[i]<='Z')
            st[i]=st[i]+32;
    }
}
int tong(char a[])// bai 14
{
    int sum=0,tong=0;
    for(int i=0;a[i]!=0;i++)
    {
        if(a[i]==' ')
            {
                sum=sum+tong;
                tong=0;
            }
        else if(isdigit(a[i]))
                tong=tong*10+(a[i]-'0');
    }
    sum+=tong;
    return sum;
}
void docSo(int n) // bai 15
{
    string donvi[] = {
        "Zero","One","Two","Three","Four",
        "Five","Six","Seven","Eight","Nine"
    };

    string dacbiet[] = {
        "Ten","Eleven","Twelve","Thirteen","Fourteen",
        "Fifteen","Sixteen","Seventeen","Eighteen","Nineteen"
    };

    string chuc[] = {
        "","","Twenty","Thirty","Forty",
        "Fifty","Sixty","Seventy","Eighty","Ninety"
    };

    if(n < 10)
    {
        cout << donvi[n];
    }
    else if(n < 20)
    {
        cout << dacbiet[n - 10];
    }
    else if(n < 100)
    {
        cout << chuc[n / 10];
        if(n % 10 != 0)
            cout << " " << donvi[n % 10];
    }
    else
    {
        cout << "So qua lon!";
    }
}
void sinh(int mo, int dong)// bai 17
{
    if (s.length() == 2 * n)
    {
        cout << s << endl;
        return;   // ⬅️ DÒNG CỰC KỲ QUAN TRỌNG
    }

    if (mo < n)
    {
        s.push_back('[');
        sinh(mo + 1, dong);
        s.pop_back();
    }

    if (dong < mo)
    {
        s.push_back(']');
        sinh(mo, dong + 1);
        s.pop_back();
    }
}
int longestValidBrackets(string s)// bai 18
{
    stack<int> st;
    st.push(-1);   // mốc ban đầu
    int maxLen = 0;

    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] == '[')
        {
            st.push(i);
        }
        else if (s[i] == ']')
        {
            st.pop();

            if (!st.empty())
            {
                int len = i - st.top();
                if (len > maxLen)
                    maxLen = len;
            }
            else
            {
                // reset mốc nếu gặp dấu ] lỗi
                st.push(i);
            }
        }
    }
    return maxLen;
}
bool laNguyenAm(char c)
{
    return (c=='u'||c=='e'||c=='o'||c=='a'||c=='i'||
            c=='U'||c=='E'||c=='O'||c=='A'||c=='I');
}

void daonguoc(char a[])// bai 19
{
    int i = 0;
    int j = strlen(a) - 1;

    while (i < j)
    {
        if (!laNguyenAm(a[i]))
            i++;
        else if (!laNguyenAm(a[j]))
            j--;
        else
        {
            char temp = a[i];
            a[i] = a[j];
            a[j] = temp;
            i++;
            j--;
        }
    }
}
int expandCenter(string s, int left, int right)//bai 20
{
    while (left >= 0 && right < s.length() && s[left] == s[right])
    {
        left--;
        right++;
    }
    return right - left - 1;   // độ dài palindrome
}

int longestPalindrome(string s)//bai 20
{
    int maxLen = 0;

    for (int i = 0; i < s.length(); i++)
    {
        // Palindrome lẻ: tâm tại i
        int len1 = expandCenter(s, i, i);

        // Palindrome chẵn: tâm giữa i và i+1
        int len2 = expandCenter(s, i, i + 1);

        int len = max(len1, len2);
        if (len > maxLen)
            maxLen = len;
    }
    return maxLen;
}
int ktchuoicon(char a[],char b[])// bài 21
{
    
    int i = 0;   // duyệt chuỗi a
    int j = 0;   // duyệt chuỗi b

    int n = strlen(a);
    int m = strlen(b);
    while(i<n&&j<m)
    {
        if(a[i]==b[j]) j++;
        i++;
    }
    if(j==m) return 1;
    else return 0;

}
void xoapt(char a[],int &n,int k)//bài 22
{
    for(int i=k;i<n-1;i++)
        a[i]=a[i+1];
    n--;
    a[n] = '\0';
}
void xoaktdb(char a[])// bài 22
{
    int i=0;
    int n=strlen(a);
    while(i<n)
    {
        if((a[i]>='a'&&a[i]<='z')||(a[i]>='A'&&a[i]<='Z'))
            i++;
        else
            xoapt(a,n,i);
    }
}
void ktchuoi(char a[],char b[])// bài trên lớp
{
    int n=strlen(a);
    int m=strlen(b);
    char st[10];
    int dem=0;
    for(int i=0;i<n/2;i++)
    {
        for(int j=0;j<m/2;j++)
            if(a[i]==b[j])
                st[dem++]=a[i];
    }
    for(int i=0;i<=dem;i++)
        cout<<st[i];
}
void noiChuoi(char a[], char b[])//bai 23
{
    int i = strlen(a);
    int j = 0;

    while(b[j] != '\0')
    {
        a[i] = b[j];
        i++;
        j++;
    }
    a[i] = '\0';
}
int ktduynhat(char a[],char b[])//bai 23
{
    noiChuoi(a,b);
    int dem=0;
    int n=strlen(a);
    for(int i=0;i<n;i++)
    {
        bool co=false;
        for(int j=i+1;j<n;j++)
        {
            if(a[i]==a[j])
            {
                co=true;
                break;
            }
        }
        if(!co)
            dem++;
    }
    return dem;
}
int kttrung(char a[]) // bai 24
{
    int dem=0;
    int n=strlen(a);
    for(int i=0;i<n;i++)
    {   
        bool co = false;
        for(int j=i+1;j<n;j++)
        {   
            if(a[i] == a[j])
            {   
                co=true;
                break;
            }
        }
        if(co==false)
            dem++;
    }
    return n-dem;
}
void demnhiphan(char a[])// bai 25
{   int dem=0;
    int max=0;
    for(int i=0;a[i]!=0;i++)
    {
        if(a[i]=='1')
        {
            dem++;
            if(max<dem)
                max=dem;
        }
        else
            dem=0;
    }
    if(max!=0)
        for(int i=0;i<max;i++)
            cout<<'1';
}
bool chuoitieude(char a[])// bài 26
{
    if(!(a[0]>='A'&&a[0]<='Z')) return false;
    bool co=false;
    int n=strlen(a);
    for(int i=1;i<n-1;i++)
    {
        if(!(a[i+1]>='A'&&a[i+1]<='Z')&&(a[i]==' '))
            return false;
    }
    if(!co)
        return true;
}
void chendaucach(char a[])//bai 27
{
    int n=strlen(a);
    for(int i=1;i<n;i++)
    {
        if(a[i]>='A'&&a[i]<='Z')
        {
            chen1(a,n,i,' '); 
            i++;
        }
    }
}
void trichxuat(char a[],int k)// bài 28
{
    char st[5];
    int dem=0;
    for(int i=0;a[i]!=0;i++)
    {
        if(a[i]=='u'||a[i]=='e'||a[i]=='o'||a[i]=='a'||a[i]=='i'||a[i]=='U'||a[i]=='E'||a[i]=='O'||a[i]=='A'||a[i]=='I')
            st[dem++]=a[i];
    }
    if(dem==k)
        for(int i=0;i<dem;i++)
            cout<<st[i];
    else
        cout<<"The number of vowels present in the string is less than n";
}
void phantach(char a[]) //bai 29
{
    int n=strlen(a);
    int dem=0;
    for(int i=n-1;i>=0;i--)
    {
        dem++;
        if(dem==3)
        {
            chen1(a,n,i,',');
            break;
        }
    }
}
char timKyTuThieu(char a[])//bai 30
{
    int n = strlen(a);

    for(int i = 0; i < n - 1; i++)
    {
        if(a[i+1] != a[i] + 1)
        {
            return a[i] + 1;
        }
    }

    return '\0';   
}
bool chuhoath(char a[]) //bai 31
{
    int n=strlen(a);
    for(int i=0;i<n-1;i++)
    {
        if(a[i]>='a'&&a[i]<='z'&&!(a[i+1]>='a'&&a[i+1]<='z')) return false;
        else if(a[i]>='A'&&a[i]<='Z'&&!(a[i+1]>='A'&&a[i+1]<='Z')) return false;
    }
    return true;
}
void chen(char st[10],char st1[10],char k)
{
    int n=strlen(st);
    for(int i=0;st[i]!=0;i++)
    if(st[i]==k)
    {
        for(int j=0;st1[j]!=0;j++)
            {
                chen1(st,n,i+1,st1[j]);
                i++;
            }
    }
}
void daochuoi1(char a[],int l,int r)// bai 32
{
    int mid=l+(r-l)/2;
    for(int i=l;i<=mid;i++)
    {
        char temp=a[i];
        a[i]=a[r];
        a[r]=temp;
        r--;
    }
}
void daochuoi3(char a[]) // bai 32  
{
    int dem=0;
    int n=strlen(a);
    int b;
    for(int i=0;i<n-1;i++)
    {
        dem++;
        if(i==0||a[i-1]==' ') b=i;
        if(a[i+1]==' '&&dem>=3)
            {
                daochuoi1(a,b,i);
                dem=0;
            }
        if(a[i]==' ') dem=0;
    }
}
bool xuathien(char a[], char b[])// bai 33
{
    for(int i=0;b[i]!=0;i++)
    {
        bool co=false;
        for(int j=0;a[j]!=0;j++)
            if(a[j]==b[i])
                {
                    co=true;
                    break;
                }
        if(co==false)
        {
            return false;
        }
    }
    return true;
}
void xoapt2(char a[],int &n,int l,int r)   //bai 34
{
    int len = r - l + 1;     

    for(int i = l; i <= n - len; i++)
    {
        a[i] = a[i + len];  
    }
    n -= len;
    a[n] = '\0';
}
void xoatu(char a[],char b[])//bai 34
{
    int n=strlen(a);
    int m=strlen(b);
    for(int i = 0; i <= n - m; i++)
    {
        bool match = true;
        for(int j = 0; j < m; j++)
        {
            if(a[i + j] != b[j]) // ????
            {
                match = false;
                break;
            }
        }
        if(match)
        {
            xoapt2(a, n, i, i + m - 1);
            return;
        }
    }
}
void daochuoi4(char a[]) // bai 35
{
    int dem=0;
    int n=strlen(a);
    int b;
    for(int i=0;i<n-1;i++)
    {
        dem++;
        if(i==0||a[i-1]==' ') b=i;
        if(a[i+1]==' '&&dem%2!=0)
            {
                daochuoi1(a,b,i);
                dem=0;
            }
        if(a[i]==' ') dem=0;
    }
}
bool lientiep(char a[]) //bai 36
{
    int n=strlen(a);
    for(int i=0;i<n-1;i++)
    {
        if(a[i]==a[i+1])
        {
            return 1;
        }
    }
    return 0;
}
int demkt(char a[],char k) // bai 37
{
    int dem=0;
    for(int i=0;a[i]!=0;i++)
    {
        if(a[i]==k)
            dem++;
    }
    return dem;
}
void xoa(char a[],char k) // bai 38
{
    int n=strlen(a);
    for(int i=0;a[i]!=0;i++)
    {
        if(a[i]==k)
        {   xoapt(a,n,i);
            i--;
        }
    }
}
bool kituduynhat(char a[]) // bai 39
{
    int dem=0;
    char st[20]={};
    for(int i=0;a[i]!=0;i++)
    {
        bool co=true;
        for(int j=0;j<dem;j++)
        {

            if(a[i]==st[j]) return false;
        }
        if(co==true) st[dem++]=a[i];
    }
    return true;
}
void trungvitri(char a[],char b[]) //bai 40
{
    int dem=0;
    char st[100];
    for(int i=0;a[i]!=0;i++)
    {
        if(a[i]>='a'&&a[i]<='z')
            st[dem++]=b[i];
    }
    st[dem]='\0';
    cout<<st;
}
int vitrithu2(char a[],char b[])//bai 41
{
    int n=strlen(a);
    int m=strlen(b);
    int dem=0;
    for(int i = 0; i <= n - m; i++)
    {
        bool match = true;
        for(int j = 0; j < m; j++)
        {
            if(a[i + j] != b[j]) // ????
            {
                match = false;
                break;
            }
        }
        if(match)
        {
            dem++;
            if(dem==2)
                return i;
        }
    }
    return -1;
}
void thaydoiluanphien(char a[])// bai 42
{
    for(int i=0;a[i]!=0;i++)
    {
        if(a[i]>='a'&&a[i]<='z')
            a[i]=a[i]-32;
        else if(a[i]>='A'&&a[i]<='Z')
            a[i]=a[i]+32;
    }
}
int ktmail(char st[100])
{
    for(int i=0;st[i]!=0;i++)
    {
        if(st[i]=='.'||st[i]=='@')
            return 1;
    }
    return 0;
}
int main ()
{
    char st[90] ="Total number of unique characters of the said two strings";
    char st1[50]="Filename";
    char st2[30]="Exercises";
    char s[20]="the qu qu";
    char s1[20]="qu";
    char s2[20]="JavaScript";
    //chen(st,st1,'e');
    //if(ktmail(st2)) cout<<" Đây là email";
    //cout<<st;
    //timtudainhat(st);
    //sapxep(st1);
    //cout<<st1;
    //cout<<demnguyenam(st);
    //if(kt(st))
        //cout << "CO ton tai e va g cach nhau dung 2 vi tri.";
    //else
        //cout << "KHONG ton tai.";
    //cout<<demtu(st);
    //cout<<timtugiongnhau(s);
    //cout<<chuoiPalin(s);
    //maxlap(st);
    //chenngang(s);
    //chuhoathuong(st1);
    //cout<<tong(st1);
    //docSo(99);
    //ktchuoi(st,st1);
    //cin >> 
    //cout << "Original Parentheses string: ";
    //cin >> s;

    //cout << "Length of longest parentheses: "
         //<< longestValidBrackets(s);
    //sinh(0, 0);
    //daonguoc(st);
    //cout<<st;
       // string s;
    //cout << "Input: ";
    //cin >> s;

    //cout << "Length of the longest palindrome of the said string: "
         //<< longestPalindrome(s);
    //cout<<ktchuoicon(st,st1);
    //xoaktdb(st);
    //cout<<st;
    //cout<<ktduynhat(st,st1);
    //cout<<kttrung(st);
    //demnhiphan(st2);
    //cout<<chuoitieude(s);
    //chendaucach(s);
    //cout<<s;
    //trichxuat(st2,5);
    //phantach(s);
    //cout<<chuhoath(st1);
    //daochuoi3(st1);
    //cout<<st1;
    //cout<<xuathien(st2,s);
    //xoatu(st1,st2);
    //cout<<st1;
    //daochuoi4(st1);
    //cout<<st1;
    //cout<<lientiep(s);
    //cout<<kituduynhat(st1);
    //trungvitri(s,s1);
    //cout<<vitrithu2(s,s1);
    thaydoiluanphien(s2);
    cout<<s2;
    return 0;
}