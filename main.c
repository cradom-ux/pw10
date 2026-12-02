/* ENCODING: KOI8-R */

#include <stdio.h>
#include "stringfunc.h"

static int str(const char s1[], const char s2[]) {
	int i=0;
	while(s1[i]==s2[i] && s1[i]!='\0') {
		i++;
	}
	if (s1[i]=='\0' && s2[i]=='\0') {
		return 1;
	}
		return 0;
}

int main(int argc, char *argv[]) {
	if (argc == 1) {
		fprintf(stderr, "Используйте: ./main <маршрут> < input > output\n");
		return 2;
	}
	if (argc>2) {
		fprintf(stderr, "Передано слишком много аргументов\n");
		return 2;
	}
	if (str(argv[1], "1") == 1) {
	        return chastcim();
    	}
	else if (str(argv[1], "2/4") == 1) {
        	return remcim();
   	}
	else if (str(argv[1], "3/7") == 1) {
        	return clmzap();
   	}
	else if (str(argv[1], "4/1") == 1) {
        	return razvcim();
    	}
	else {
        fprintf(stderr, "Ошибка: маршрут не входит в вариант\n");
        return 4;
    	}
}
