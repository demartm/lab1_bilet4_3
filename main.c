#include <stdio.h>

int main()
{
    char words[17] = "hello,ddd,worldd.";

    for(int i = 0; words[i] != '.'; i++){
        int d_counter = 0;
        int word_begin = i;
        while(words[i] != ','){
            if(words[i] == 'd'){
                d_counter++;
            }
            i++;
        }
        if(d_counter == 2){
            printf("%.*s",(i-word_begin), words+word_begin);
            printf("\n\n");
        }

    }
    return 0;
}
