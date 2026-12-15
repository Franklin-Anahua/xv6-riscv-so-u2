#include "kernel/types.h"
#include "kernel/info.h"
#include "user/user.h"
#include "kernel/param.h"
static struct procinfo procesos[NPROC];
// los hijos notifican el fin de su carga y esperan al padre
int main(void)
{
  int ready[2], gate[2], pid[3], n = 0;
  char token = 'a';
  if(pipe(ready) < 0 || pipe(gate) < 0) exit(1);
  int start = uptime();
  for(int i = 0; i < 3; i++){
    int id = fork();
    if(id < 0) break;
    if(id == 0){
      close(ready[0]); close(gate[1]);
      int t = uptime();
      volatile uint64 result = 0;
      for(uint64 j = 0; j < 50000000; j++) result += j % 97;
      printf("hijo pid %d: %d ticks\n", getpid(), uptime()-t);
      write(ready[1], &token, 1);
      close(ready[1]);
      read(gate[0], &token, 1);
      close(gate[0]);
      exit(0);
    }
    pid[n++] = id;
  }
  close(ready[1]); close(gate[0]);
  pause(2);
  int count = psinfo(procesos, NPROC);
  printf("despachos durante la carga\n");
  for(int i = 0; i < count; i++) for(int j = 0; j < n; j++)
    if(procesos[i].pid == pid[j]) printf("pid %d: %lu\n", pid[j], procesos[i].dispatches);
  int done = 0;
  while(done < n && read(ready[0], &token, 1) == 1) done++;
  int elapsed = uptime()-start;
  close(ready[0]);
  count = psinfo(procesos, NPROC);
  printf("despachos al terminar la carga\n");
  for(int i = 0; i < count; i++) for(int j = 0; j < n; j++)
    if(procesos[i].pid == pid[j]) printf("pid %d: %lu\n", pid[j], procesos[i].dispatches);
  printf("tiempo total: %d ticks\n", elapsed);
  close(gate[1]);
  for(int i = 0; i < n; i++) wait(0);
  exit(n != 3 || done != n || count < 0);
}