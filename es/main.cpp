
/*#include <iostream>
using namespace std;
int power(int base, int exp){
    if (exp==0){
        return 1;
    }
    return base * power(base,exp-1);
}
int main() {
    int base;
    int exp;
    cout<<"enter base:"<<endl;
    cin>>base;
    cout<<"enter exp:"<<endl;
    cin>>exp;
    cout<<power(base,exp);
    return 0;
}
 
 #include <iostream>
 using namespace std;
 int fibo(int n){
     if (n==0){
         return 0;
     }
     if (n==1){
         return 1;
     }
     return fibo(n-1)+fibo(n-2);
 }
 int main(){
     int n;
     cout<<"enter number: ";
     cin>>n;
     cout<<fibo(n);
     return 0;
 }
#include <iostream>
using namespace std;
int maxdt(int n){
    if (n<10){
        return n;
    }
    int i = n%10;
    int g = maxdt(n/10);
    return (g>i) ? g:i;
}
int main(){
    int n;
    cout<<"enter number: ";
    cin>>n;
    cout<<maxdt(n);
    return 0;
}
#include <iostream>
using namespace std;

int Summ(const int arr[], int idx, int end) {
    if (idx == end) {
        return 0;
    }
    return arr[idx] + Summ(arr, idx + 1, end);
}

int main() {
    int arr[] = {8, -100, -2, 10, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Сумма элементов: " << Summ(arr, 0,n) << endl;
    return 0;
}
#include <iostream>
using namespace std;
double suma( double n){
    if (n==0){
        return 0.0;
    }
    return (1/n) + suma(n-1);
}
int main(){
    double n;
    cout<<"enter n: ";
    cin>>n;
    cout<< suma(n);
    return 0;
}
#include<iostream>
using namespace std;
long C(int n,int k){
    if (k==0 or k==n){
        return 1;
    }
    if (k>n){
        return 0;
    }
    return C(n-1,k-1)+C(n-1,k);
}
int main(){
    int n;
    cout<<"enter n: "<<endl;
    cin>>n;
    int k;
    cout<<"enter k: "<<endl;
    cin>>k;
    cout<< C(n,k);
    return 0;
}
#include <iostream>
using namespace std;
void caesarCipher(char str[], int shift) {
    shift = ((shift % 26) + 26) % 26;

    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];
        if (c >= 'A' and c <= 'Z') {
            str[i] = 'A' + (c - 'A' + shift) % 26;
        }
        else if (c >= 'a' and c <= 'z') {
            str[i] = 'a' + (c - 'a' + shift) % 26;
        }
    }
}
int main() {
    int shift;
    char text[20];
    cout<<"enter shift:"<<endl;
    cin>>shift;
    cout<<"enter text:"<<endl;
    cin>>text;
    caesarCipher(text, shift);
    cout << "Зашифрованная строка: " << text << endl;
    return 0;
}
#include <iostream>
#include <queue>
#include <vector>
#include <random>
#include <iomanip>
#include <utility>
using namespace std;
static std::mt19937 rng(std::random_device{}());
static std::uniform_real_distribution<double>dice(0.0,1.0);
int random_child(){
    double i= dice(rng);
    if (i<0.3){
        return 0;
    }
    else if (i<0.7){
        return 1;
    }
    else{
        return 2;
    }
}
int main(){
    const int N=8;
    int z=0;
    int total=0;
    int counter=1;
    queue<pair<int,int>> q;
    q.push({1,0});
    vector<int> order;
    vector<int> sizes(N + 1, 0);
    while (!q.empty()){
        auto [v, gen] = q.front();
        q.pop();
        order.push_back(v);
        total+=1;
        sizes[gen]+=1;
        if (gen < N) {
            int k = random_child();
            for (int j = 0; j < k; ++j) {
                counter+=1;
                q.push({counter, gen + 1});
            }
        }
    }
    cout << "Порядок обхода: ";
    for (int v : order){
        cout << v << ' ';
    }
    cout << "\nВсего узлов: " << total << "\nРазмеры поколений:\n";
    for (int g = 0; g <= N; ++g)
        if (sizes[g] > 0)
            cout << "  поколение " << g << ": " << sizes[g] << '\n';

    return 0;
}
#include <iostream>
using namespace std;
void swap (int& a, int& b){
    int c=a;
    a=b;
    b=c;
}
int main(){
    int a;
    int b;
    cin>>a;
    cin>>b;
    swap(a,b);
    cout<<"a: "<<a<<" b: "<<b;
    return 0;
}*/
