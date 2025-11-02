// ASLR is disabled
// File was compiled using
// gcc-11 -w -z execstack -no-pie -o takenote ./takenote.c
// PLEASE DO NOT RECOMPILE THE CODE IN THIS VM

// GOAL: get root shell and read the flag file

#include <stdio.h>

void win() {
     setuid(0);
     system("/bin/sh");
}

void setup(){
     setvbuf(stdout, NULL, _IONBF, 0);
     setbuf(stdin, NULL);
     setbuf(stderr, NULL);
}

void getname(char* name, size_t size)
{
     printf("Enter your name: ");
     fgets(name, size, stdin);
     printf(name);
}

void takenote() {
     char name[0x10];
     char buf[0xf0];
     getname(name, sizeof(name));
     printf("Enter your note: ");
     fgets(buf, 300, stdin);
     printf("You entered: %s\n", buf);
}

int main() {
    setup();
    takenote();
    return 0;
}
