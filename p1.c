//home/unalc/Desktop/prosesler/f1.c

// Fork örneği
#include <cstdlib>
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
using namespace std;


int main(int argc, char** argv) {

int pid;

printf("pid parent = %d\n", getpid());
pid = fork();
printf("pid parent-child = %d\n", getpid());

return 0;
}

