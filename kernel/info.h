#ifndef XV6_INFO_H
#define XV6_INFO_H
struct meminfo { uint64 page_size, free_pages, free_bytes, process_size; };
struct procinfo { int pid; char name[16]; int state; uint64 dispatches; };
#endif
