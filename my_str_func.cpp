#include <stdio.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include <stdlib.h>

#define SIZE 20


/*  нужно написать:
1) puts - есть
2) strchr, strlen - есть 
3) strcat, strncat - написать
4) atoi - отладить
5) fgets - разобраться с колвом символов
6) strdup - есть
7) getline - разобраться как работает
*/

int my_puts(const char * str);
const char * my_strchr(const char * str, int symbol);
size_t my_strlen(const char * str);
int my_atoi( const char * str );
char * my_strdup( const char *src );




int main() {
    char str[SIZE];
    
    char * p;
    fgets(str, SIZE, stdin);
    printf("\n");
    //printf("\n%d", my_atoi(str));
    p = my_strdup(str);

    if (p == NULL) {
        printf("Okak");
        return 1;
    }

    printf("%s", p);
    free(p);

    return 0;
    

}

int my_puts(const char * str) {  //вроде работает
    int i = 0;
    for (; str[i] != '\0'; i++)
        putc(str[i], stdout);

    if (i != strlen(str)) {
        return EOF; 
    }
    else {
        putc('\n', stdout);
    }
}

const char * my_strchr(const char * str, int symbol) { //вроде работает
    int i = 0;
    for (; str[i] != '\0'; i++)
        if (str[i] == symbol) 
            return (str + i);
    
    if (symbol == '\0')
        return (str + i);

    else return NULL;
}

size_t my_strlen(const char * str) { //вроде работает
    int i = 0;
    for (; str[i] != '\0'; i++)
        continue;
    return i;
}

/* НЕДОДЕЛАНО понять сколько символов куда
char * fgets( char * str, int num, FILE * filestream ) {
    char c;

    for (c = getc(filestream); (c != EOF) || (c != '\n') || (i< num); i++) {
        str[i] = c;

        c = getc(filestream);
    }
}
*/

int my_atoi( const char * str ) { //при колве разрядов >4 при умножении 1го разряда вычитает 1 непонятно почему

    int i = 0;
    char sign = 0;

    while (isspace(str[i])) {  //жрет пробелы
        i++;
        printf("c");
    }

    if (str[i] == '-' || str[i] == '+') {  //проверяет знак
        sign = str[i];
        i++;
    }

    int len = 0;

    for (; isdigit(str[i + len]); len++) //считает колво цифр
        continue;
    

    printf("%d", len); //отладка

    int number = 0;
   
    for (int digit = 1; digit <= len; digit++) { 
        
        printf("  N  "); //отладка
        printf("%d   ", len - digit); //отладка
        number += (str[i + digit - 1] - '0') * pow(10.0, (len - digit));
        printf("%d", number); //отладка

    }

    printf("\n%d", number); //отладка


    if (sign == '-')
        number *= -1;
           
    return number;    

    
}

char * my_strdup( const char *src ) { //вроде работает
    char * new_str;
    new_str = (char *) calloc(strlen(src), sizeof(char));
    strcpy(new_str, src);

    return new_str;    
}

