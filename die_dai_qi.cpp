//2026.12.01
//字符串迭代器
#include<string>
#include<iostream>
using namespace std;
int main(){
    string s1;      //比如说输入"hallo"
    cin>>s1;
    //std::string::iterator 可读可写，正向迭代器
    //std::string::const_iterator 只读，应用于正向遍历const字符串或者只读场景
    //std::string::reverse_iterator 可读可写，反向迭代器
    //std::string::condt_reverse_iterator 只读，应用于反向遍历const字符串或者只读场景

    //1.正序遍历
    for(string::iterator it = s1.begin();it != s1.end();it++){
        cout << *it;
    }
    cout<<'\n';

    cout<<s1.begin()-s1.end()<<endl;  //输入"hallo" 得出-5
    cout<<s1.end()-s1.begin()<<endl;  //输入"hallo" 得出5

    //用auto代替std::string::iterator也可以，编译器会自动识别
    for(auto it = s1.begin();it != s1.end(); it++){
        cout<< *it;
    }
    cout<<'\n';
    for(auto it = s1.begin();it != s1.end(); it++){
        *it = *it+1;
        cout<< *it<<' ';
    }
    cout<<endl;
    //2.逆序遍历
    //注意 字符串名.rebegin()和 字符串名.rend()
    //k为迭代器，作用和指针差不多
    for(string::reverse_iterator k = s1.rbegin();k != s1.rend(); k++){
        cout << *k;
    }


    return 0;
}