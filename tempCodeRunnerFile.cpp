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