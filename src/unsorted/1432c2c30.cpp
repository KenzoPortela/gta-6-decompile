#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c2c30.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/140ed1640.h"
#include "unsorted/14120e120.h"
#include "unsorted/1414756a0.h"

void class_1463e58c0::vf6()
{
    sub_1432c2c50(this->f0x8_64); return;
}

struct class_14659e650 *class_1463e58c0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b06320));
}

uint64_t sub_1432c2c50(uint64_t a1)
{
    struct s_1432c2c50_32 *v1;
    uint8_t v2;
    uint32_t v3, v7, v9, v10, v14, v15, v20;
    void *v4, *v5, *v19;
    uint64_t v6, v12, v13, v16, v17, v18;
    struct s_1432c2c50_33 *v8;
    int32_t v11;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_1485683d8));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return a1;
    }
    v2 = v1->f0x20_8;
    if (v2 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return a1;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140ed1640_33 *)(((char *)(v5)) + v7));
            if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) {
                v9 = v3;
                break;
            }
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                return a1;
            }
        }
    } else {
        v10 = v1->f0x14_32;
        v11 = v10 - 1;
        if (v11 < 0) {
            return a1;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v11;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140ed1640_33 *)(((char *)(v5)) + v15));
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) {
                v9 = v10;
                break;
            }
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return a1;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return a1;
    }
    if (v9 == 0) {
        return VCALL(v8, 0)(v8, 1);
    }
    v17 = (uint64_t)v9 << 2;
    v18 = 0;
    for (;;) {
        v19 = ((char *)(v4)) + v18;
        v20 = *(uint32_u *)v19;
        if ((v20 == 0 ? (uint64_t)v20 : (uint64_t)v5 + v20) == (uint64_t)v8) break;
        v18 = v18 + 4;
        if (v17 == v18) {
            return VCALL(v8, 0)(v8, 1);
        }
    }
    if (v17 - 4 != v18) {
        memmove(v19, ((char *)(v19)) + 4, v17 - v18 - 4);
        v9 = v1->f0x14_32;
    }
    v1->f0x14_32 = v9 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v2;
    return VCALL(v8, 0)(v8, 1);
}
