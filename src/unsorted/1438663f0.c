#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438663f0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/140260530.h"
#include "unsorted/1402f0b40.h"

int32_t sub_1438663f0(uint64_t a1, void *a2, uint16_t a3)
{
    struct s_1438663f0_32 *v1;
    uint32_t v2, v6, v13, v14, v17;
    void *v3, *v4, *v9, *v10, *v18;
    uint64_t v5, v11, v12, v15, v19, v20;
    struct s_1438663f0_33 *v7;
    int32_t v8;
    struct s_1438663f0_34 *v16;

    v1 = *(ptr_u *)&g_14a922f30;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v5);
            v7 = v4 + v6;
            if (*(uint64_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return 0;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return 0;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
            v7 = v10 + v14;
            v15 = *(uint64_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v7 == NULL) {
        return 0;
    }
    if (((a3 != 0) & v7->f0x19_8) != 1) {
        return 0;
    }
    v16 = (struct s_1438663f0_34 *)v7->f0x10_64;
    v17 = v16->f0x64_32;
    v18 = (void *)v16->f0x68_64;
    v19 = 0;
    for (;;) {
        v20 = sub_1402f4220(v17, v18, *(uint32_u *)(a2 + (v19 << 2)));
        if ((uint8_t)v20 != 0) {
            return v20;
        }
        if ((uint64_t)a3 - 1 != v19) {
            v19 = v19 + 1;
        } else {
            break;
        }
    }
    return v20;
}
