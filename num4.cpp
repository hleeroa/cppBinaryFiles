#include<iostream>
#include<fstream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main(){
    srand(time(0));
    ofstream fout("f4.dat", ios::out | ios::binary);
    ifstream fin("f4.dat", ios::in | ios::binary);
    int n;
    cin >> n;
    if (fout){
        for (int i = 0; i <= n; i++){
            int rn = (rand() % 100);
            fout.write((char*)(&rn), sizeof(rn));
        }
        fout.close();
    }
    int prev, curr, next;
    if (fin){
        fin.read((char*)&prev, sizeof(prev));
        fin.read((char*)&curr, sizeof(curr));
        while (fin.read((char*)&next, sizeof(next))){
            if (prev > 2 * curr && next > 2 * curr)cout << prev << " > " << curr << " < " << next << "\n";
            prev = curr;
            curr = next;
        }
        fin.close();
    }
}
