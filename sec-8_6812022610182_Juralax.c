#include <stdio.h>

int main() {
    printf("%s %d %d %d %d %d %d %d %d %d %d\n" ,"number of lte books",1,2,3,4,5,6,7,8,9,10);
    printf("%c%s\n" ,'F',"(นิยาย)");
    printf("%c%s\n" ,'A',"(วิชาการ)");
    printf("%c%s\n" ,'R',"(วารสารอ้างอิง)");

     int F=5;
     int A=10;
     int R=25;
     int D=15;
     int E=10;
     int G=5;

    printf("D%%A=%d\n",D%A);
    printf("E%%F=%d\n",E%F);
    printf("R%%G=%d\n",R%G);


    return 0;
}