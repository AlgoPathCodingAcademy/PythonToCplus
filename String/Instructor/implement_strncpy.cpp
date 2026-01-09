void strncpy_(char* dest, const char* src, int size)
{

    if ( (dest == NULL) || (src == NULL) || (size == 0) )
    {
        return;
    }
    
    while(true)
    {
        char current_src = *src;
        
        if (size == 1)
        {
            *dest = '\0';
            break;
        }
        
        if (current_src == '\0')
        {
            *dest = '\0';
            break;
        }
        
        *dest = current_src;
        
        dest = dest + 1;
        src = src + 1;
        size = size-1;
    }

}


int main()
{
    char s[] = "hello";
    char b[sizeof(s)/sizeof(char)];
    
    strncpy_(b,s,sizeof(s));
    
    for (char item : b)
    {
        cout << item << endl;
    }
    
}
