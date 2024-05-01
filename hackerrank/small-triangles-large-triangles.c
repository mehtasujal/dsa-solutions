
#define TRUE 1
#define FALSE 0
void tri_a_bulle(int *t, int n)
{
 int j = 0;
 int tmp = 0;
 int en_desordre = 1;
 while(en_desordre)
 {
 en_desordre = FALSE;
 for(j = 0 ; j < n- 1 ; j++){
 if(t[j] > t[j+1]){
 tmp = t[j+1];
 t[j+1] = t[j];
 t[j] = tmp;
 en_desordre = TRUE;
 }
 }
 }
}

void sort_by_area(triangle* tr, int n) {
    /**
    * Sort an array a of the length n
    */
    int t[n],t_miror[n];
    for(int i=0;i<n;i++)
    {
        double p=(tr[i].a+tr[i].b+tr[i].c)/2.0,s=0;
        s=fabs(p*(p-tr[i].a)*(p-tr[i].b)*(p-tr[i].c));
        t[i]=s;
    }
    //reproduction du tableau
    for(int i=0;i<n;i++)t_miror[i]=t[i];
    
    //envoi du tableau miroir a la fonction tri 
    tri_a_bulle(t_miror,n);
     triangle c[100];
     
     for(int i=0;i<n;i++)
     {
        for(int j=0;j<n;j++)
        {
        if(t_miror[i]==t[j])
        {
            c[i].a=tr[j].a;
            c[i].b=tr[j].b;
            c[i].c=tr[j].c;
        }
        }
     }
     
     for(int i=0;i<n;i++)
     {
         tr[i].a=c[i].a;
         tr[i].b=c[i].b;
         tr[i].c=c[i].c;
     }
}
