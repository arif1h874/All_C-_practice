
#include <stdio.h>

int Distinict(int x,int y){
    int tmp;
    tmp=x;
    x=y;
    y=tmp;

    printf("%d %d",x,y);


}
int main(){
  int x,y;
  scanf("%d %d",&x,&y);
  Distinict(x,y);

}

