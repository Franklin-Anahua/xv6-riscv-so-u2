#include "kernel/types.h"
#include "kernel/info.h"
#include "user/user.h"
#include "kernel/param.h"
static struct procinfo procesos[NPROC];
int main(void)
{
  char *estados[] = {"unused", "used", "sleeping", "runnable", "running", "zombie"};
  int n = psinfo(procesos, NPROC);
  if(n < 0) exit(1);
  printf("pid nombre estado despachos\n");
  for(int i = 0; i < n; i++){
    struct procinfo *p = &procesos[i];
    printf("%d %s %s %lu\n", p->pid, p->name, estados[p->state], p->dispatches);
  }
  exit(0);
}