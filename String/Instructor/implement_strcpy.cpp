#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;

void strcpy_(char* dest, const char* src)
{
    // C++ use nullptr
    if ( (dest == NULL) or (src == NULL) )
    {
        return;
    }
    
    while(true)
    {
        char current_src = *src;
        if (current_src == '\0')
        {
	    //c_string must add '\0'
            *dest = '\0';
            break;
        }
        
        *dest = current_src;
        
        dest = dest + 1;
        src = src + 1;
    }
}

int main()
{
    char s[] = "hello";
    char b[sizeof(s)/sizeof(char)];
    
    strcpy_(b,s);
    
    for (char item : b)
    {
        cout << item << endl;
    }
    
}
