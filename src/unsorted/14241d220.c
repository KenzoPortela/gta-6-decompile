#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14241d220.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401cb460.h"

void sub_14241d220(struct s_14241d220_0 *a1, struct s_14241d220_1 *a2)
{
    void *v1;
    uint32_t v2;

    a2->f0x10_64 = 128;
    v1 = (void *)a1 + 132;
    v2 = a1->f0x80_32;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 3) + 132) - (uint64_t)a1;
    return;
}
