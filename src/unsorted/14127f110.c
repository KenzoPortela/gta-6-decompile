#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14127f110.h"
#include "unsorted/1404610e0.h"
#include "unsorted/140ef85a0.h"
#include "unsorted/14127e9e0.h"

void sub_14127f110(struct s_14127f110_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5, v6, v7, v9;
    struct s_14127f110_32 *v4;
    struct s_14127f110_34 *v8;
    uint32_t local_2c;

    v1 = a1->f0x104_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x108_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        v5 = v4->f0x38_32;
        v6 = v5 << 4;
        v4->f0x40_64 = a1->f0x150_64 + v6;
        v4->f0x48_64 = a1->f0x160_64 + v6;
        v7 = a1->f0x170_64 + v6;
        v4->f0x50_64 = v7;
        v4->f0x58_64 = v6 + a1->f0x180_64;
        v4->f0x60_64 = (v5 << 2) + a1->f0x190_64;
        if ((uint8_t)VCALL(v4, 0)(v4, v7)   != 0) {
            sub_1404610e0(&local_2c, v4->f0xf8_32);
            v8 = (struct s_14127f110_34 *)sub_140ef85a0(a1->f0x108_64, *(uint64_u *)(a1->f0x2f8_64 + 8), local_2c);
            v9 = (uint64_t)v8->f0x114_32 << 5;
            v8->f0x118_64 = a1->f0x1a0_64 + v9;
            v8->f0x120_64 = v9 + a1->f0x1b0_64;
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
