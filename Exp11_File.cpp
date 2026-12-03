#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class File
{
public:
    void write()
    {
        string data;
        ofstream file("information.txt");
        if (!file)
        {
            cout << "File not opened" << endl;
            return;
        }
        cout << "Enter information: ";
        getline(cin, data);
        file <<data << endl;
        file.close();
    }
    void read()
    {
        string data;
        ifstream fin("information.txt");
        if (!fin)
        {
            cout << "File not opened" << endl;
            return;
        }
        while (getline(fin, data))
            cout << data << endl;
        fin.close();
    }
};
int main()
{
    File f;
    f.write();
    f.read();
    return 0;
}
