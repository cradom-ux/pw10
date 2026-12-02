#include <stdio.h>
#include "stringfunc.h"

/* Проверка символа на цифру */
static int is_digit(int c) {
    if (c >= '0' && c <= '9') {
        return 1;
    }
    return 0;
}

/* Проверка символа на букву в кодировке KOI8-R (латиница A-Z, a-z и кириллица коды 192-255, 163, 179) */
static int is_letter(int c) {
    unsigned char uc = (unsigned char)c;
    if ((uc >= 'a' && uc <= 'z') || (uc >= 'A' && uc <= 'Z') ||
        (uc >= 192) || uc == 163 || uc == 179) {
        return 1;
    }
    return 0;
}

/*Задача 1: подсчитать частоту каждого символа во входном тексте*/

int chastcim(void) {
	int count[256]={0};
	int c;
	while((c=getchar())!=EOF) {
		count[(unsigned char)c]++;
	}
/* Вывод символов по возрастанию числового кода */
	for(int i=0; i<256; i++) {
		if (count[i]>0) {
			if (i=='\n') {
				printf("\\n\t%d\n",count[i]);
			}
                        else if (i=='\t') {
                                printf("\\t\t%d\n",count[i]);
                        }
                        else if (i=='\r') {
                                printf("\\r\t%d\n",count[i]);
                        }
                        else {
                                printf("%c\t%d\n",i,count[i]);
                        }
		}
	}
	return 0;
}


/*Задача 2/4: удалить первую букву каждого базового слова */

int remcim(void) {
        int c;
        int in_word=0;
        while((c=getchar())!=EOF) {
                if (is_letter(c)==1) {
                        if (in_word==0) {
                                in_word=1;
                        }
                        else {
                                putchar(c);
                        }
                }
                else if (is_digit(c)==1) {
                        in_word=1;
                        putchar(c);
                }
                else {
                        in_word=0;
                        putchar(c);
                }
        }
        return 0;
}

/*Задача 3/7: вычислить количество базовых слов между первой и последней запятой*/
int clmzap(void) {
        int c;
        int first_comma=0;
        int in_word=0;
        int words=0;
        int res=0;
        while((c=getchar())!=EOF) {
                if (is_letter(c)==1 || is_digit(c)==1) {
                        if (first_comma==1 && in_word==0) {
                                words++;
                        }
                        in_word=1;
                }
                else {
                        in_word=0;
                        if (c==',') {
                                if (first_comma==0) {
                                        first_comma=1;
                                }
                                else {
                                        res=words;
                                }
                        }
                }
        }
        printf("%d\n",res);
        return 0;
}

/*Задача 4/1: реверсировать каждое базовое слово*/
int razvcim(void) {
        int c;
        char word[1024];
        int len=0;
        while((c=getchar())!=EOF) {
                if (is_letter(c)==1 || is_digit(c)==1) {
                        if (len<1023) {
                                word[len]=(char)c;
                                len++;
                        }
                }
                else {
                        if (len>0) {
                                for (int i=len-1; i>=0; i--) {
                                        putchar((unsigned char)word[i]);
                                }
                                len=0;
                        }
                        putchar(c);
                }
        }
        if (len>0) {
                for (int i=len-1; i>=0; i--) {
                        putchar((unsigned char)word[i]);
                }
        }
        return 0;
}

