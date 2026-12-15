#include "kernel/types.h"
#include "kernel/info.h"
#include "user/user.h"

int
main(void)
{
  struct meminfo m;

  if(meminfo(&m, sizeof(m)) < 0){
    fprintf(2, "meminfo: error en la llamada al sistema\n");
    exit(1);
  }
  printf("INFORMACION DE MEMORIA\n");
  printf("Tamano de pagina     : %lu bytes\n", m.page_size);
  printf("Marcos libres        : %lu\n", m.free_pages);
  printf("Memoria fisica libre : %lu KiB\n", m.free_bytes / 1024);
  printf("Memoria del proceso  : %lu bytes\n", m.process_size);
  exit(0);
}
