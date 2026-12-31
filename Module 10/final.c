#include <stdio.h>

int main(){

 int t;
 scanf("%d",&t);
 while (t--){

    long long int  m,a,b,c;
    scanf("%lld %lld %lld %lld",&m,&a,&b,&c);
    long long int mul=a*b*c;
    int zero=0;
    int tmp=-1;
    if (m==0){
        printf("%d\n",zero);
    }
    else{
        int ans=m%mul;
        if (ans==0){
            long long int val=m/mul;
            printf("%lld\n",val);
        }
        else{
            printf("%d\n",tmp);
        }

    }





 }



  return 0;
}

// jadu matrix

#include <stdio.h>
#include <stdbool.h>


int main(){

 int n,m;
 scanf("%d %d",&n,&m);
 int arr[n][m];
 for (int i=0;i<n;i++){
     for (int j=0;j<m ;j++){
        scanf("%d",&arr[i][j]);
     }

 }
bool is_diagonal=true;
int sum=0;
int cnt=0;
if (n==m){
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){

        if(i ==j || (i+j)==(n-1) ){
                if (arr[i][j]!=1){
                    sum=1;
                }

        }

        else{
            if (arr[i][j] !=0){
                is_diagonal=false;
            }
        }




       }

     }
     if (sum==0 && is_diagonal==true){
         printf("YES");
         return 0;
     }
     else{
        printf("NO");
        return 0;
     }
 }






else{
    printf("NO");
}


 return 0;
}


// tree

#include <stdio.h>


int main(){

   int n;
   scanf("%d",&n);

   int pmd=n/2;
   int val=pmd+6;
   for (int i=0;i<val;i++){

        for (int j=0;j<val-i-1;j++){
            printf(" ");
        }
        for (int j=0;j<=i;j++){
            printf("*");
        }


        for (int j=0;j<i;j++){
            printf("*");
        }
        printf("\n");

   }
   for (int i=0;i<5;i++){
     for (int k=0;k<5;k++){
        printf(" ");
     }
     for (int j=0;j<n;j++){
        printf("*");
     }
     printf("\n");
   }



  return 0;
}


// print row_column

#include <stdio.h>

int main(){

   int n,m;
   scanf("%d %d",&n,&m);
   int arr[n][m];
   for (int i=0;i<n;i++){

        for (int j=0;j<m;j++){
            scanf("%d",&arr[i][j]);
        }
   }
   for (int i=0;i<n;i++){

        for (int j=0;j<m;j++){
            if (i==n-1){
                printf("%d ",arr[i][j]);
            };
        }
   }
   printf("\n");

   for (int i=0;i<n;i++){

        for (int j=0;j<m;j++){
            if (j==m-1){
                printf("%d ",arr[i][j]);
            };
        }
   }



}

// diffrence arry

#include <stdio.h>

void selection_sort(int arr[],int a){

     for (int i=0;i<a;i++){
        for (int j=i+1;j<a;j++){
            if (arr[i]>arr[j]){
                int tmp=arr[i];
                arr[i]=arr[j];
                arr[j]=tmp;
            }

        }
     }
}

int main(){

   int t;
   scanf("%d",&t);
   while (t--){

     int a;
     scanf("%d ",&a);
     int arr[a],ar[a];
     for (int i=0;i<a;i++){
         scanf("%d",&arr[i]);
     }
     for (int j=0;j<a;j++){
        ar[j]=arr[j];
     }
     selection_sort(ar,a);



     for (int i=0;i<a;i++){
            int res=arr[i]-ar[i];
            if (res<0){
                res=-res;
            }
            printf("%d ",res);
     }
     printf("\n");


   }




}



















