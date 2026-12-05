#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc3860.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_142bc3860(uint64_t a1, uint32_t a2, struct s_142bc3860_2 *a3)
{
    struct s_142bc3860_32 *v1;
    uint64_t v2, v5, v6;
    void *v3, *v9;
    uint32_t v4, v7, v8;

    v1 = (struct s_142bc3860_32 *)a3->f0x8_64;
    v2 = a2;
    v3 = (void *)v1->f0x8_64;
    v4 = v1->f0x4_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            if (*(uint32_u *)(v3 + v5) == a2) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
            v5 = v5 + 4;
        } while ((uint64_t)v4 << 2 != v5);
    }
    if (v4 != v1->f0x0_32) {
        v6 = v4;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        if (v7 < 33) {
            v8 = v4;
            v9 = (void *)v1 + 16;
        } else {
            v9 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
            v8 = v1->f0x4_32;
            v3 = (void *)v1->f0x8_64;
        }
        if (v8 != 0) {
            memcpy(v9, v3, (uint64_t)v8 << 2);
            v3 = (void *)v1->f0x8_64;
        }
        if (((v3 == NULL) | ((uint64_t)v1 + 16 == (uint64_t)v3)) == 0) {
            sub_144d9c130(v3);
        }
        v1->f0x8_64 = (uint64_t)v9;
        v1->f0x0_32 = v7;
        v6 = v1->f0x4_32;
        v3 = v9;
    }
    v1->f0x4_32 = (uint32_t)v6 + 1;
    *(uint32_u *)(v3 + (v6 << 2)) = a2;
    return ((fn_t)a3->f0x0_64)(a1, v2, a3->f0x10_64);
}
