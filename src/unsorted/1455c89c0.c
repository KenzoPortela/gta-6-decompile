#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c89c0.h"
#include "unsorted/14014ede0.h"

void sub_1455c89c0(struct s_1455c89c0_0 *a1)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = a1->f0xc_32;
    if (v1 < 1) {
        a1->f0x70_8 = 0;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)a1->f0x40_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v2 + v4) & 0x1ffff;
        if (v5 != 0x1ffff) {
            *(uint16_u *)(v3 + ((uint64_t)v5 << 1)) = 0xffff;
        }
        v4 = v4 + 12;
    } while ((uint64_t)(((int64_t)v1 << 2) + ((int64_t)v1 << 3)) != v4);
    a1->f0x70_8 = 0;
    return;
}
