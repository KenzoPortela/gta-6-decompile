#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427efd10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140164010.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_1427efd10(struct s_1427efd10_0 *a1)
{
    void *v1, *v3, *v5, *v8;
    uint32_t v2;
    uint64_t v4, v6, v9;
    uint16_t v7;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        local_50 = (uint64_t)a1;
        v3 = v1;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b9;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v3 + 16 + (v4 << 5);
                v7 = *(uint16_u *)(v6 + 26);
                if (v7 == 0) goto continue_b9;
                v8 = *(ptr_u *)(v6 + 16);
                v9 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v8 + v9 + 8));
                    v9 = v9 + 24;
                } while ((uint64_t)((uint32_t)v7 << 3) * 3 != v9);
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
            continue_b9:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 528;
        } while ((uint64_t)v3 != (uint64_t)v2 * 528 + (uint64_t)v1);
        a1 = (struct s_1427efd10_0 *)local_50;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_48, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_48);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct s_1427efe00_0 *sub_1427efe00(struct s_1427efe00_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    sub_1427efd10((void *)a1 + 8);
    v1 = a1->f0x10_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(a1);
    }
    return a1;
}
