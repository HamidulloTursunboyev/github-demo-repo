#include <iostream>
using namespace std;

int main() {
    int total=241,groups=11;
    int each=total/groups;
    int remainder=total%groups;
    int firstGroup=each;
    int lastGroup=each+remainder;
    cout<<firstGroup<<" "<<lastGroup<<endl;
    return 0;
}
