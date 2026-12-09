#include <fstream>
using namespace std;

int main() {
    string line = "Ali Rizwan";
    fstream newfile;

    newfile.open("TextFile.txt", ios::out);
        newfile << line;
        newfile.close();
    
    return 0;
}