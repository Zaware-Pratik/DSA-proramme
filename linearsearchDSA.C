void linearsearch (int a[],int r, int Search)
{

    int k=0,i;
    for(i=0; i<r; i++)
    {
        if (a[i]==Search)
        {
            printf("Number is found at position %d",i+1);
            k++;
            break;
        }
    }
    if (k==0)
    {
        printf("Number is not found");
    }
    void main()
    int i,a[100],Search;
    int r;
    printf("Enter a range:");
    scanf("%d",&r);
    printf("Enter a range:",r);
    for(i=0; i<r; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Enter a number thatyou want to Search:");
    scanf("%d",& Search);
    Linearsearch(a,r,Search);
    getch();
}

