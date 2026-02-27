#ifndef MEMORY_H
#define MEMORY_H

#include <stddef.h>
#include <stdint.h>

void* mem_set(void* ptr, int c, size_t size);
int mem_cmp(void* s1, void* s2, int count);
void* mem_cpy(void* dest, void* src, int len);

#endif

