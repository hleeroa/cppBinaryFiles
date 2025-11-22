#include<iostream>
#include<fstream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main(){
    srand(time(0));
    ofstream fout("f3.dat", ios::out | ios::binary);
    ifstream fin("f3.dat", ios::in | ios::binary);
    int n;
    cin >> n;
    if (fout){
        for (int i = 0; i <= n; i++){
            int rn = (rand() % 200) - 100;
            fout.write((char*)(&rn), sizeof(rn));
        }
        fout.close();
    }
    int num;
    if (fin){
        while (fin.read((char*)(&num), sizeof(num))){
            if (num < 0)cout << num << " ";
        }
        fin.close();
    }
}
