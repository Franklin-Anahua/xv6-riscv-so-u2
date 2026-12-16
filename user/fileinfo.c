#include "kernel/types.h"
#include "kernel/stat.h"
#include "kernel/fs.h"
#include "kernel/fcntl.h"
#include "user/user.h"
int main(int argc, char **argv)
{
  struct stat st;
  if(argc != 2){ fprintf(2, "uso: fileinfo archivo\n"); exit(1); }
  int fd = open(argv[1], O_RDONLY);
  if(fd < 0){ fprintf(2, "error: no se puede abrir %s\n", argv[1]); exit(1); }
  if(fstat(fd, &st) < 0){ close(fd); exit(1); }
  char *tipo = st.type == T_FILE ? "archivo regular" : st.type == T_DIR ? "directorio" : st.type == T_DEVICE ? "dispositivo" : "desconocido";
  printf("archivo: %s\ntipo: %s\ninodo: %u\n", argv[1], tipo, st.ino);
  printf("tamano: %lu bytes\nenlaces: %d\n", st.size, st.nlink);
  printf("tamano de bloque: %d bytes\n", BSIZE);
  printf("bloques de datos: %lu (estimado)\n", (st.size + BSIZE - 1) / BSIZE);
  close(fd);
  exit(0);
}
