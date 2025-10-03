#include <stdio.h>
#include <math.h>

int main(){
    // printf(""); คำสั่งในภาษาC จะแสดงค่าที่อยูใน"" แรกเท่านั้นทางหน้าจอ
    //แต่หากมีอะไรนอกเหนือจาก "" แรก 
    //ข้อมูลเหล่านั้นจะต้องถูกนำมาแสดงที่ "" แรกด้วย Format specifier
    printf("AAA...%d ----%s >-< %d\n", 111, "TDR",10 + 20);
    printf("aaa\nBBB\n\n\nCCCC\tCCCC");

    return 0;
}