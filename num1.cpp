#include<iostream>
#include<fstream>
using namespace std;

int main(){
    ofstream fout("f.dat", ios::binary);
    double a = 0.0, b = 10.0, h = 0.5, num;
    if (fout){
        for (double i = a; i <= b; i+=h){
            fout.write((char*)(&i), sizeof(i));
        }
        fout.close();
    }
    else std::cout << "Error opening file!\n";

    ifstream fin;
    int counter = 1;

    fin.open("f.dat", std::ios::in | std::ios::binary);
    if (fin){
        while (fin.read((char*)(&num), sizeof(num))){
            if (counter%2 == 0)cout << num << " ";
            counter ++;
        }
        fout.close();
    }
    else std::cout << "Error opening file!\n";
}
