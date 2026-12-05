#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415b9e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400f9050.h"
#include "unsorted/14012d480.h"
#include "unsorted/1406fccb0.h"
#include "unsorted/140d885d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f924c0.h"

struct s_14415b9e0_0 *sub_14415b9e0(struct s_14415b9e0_0 *a1, void *a2)
{
    a1->f0x0_16 = 0;
    a1->f0x4_64 = 0x1ffff0001ffff;
    a1->f0xc_32 = 0x1ffff;
    sub_1406fd3c0(a1);
    sub_14415ba20(a1, *(uint32_u *)a2);
    return a1;
}

void sub_14415ba20(struct s_1406fcd40_0 *a1, uint32_t a2)
{
    struct s_14415ba20_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v10;
    uint64_t v6, v7, v13;
    uint8_t v9, v11;
    struct s_14415ba20_33 *v12;

    if (a2 == 0x1ffff) {
        sub_1406fcd40(a1, 0); return;
    }
    v1 = *(ptr_u *)&g_1499fd288;
    sub_140004b40(&g_1499fd168);
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        sub_144d9dab0(&g_1499fd168);
        sub_1406fcd40(a1, 0); return;
    }
    v3 = v2 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = v1->f0x8_64;
    v7 = ((v5 >> 16) ^ v5) & v3;
    v8 = *(uint32_u *)(v6 + (v7 << 3));
    v9 = v8 != 0x1ffff;
    if (((v8 == a2) | (v8 == 0x1ffff)) == 0) {
        do {
            v7 = (uint32_t)((v6 + 8 + (v7 << 3) - v6) >> 3) & v3;
            v10 = *(uint32_u *)(v6 + (v7 << 3));
            v11 = v10 != 0x1ffff;
            v9 = v11;
        } while ((v11 & (v10 != a2)) != 0);
    }
    if (v9 != 0) {
        v12 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (v7 << 3) + 4) << 3));
        sub_144d9dab0(&g_1499fd168);
        if (v12 == NULL) {
            sub_1406fcd40(a1, 0); return;
        }
        v13 = sub_144f92f40(v12->f0xc_32, v12->f0x10_64, v12->f0x1c_32);
        sub_1406fcd40(a1, v13); return;
    }
    sub_144d9dab0(&g_1499fd168);
    sub_1406fcd40(a1, 0); return;
}
