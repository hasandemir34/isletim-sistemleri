#include <cstdlib>
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
using namespace std;

int main(int argc, char** argv) {

int pid, pidp;

pidp = getpid();
printf("Ebeveyn pid = %d\n", pidp);

pid = fork();

if(pid == 0) { // yavru proses alanı
printf("Ben yavru prosesim, benim pid = %d\n", pid);
printf("Ben yavru prosesim, benim ebeveyn pid = %d\n", getppid());
while(1) ; // sonsuz döngü
} else if(pid > 0){ // Burası ebeveyn
printf("Ben ebeveyn prosesim, benim yavrunun pid = %d\n", pid);
while(1) ; // sonsuz döngü
} else if(pid < 0){
printf("Fork sırasında hata oluştu\n");
}

return 0;
}
