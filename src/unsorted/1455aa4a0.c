#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455aa4a0.h"
#include "unsorted/1400187b0.h"

void *sub_1455aa4a0(uint64_t a1, uint64_t a2, struct s_1455aa4a0_2 *a3)
{
    uint64_t v1;

    v1 = (uint64_t)a3 + (a3->f0x4_32 & 0xfffffffe) + 16;
    if (v1 >= a1 + a2) {
        return NULL;
    }
    return (void *)v1;
}
