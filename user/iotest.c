#include "kernel/types.h"
#include "kernel/fcntl.h"
#include "user/user.h"
static char buffer[1024];
static int prueba(int tam, int rep, int total)
{
  int fd = open("iotest.dat", O_CREATE | O_WRONLY | O_TRUNC);
  if(fd < 0) return -1;
  memset(buffer, 'a', sizeof(buffer));
  int w = 0, r = 0, pos = 0, t = uptime();
  while(pos < total){
    int n = write(fd, buffer, tam);
    w++;
    if(n != tam) goto error;
    pos += n;
  }
  int tw = uptime()-t;
  close(fd);
  fd = open("iotest.dat", O_RDONLY);
  if(fd < 0){ unlink("iotest.dat"); return -1; }
  pos = 0; t = uptime();
  while(pos < total){
    int n = read(fd, buffer, tam);
    r++;
    if(n != tam) goto error;
    for(int i = 0; i < n; i++) if(buffer[i] != 'a') goto error;
    pos += n;
  }
  int tr = uptime()-t;
  close(fd); unlink("iotest.dat");
  printf("%d %d %d %d %d %d\n", tam, rep, w, r, tw, tr);
  return 0;
error:
  close(fd); unlink("iotest.dat"); return -1;
}
int main(int argc, char **argv)
{
  int total = 65536;
  if(argc == 2 && strcmp(argv[1], "128") == 0) total = 131072;
  int sizes[] = {1, 128, 1024};
  printf("datos: %d bytes\n", total);
  printf("buffer rep write read ticks_write ticks_read\n");
  for(int i = 0; i < 3; i++) for(int j = 1; j <= 3; j++)
    if(prueba(sizes[i], j, total) < 0){ printf("error de entrada/salida\n"); exit(1); }
  exit(0);
}
