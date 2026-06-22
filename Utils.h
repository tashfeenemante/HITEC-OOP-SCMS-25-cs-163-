#ifndef UTILS_H
#define UTILS_H
#include <string>
using namespace std;
class Utils
{
public:
    static void printLine();
    static void sortNumbers(int arr[], int size);
    static int searchNumber(int arr[], int size, int key);
    static string formatName(string name);
};
#endif