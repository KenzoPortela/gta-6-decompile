#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b9ecd0.h"
#include "unsorted/140003730.h"
#include "unsorted/140065fb0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/141b9ec40.h"

int8_t sub_141b9ecd0(struct s_141b9ecd0_0 *a1)
{
    struct s_141b9ecd0_32 *v1;
    uint32_t v2, v3, v8, v13;
    void *v4, *v12, *v14;
    uint64_t v5, v9, v11;
    uint16_t v6;
    struct s_141b9ecd0_33 *v7, *v10;

    v1 = (struct s_141b9ecd0_32 *)sub_140065fb0(a1->f0x8_8 ^ 1, a1->f0xc_32);
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_1478a97bc;
        if (v2 != 0) {
            v3 = v1->f0x18_32;
            v4 = *(ptr_u *)&g_1478a97c0;
            v5 = 0;
            do {
                v1 = (struct s_141b9ecd0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                if (*(uint32_u *)(v4 + v5) == v3) {
                    return (uint64_t)v1;
                }
                v5 = v5 + 4;
            } while ((uint64_t)v2 << 2 != v5);
        }
    }
    v6 = *(uint16_u *)&g_14a9e9020;
    if (v6 == 0) {
        return 0;
    }
    v7 = *(ptr_u *)&g_14a9e9018;
    v8 = a1->f0x4_32;
    v9 = v6;
    v10 = v7;
    do {
        v11 = v9 >> 1;
        v12 = (void *)v10 + v11 * 72;
        v13 = *(uint32_u *)v12;
        v9 = v13 >= v8 ? v11 : ~v11 + v9;
        v10 = (struct s_141b9ecd0_33 *)(v13 < v8 ? (uint64_t)v12 + 72 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    v14 = (void *)v7 + (uint64_t)v6 * 72;
    if (v10 != v14 && v10->f0x0_32 == v8) {
        return ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)(v10->f0x28_32 == 0);
    }
    return 0;
}
