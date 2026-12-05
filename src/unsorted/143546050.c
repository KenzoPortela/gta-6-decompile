#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143546050.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/1401ebae0.h"

int8_t sub_143546050(struct s_143546050_0 *a1)
{
    struct s_143546050_32 *v1;
    struct s_143546050_33 *v2;
    uint64_t v3, v7, v13, v14, v17, v21;
    uint32_t v4, v8, v15, v16, v19;
    void *v5, *v6, *v11, *v12, *v20;
    struct s_143546050_34 *v9;
    int32_t v10;
    struct s_143546050_35 *v18;
    bool v22;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143546050_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a922f30;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x60_64;
    if (v3 == 0) {
        return 0;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v5 + v7);
            v9 = v6 + v8;
            if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v3) break;
            v7 = v7 + 4;
            if ((uint64_t)v4 << 2 == v7) {
                return 0;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return 0;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v9 = v12 + v16;
            v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v3) break;
            if (v17 > v3) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return 0;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return 0;
    }
    v18 = (struct s_143546050_35 *)sub_1401ec9a0(v9->f0x10_64);
    v19 = v18->f0x4_32;
    if (v19 == 0) {
        return 0;
    }
    v20 = (void *)v18->f0x8_64;
    v21 = 0;
    for (;;) {
        v22 = *(uint32_u *)(v20 + v21) == 0xe6dbb286;
        v18 = (struct s_143546050_35 *)(((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)v22);
        if (v22) {
            return (uint64_t)v18;
        }
        if (((uint64_t)v19 << 2) - 4 != v21) {
            v21 = v21 + 4;
        } else {
            break;
        }
    }
    return (uint64_t)v18;
}
