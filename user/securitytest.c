#include "kernel/types.h"
#include "kernel/info.h"
#include "user/user.h"
#include "kernel/param.h"
static struct procinfo procesos[NPROC];
static int ok, fail;
static void check(char *name, int valid)
{
  printf("%s: %s\n", name, valid ? "correcto" : "error");
  if(valid) ok++; else fail++;
}
int main(void)
{
  struct meminfo m;
  struct procinfo one;
  check("meminfo valido", meminfo(&m, sizeof(m)) == 0);
  check("meminfo nulo", meminfo(0, sizeof(m)) == -1);
  check("meminfo buffer insuficiente", meminfo(&m, 1) == -1);
  check("meminfo direccion invalida", meminfo((void *)0xffffffffUL, sizeof(m)) == -1);
  check("meminfo tamano negativo", meminfo(&m, -1) == -1);
  check("psinfo valido", psinfo(procesos, NPROC) > 0);
  check("psinfo nulo", psinfo(0, NPROC) == -1);
  check("psinfo capacidad cero", psinfo(&one, 0) == -1);
  check("psinfo capacidad negativa", psinfo(&one, -1) == -1);
  check("psinfo capacidad excesiva", psinfo(procesos, NPROC+1) == -1);
  check("psinfo direccion invalida", psinfo((void *)0xffffffffUL, 1) == -1);
  check("psinfo fuera de limites", psinfo((void *)(sbrk(0)-1), 1) == -1);
  printf("correctas: %d\nfallidas: %d\n", ok, fail);
  exit(fail != 0);
}
