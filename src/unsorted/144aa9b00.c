#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa9b00.h"
#include "unsorted/140049600.h"
#include "unsorted/14014bac0.h"
#include "unsorted/14047ccb0.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/1414a1d50.h"

uint64_t sub_144aa9b00(uint32_t a1, void *a2)
{
    uint64_t rax;
    struct s_144aa9b00_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v14, v15, v16, v17, v19, v21;
    void *v4, *v5, *v11, *v12, *v18;
    struct s_144aa9b00_34 *v6;
    uint64_t v7, v13, v20, v22;
    struct s_144aa9b00_33 *v9;
    int32_t v10;

    v1 = *(ptr_u *)&g_14aae38b8;
    v2 = v1 == NULL;
    if (((a1 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return v3;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (struct s_144aa9b00_34 *)((uint64_t)v3 << 2);
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v4 + v7);
            v9 = v5 + v8;
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) break;
            v7 = v7 + 4;
            if ((uint64_t)v6 == v7) {
                return (uint64_t)v6;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return (uint32_t)v10;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v6 = (struct s_144aa9b00_34 *)(uint64_t)(uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v13 + (uint64_t)v6) >> 1;
            v15 = *(uint32_u *)(v11 + ((uint64_t)v14 << 2));
            v9 = v12 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v6 = (struct s_144aa9b00_34 *)(uint64_t)(v14 - 1);
            } else {
                v13 = v14 + 1;
            }
            if ((int32_t)v13 > (int32_t)(uint64_t)v6) {
                return (uint64_t)v6;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return (uint64_t)v6;
    }
    v17 = v9->f0x34_32;
    v6 = *(ptr_u *)a2;
    if (v6 == NULL || v6->f0xc_32 < v17) {
        sub_1414a2360(a2, sub_140aeb590(v17, v17, &g_14abc4288));
        v6 = *(ptr_u *)a2;
    } else {
        v6->f0x8_32 = v17;
    }
    *(ptr_u *)a2 = v6;
    if (v6 != NULL && v17 != 0) {
        v18 = (void *)v9->f0x38_64;
        v19 = v6->f0x10_32;
        v20 = 0;
        v21 = 0;
        do {
            v22 = v20 + 1;
            *(uint32_u *)((void *)v6 + v21 + 40) = *(uint32_u *)(*(uint64_u *)(v18 + (v20 << 3)) + 32);
            v20 = v22;
            v21 = v21 + v19;
        } while (v17 != v20);
    }
    return (uint64_t)v6;
}
