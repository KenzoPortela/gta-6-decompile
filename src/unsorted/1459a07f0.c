#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459a07f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_1459a07f0(void *a1)
{
    if (a1 != NULL) {
        sub_1403c9020(a1 + 40);
        sub_1459a0830(a1 + 8);
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_1459a0830(struct s_1459a0830_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v1 + v3 + 96);
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)v1 + 15 + v3) & 0xfffffffffffffff0);
            }
            v3 = v3 + 104;
        } while ((uint64_t)v2 * 104 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
