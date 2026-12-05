#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fbbe40.h"

void *sub_144fbbe40(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if ((~a2 & 0x3fffff) == 0) {
        v1 = (a1 >> 1) & 0x1f;
        return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | ((v1 == 15) | (v1 == 12)));
    }
    return (void *)((rax & 0xffffffffffffff00) | 1);
}
