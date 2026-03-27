// Fork örneği
#include <cstdlib>
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
using namespace std;


int main(int argc, char** argv) {

int pid;
pid=getpid();
printf("Merhaba ebeveyn pid=%d\n",pid);
pid=fork();
if(pid==0){
printf("Merhaba cocuk pid=%d\n",pid);
printf("Merhaba cocuk get pid=%d\n",getpid());
printf("Merhaba cocuk get p pid=%d\n",getppid());
execlp("/usr/bin/xeyes", "xeyes", NULL);
while(1);
}else if (pid>0){
printf("Merhaba Ebeveyn pid=%d\n",pid);
printf("Merhaba Ebeveyn get pid=%d\n",getpid());
printf("Merhaba Ebeveyn get p pid=%d\n",getppid());
execlp("/usr/bin/xcalc", "xeyes", NULL);
while(1);
}else
printf("cocuk proses olusturulamadı");
return 0;
}

