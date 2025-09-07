int parse_input(char *str, int *views)
{
    int i = 0;   //nor toxic enq sksum
    int count = 0;  // schyotchik  kardacac tveri

    //kardum enq minchev chavartvi toxy u 16 chhavaqvi
    while (str[i] && count < 16)
    {
        // Пsax probelnery bac enq toxnum
        while (str[i] == ' ') i++;
        
        // Еte gtanq tiv 1ic4
        if (str[i] >= '1' && str[i] <= '4')
        {
            // simvol 4y tiv 4 enq sarqum
            views[count] = str[i] - '0';
            count++;  // hashvicy shatacnum enq
            i++;      // ancnum enq hajord simvolin
        }
        else
        {
            return 0;  // sxal gtanq -error
        }
        
        // noric probelnery bac enq toxnum
        while (str[i] == ' ') i++;
    }
    
    // stugum enq vor uxix 16 tiv enq kardace u hasel enq minchevb verj
    return (count == 16 && str[i] == '\0');

}

