#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e5450.h"
#include "unsorted/140004b40.h"
#include "unsorted/140275110.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/1410161a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1437e5450(struct s_1437e5450_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1437e5450_32 *v1;
    uint32_t v2;

    v1 = (struct s_1437e5450_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        a1->f0x20_8 = 1;
        a1->f0x21_8 = a2;
        a1->f0x22_8 = a3;
        v2 = v1->f0xbc_32;
        if (v2 == v1->f0xc4_32) {
            return sub_1437e5480(v1);
        }
        a1 = (struct s_1437e5450_0 *)(uint64_t)v2;
    }
    return (uint64_t)a1;
}

uint64_t sub_1437e5480(struct s_1437e5480_0 *a1)
{
    uint64_t v1, v5, v6, v8, v10, v11, v12, v14, v15;
    void *v2, *v4, *v7, *v13;
    uint16_t v3, v9;

    v1 = (int64_t)(int32_t)a1->f0x0_32 * 584;
    v2 = (void *)&g_148fe6d28 + v1;
    sub_140004b40(v2);
    v3 = *(uint16_u *)(g_148fe6d70 + v1);
    if (v3 != 0) {
        v4 = *(ptr_u *)(g_148fe6d68 + v1);
        v5 = 0;
        do {
            if (*(uint64_u *)(v4 + v5) == (uint64_t)a1) {
                return sub_144d9dab0(v2);
            }
            v5 = v5 + 16;
        } while ((uint32_t)v3 << 4 != v5);
    }
    if (a1->f0xc_32 == 0) {
        return sub_144d9dab0(v2);
    }
    v6 = v1 + (uint64_t)g_148fe6bf0;
    v7 = *(ptr_u *)v6;
    v8 = v1 + (uint64_t)g_148fe6bf8;
    v9 = *(uint16_u *)v8;
    if (v9 != 0) {
        v10 = 0;
        do {
            if (*(uint64_u *)(v7 + v10) == (uint64_t)a1) {
                return sub_144d9dab0(v2);
            }
            v10 = v10 + 8;
        } while ((uint64_t)v9 << 3 != v10);
    }
    v11 = v1 + (uint64_t)g_148fe6bfa;
    if (v9 != *(uint16_u *)v11) {
        v12 = v9;
        v13 = v7;
        v14 = v9;
    } else {
        v15 = (uint64_t)v9 << 3;
        v13 = (void *)sub_144d9c140(8, v15 + 128);
        memcpy(v13, v7, v15);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        *(uint16_u *)v11 = v9 + 16;
        *(ptr_u *)v6 = v13;
        v12 = *(uint16_u *)v8;
        v14 = v12;
    }
    *(uint16_u *)v8 = (uint32_t)v12 + 1;
    *(ptr_u *)(v13 + (v14 << 3)) = a1;
    a1->f0xe0_8 = 1;
    return sub_144d9dab0(v2);
}
