#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b3870.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/1451e6cf0.h"

void sub_1455b3870(struct s_1455b3870_0 *a1)
{
    uint32_t v1;
    struct s_1455b3870_32 *v2;
    void *v3;
    uint64_t v4;
    int32_t v5;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1455b3870_32 *)((struct class_1462e6510 *)((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0)))->vf20();
    v3 = (void *)a1->f0x58_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v3)) + v4);
        if (*(uint16_u *)((int64_t)(int32_t)v2->f0x1d8_32 * 96 + v2->f0x0_64 + ((int64_t)v5 << 1) + 48) != 0xffff) {
            sub_14006e9f0(v2, (uint32_t)v5);
        }
        v4 = v4 + 4;
    } while ((uint64_t)v1 << 2 != v4);
    return;
}
