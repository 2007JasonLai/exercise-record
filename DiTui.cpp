//输出成绩和
#include<iostream>
#include<string>
using namespace std;
typedef struct s{
    string name;
    int chinese;
    int math;
    int total;
}score;
void add(int *k,int a,int b){
    *k = a+b;
}
//这里是运算符重载
/*第一个参数 ostream &os 接收了 cout
加 & 是因为 C++ 规定流对象不能被拷贝（内部有复杂的文件描述符和状态位）
此时，os 就是 cout 的别名，你在函数里对 os 写入，就是在往屏幕上打印。

第二个参数 struct s& score 接收了你的变量 a
加 & 是为了避免拷贝（如果结构体很大，拷贝会浪费 CPU 和内存）。此时，score 就是 a 的别名*/
ostream& operator<<(ostream &os, const struct s&score){
    os<<score.name<<'\n';
    os<<"The chinese score is:"<<score.chinese<<'\n';
    os<<"The math score is:"<<score.math<<'\n';
    os<<"The total score is:"<<score.total<<'\n';
    //注意要返回os
    return os;
}
int main(){
    score a;
    cin>>a.name>>a.chinese>>a.math;
    add(&a.total,a.chinese,a.math);
    cout<<a<<endl;
    return 0;
}
