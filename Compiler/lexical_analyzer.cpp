#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(int argc, char* argv[])
{
    fstream file;
    file.open(argv[1], ios::in);
    string line;

    while(getline(file, line))
    {
        int n = line.length();
        string buffer;

        for(int i = 0; i < n; i++)
        {
            if(line[i] == ' ') continue;
            else
            {
                buffer.push_back(line[i]);

                if(buffer == "print")
                {
                    cout << "Keyword: " << buffer << endl;
                    buffer.clear();
                }
                else if(buffer == "int")
                {
                    cout << "Keyword: " << buffer << endl;
                    buffer.clear();
                }
                else if(buffer == "float")
                {
                    cout << "Keyword: " << buffer << endl;
                    buffer.clear();
                }
                else if(buffer == "\"")
                {
                    i++;
                    while(i < n && line[i] != '\"')
                    {
                        buffer.push_back(line[i]);
                        i++;
                    }
                    cout << "String: " << buffer << endl;
                    buffer.clear();
                }
                else if(buffer == "=")
                {
                    cout << "Operator: " << buffer << endl;
                    buffer.clear();
                }
                else if(buffer == "+")
                {
                    cout << "Operator: " << buffer << endl;
                    buffer.clear();
                }
                else if(buffer == "-")
                {
                    cout << "Operator: " << buffer << endl;
                    buffer.clear();
                }
                else if(buffer == "*")
                {
                    cout << "Operator: " << buffer << endl;
                    buffer.clear();
                }
                else if(buffer == "/")
                {
                    cout << "Operator: " << buffer << endl;
                    buffer.clear();
                }
            }
        }
    }

    file.close();
    return 0;
}