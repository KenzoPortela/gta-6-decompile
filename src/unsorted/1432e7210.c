#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e7210.h"
#include "unsorted/140049600.h"
#include "unsorted/140450d10.h"
#include "unsorted/141a049a0.h"

uint64_t sub_1432e7210(uint32_t a1)
{
    uint64_t rax;
    struct s_1432e7210_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v11, v12, v13;
    void *v4, *v5, *v14;
    uint64_t v6, v7;
    struct s_1432e7210_33 *v9;
    int32_t v10;

    v1 = *(ptr_u *)&g_14a922f18;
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
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v4 + v7);
            v9 = v5 + v8;
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return v6;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return (uint32_t)v10;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v7 = 0;
        v6 = (uint32_t)v10;
        for (;;) {
            v11 = (uint32_t)(v7 + v6) >> 1;
            v12 = *(uint32_u *)(v4 + ((uint64_t)v11 << 2));
            v9 = v5 + v12;
            v13 = *(uint32_u *)((v12 != 0 ? (uint64_t)v9 : (uint64_t)v12) + 32);
            if (v13 == a1) break;
            if (v13 > a1) {
                v6 = v11 - 1;
            } else {
                v7 = v11 + 1;
            }
            if ((int32_t)v7 > (int32_t)v6) {
                return v6;
            }
        }
    }
    if (v9 != NULL && v9->f0x19_8 == 1) {
        v14 = (void *)v9->f0x10_64;
        VCALL(v14, 6)(v14, v4, v5, v7);
        return VCALL(v14, 3)(v14, 1);
    }
    return v6;
}
