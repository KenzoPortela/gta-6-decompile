#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14500ff60.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"

void sub_14500ff60(struct s_14500ff60_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a2;
    v1 = a1->f0xb00_32;
    sub_14500ff90(v1, (void *)a1 + 2528, local_28);
    return;
}

void sub_14500ff90(uint32_t a1, void *a2, struct s_14500ff90_2 *a3)
{
    uint64_t v1, v6, v7, v8;
    uint32_t v2, v3, v4, v5, v9, v10;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a2 + (v1 << 2));
        v3 = ctz32(v2);
        if (v3 > 31) goto continue_b7;
        v4 = v3;
        v5 = v2;
        do {
            v6 = a3->f0x0_64;
            v7 = a3->f0x8_64;
            v8 = v4 | ((uint32_t)v1 << 5);
            if (v6 == 0) {
                ((fn_t)v7)(v8);
            } else {
                ((fn_t)v7)(v6, v8);
            }
            v9 = v5 & ~((uint32_t)1 << (v4 & 0x1f));
            v10 = ctz32(v9);
            v4 = v10;
            v5 = v9;
        } while (v4 < 32);
    continue_b7:
        v1 = v1 + 1;
    } while (v1 != a1);
    return;
}
