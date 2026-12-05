#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213d1e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14020a340.h"

int8_t sub_14213d1e0(uint64_t a1, struct s_14213d1e0_1 *a2)
{
    struct s_14213d1e0_32 *v1;
    uint32_t v2, v6, v13, v14, v16, v17, v19, v25;
    void *v3, *v4, *v9, *v10, *v20, *v22, *v24;
    uint64_t v5, v11, v12, v15, v21, v23, v26;
    struct s_14213d1e0_33 *v7;
    int32_t v8;
    struct s_14213d1e0_34 *v18;
    uint8_t v27;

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
    if (v7 == NULL || v7->f0x19_8 != 1) {
        return 0;
    }
    v16 = a2->f0x8_32;
    if (v16 == 0) {
        return 0;
    }
    v17 = a2->f0x10_32;
    v18 = (struct s_14213d1e0_34 *)sub_1401ec9a0(v7->f0x10_64);
    v19 = v18->f0x4_32;
    v20 = (void *)v18->f0x8_64;
    v21 = (uint64_t)v19 << 2;
    v22 = v20 + v21;
    v23 = 0;
    do {
        if (v19 == 0) {
            v24 = v20;
            goto continue_b25;
        }
        v25 = *(uint32_u *)((void *)a2 + v17 * (uint32_t)v23 + 40);
        v24 = v20;
        v26 = v21;
        while (*(uint32_u *)v24 != v25) {
            if (v26 == 4) {
                v24 = v22;
                break;
            }
            v24 = v24 + 4;
            v26 = v26 - 4;
        }
    continue_b25:
        v27 = v24 != v22;
        v23 = v23 + 1;
    } while (((v23 == v16) | v27) != 1);
    return v27;
}
