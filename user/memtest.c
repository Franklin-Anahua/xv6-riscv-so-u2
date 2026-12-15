  #include "kernel/types.h"
#include "kernel/info.h"
#include "user/user.h"
static void
mostrar(char *titulo, struct meminfo *m)
{
  printf("\n%s\n", titulo);
  printf("tamano de pagina: %lu bytes\n", m->page_size);
  printf("marcos libres: %lu\n", m->free_pages);
  printf("memoria fisica libre: %lu kib\n", m->free_bytes / 1024);
  printf("memoria del proceso: %lu bytes\n", m->process_size);
}
int main(void)
{
  struct meminfo a, b, c, d;
  if(meminfo(&a, sizeof(a)) < 0) exit(1);
  mostrar("estado inicial", &a);
  int bytes = 16 * a.page_size;
  volatile char *m = sbrklazy(bytes);
  if(m == SBRK_ERROR) exit(1);
  if(meminfo(&b, sizeof(b)) < 0) exit(1);
  mostrar("despues de reservar", &b);
  for(int i = 0; i < bytes; i += a.page_size) m[i] = 'a';
  if(meminfo(&c, sizeof(c)) < 0) exit(1);
  mostrar("despues de escribir", &c);
  if(sbrk(-bytes) == SBRK_ERROR) exit(1);
  if(meminfo(&d, sizeof(d)) < 0) exit(1);
  mostrar("despues de liberar", &d);
  printf("marcos consumidos: %ld\n", (long)a.free_pages - (long)c.free_pages);
  printf("marcos recuperados: %ld\n", (long)d.free_pages - (long)c.free_pages);
  struct meminfo antes, despues;
  meminfo(&antes, sizeof(antes));
  if(fork() == 0){
    volatile char *q = sbrk(16 * 4096);
    for(int i = 0; i < 16 * 4096; i += 4096) q[i] = 1;
    exit(0);
  }
  wait(0);
  meminfo(&despues, sizeof(despues));
  printf("\nhijo: marcos antes=%lu despues=%lu\n", antes.free_pages, despues.free_pages);
  struct meminfo t;
  printf("\nPRUEBAS DE VALIDACION\n");
  printf("puntero nulo     : %d (esperado -1)\n", meminfo(0, sizeof(t)));
  printf("buffer pequeno   : %d (esperado -1)\n", meminfo(&t, 1));
  printf("direccion kernel : %d (esperado -1)\n", meminfo((struct meminfo*)0x80000000UL, sizeof(t)));
  printf("fuera del proceso: %d (esperado -1)\n", meminfo((struct meminfo*)0x3fffff0000UL, sizeof(t)));
  exit(0);
}
