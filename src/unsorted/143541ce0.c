#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143541ce0.h"
#include "unsorted/140280e60.h"
#include "unsorted/1407926a0.h"
#include "unsorted/145302dc0.h"

void sub_143541ce0(struct s_143541ce0_0 *a1, struct s_143541ce0_1 *a2)
{
    v256_t v1, v2, v3, v4;

    if (a1->f0x276b_8 != 1 || a2->f0x173_8 == 1) {
        a1->f0x2920_32 = a2->f0x10_32;
        sub_140792d60((void *)a1 + 0x2930, (void *)a2 + 32);
        v1 = *(v256_u *)((void *)a2 + 164);
        *(v256_u *)((void *)a1 + 0x29a0) = *(v256_u *)((void *)a2 + 144);
        *(v256_u *)((void *)a1 + 0x29b4) = v1;
        v2 = *(v256_u *)((void *)a2 + 224);
        *(v256_u *)((void *)a1 + 0x29e0) = *(v256_u *)((void *)a2 + 208);
        *(v256_u *)((void *)a1 + 0x29f0) = v2;
        v3 = *(v256_u *)((void *)a2 + 288);
        v4 = *(v256_u *)((void *)a2 + 320);
        *(v256_u *)((void *)a1 + 0x2a10) = *(v256_u *)((void *)a2 + 256);
        *(v256_u *)((void *)a1 + 0x2a30) = v3;
        *(v256_u *)((void *)a1 + 0x2a50) = v4;
        a1->f0x2a70_32 = a2->f0x160_32;
        if ((uint64_t)a1 + 0x2910 != (uint64_t)a2) {
            sub_145302dc0((void *)a1 + 0x2a78, a2->f0x168_64);
        }
        a1->f0x2a88_16 = a2->f0x178_16;
        a1->f0x2a80_64 = a2->f0x170_64;
        a1->f0x2a70_8 = 0;
    }
    return;
}
