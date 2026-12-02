#include<iostream>
using namespace std;
//定义一个名称为complex的结构体，包含两个浮点数，分别为实部和虚部
typedef struct complex{
    float realpart;
    float imagpart;
}c;            //结构体的名称
//为复数z1和z2赋值
void assign(complex* s,float a,float b){
    s->realpart=a;
    s->imagpart=b;
}
//读取指针变量 t 内部存储的值
//加上 realpart 这个成员在结构体内部的字节偏移量，假设realpart在结构体开头偏移量为 0
//计算出目标内存地址，0x1010 + 0 = 0x1010
//将 a 和 b 计算出来的实部之和，直接写入内存地址0x1010的字节中，就是z3的地址
void add(complex a,complex b,complex* t){
    t->realpart=a.realpart+b.realpart;
    t->imagpart=a.imagpart+b.imagpart;
}
//复数乘法别出错
void mutiply(complex a,complex b,complex* k){
    k->realpart=a.realpart*b.realpart-a.imagpart*b.imagpart;
    k->imagpart=a.realpart*b.imagpart-a.imagpart*b.realpart;
}
//除法也是
void devide(complex a,complex b,complex*n){
    n->realpart=(a.realpart*b.realpart+a.imagpart*b.imagpart)/(b.realpart*b.realpart+b.imagpart*b.imagpart);
    n->imagpart=(b.realpart*a.imagpart-b.imagpart*a.realpart)/(b.realpart*b.realpart+b.imagpart*b.imagpart);
}
int main(){
    complex z1,z2,z3,z4,z;
    float x,y,u,j;
    cin>>x>>y>>u>>j;
    assign(&z1,x,y);
    assign(&z2,u,j);
    add(z1,z2,&z3);
    mutiply(z1,z2,&z4);
    devide(z4,z3,&z);
    
    if(z.imagpart>0)cout<<z.realpart<<'+'<<z.imagpart<<'i'<<'\n';
    else if(z.imagpart==0)cout<<z.realpart;
    else cout<<z.realpart<<z.imagpart<<'i'<<'\n';
    
    return 0;
}