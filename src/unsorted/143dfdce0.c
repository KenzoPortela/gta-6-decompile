#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dfdce0.h"
#include "unsorted/143dddad0.h"

void sub_143dfdce0(struct s_143dfdce0_0 *a1)
{
    struct s_143dfdce0_32 *v1;
    struct s_143dfdce0_33 *v2;
    uint32_t v3;
    struct s_143dfdce0_34 *v4;
    uint16_t v5;
    void *v6, *v7;

    v1 = (struct s_143dfdce0_32 *)a1->f0x0_64;
    v2 = (struct s_143dfdce0_33 *)v1->f0x0_64;
    v3 = v1->f0x8_32;
    v4 = (struct s_143dfdce0_34 *)v2->f0x20_64;
    if ((v4->f0x6c_8 & 0x1c) == 0) {
        a1->f0x14_32 = 1;
        *(uint64_u *)a1->f0x8_64 = *(uint64_u *)((void *)v2 + v3 * v2->f0x10_32 + 40);
        return;
    }
    v5 = v4->f0x70_16;
    a1->f0x14_32 = (uint32_t)((uint64_t)v5 + 7) >> 3;
    v6 = (void *)a1->f0x8_64;
    v7 = (void *)v2 + v3 * v2->f0x10_32 + 40;
    if (v5 != 4) {
        memcpy(v6, v7, v5); return;
    }
    *(uint32_u *)v6 = *(uint32_u *)v7;
    return;
}
