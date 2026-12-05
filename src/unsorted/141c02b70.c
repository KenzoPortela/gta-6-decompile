#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c02b70.h"
#include "unsorted/140439a60.h"

void *sub_141c02b70(struct class_146660100 *a1, void *a2)
{
    void *v1;

    v1 = (void *)((a1->f0x130_32 >> 25) & 1 ? (uint64_t)a1 + 2224 : (uint64_t)a1 + 624);
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return v1;
}
