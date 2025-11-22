#include<iostream>
#include<fstream>
using namespace std;

int main(){
    ofstream fout("f2.dat", ios::out | ios::binary);
    ifstream fin("f2.dat", ios::in | ios::binary);
    int n;
    double w;
    cin >> n;
    if (fout){
        for (double i = 1; i <= n; i++){
            double w = double((1/i));
            fout.write((char*)(&w), sizeof(w));
        }
        fout.close();
    }
    else std::cout << "Error opening file!\n";
    int counter = 1;
    double num;
    if (fin){
        while(fin.read((char*)(&num), sizeof(num))){
            if (counter % 3 == 0) cout << num << " ";
            counter++;
        }
        fin.close();
    }
    else std::cout << "Error opening file!\n";
}
