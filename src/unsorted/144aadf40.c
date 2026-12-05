#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aadf40.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/14014bac0.h"
#include "unsorted/14047ccb0.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_144aadf40(uint64_t a1, void *a2)
{
    void *v1, *v5, *v6, *v7, *v16;
    struct s_144aadf40_33 *v2;
    uint32_t v3, v4, v9, v10, v11, v14, v18, v20;
    uint64_t v8, v12, v15, v19, v21;
    struct s_144aadf40_34 *v13;
    struct s_144aadf40_35 *v17;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14aae38b8;
    local_48 = (uint64_t)a2;
    if (v1 == NULL) {
        if (*(int32_u *)&g_14a922fd8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            v2 = (struct s_144aadf40_33 *)&g_14a922fc8;
        } else {
            sub_1455db8cc(&g_14a922fd8);
            if (*(uint32_u *)&g_14a922fd8 == -1) {
                *(uint128_u *)&g_14a922fc8 = 0;
                atexit(sub_144aae160);
                sub_1455db934(&g_14a922fd8);
            }
            v2 = (struct s_144aadf40_33 *)&g_14a922fc8;
            a1 = (uint32_t)a1;
        }
    } else {
        v2 = v1 + 16;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = (void *)v2->f0x8_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        local_54 = a1;
        local_50 = (uint64_t)v6;
        v8 = 0;
        v9 = a1;
        v4 = 0;
        v10 = 0;
        v5 = NULL;
        do {
            v11 = *(uint32_u *)(v6 + v8);
            v12 = v11 == 0 ? (uint64_t)v11 : (uint64_t)v7 + v11;
            v13 = *(ptr_u *)(v12 + 40);
            if (v13 == NULL) goto continue_b14;
            if (v13->f0x20_32 != v9) goto continue_b14;
            v14 = *(uint32_u *)(v12 + 32);
            if (v4 != v10) {
                v15 = v10;
                v16 = v5;
            } else {
                v15 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v16 = (void *)sub_144d9c140(4, v15 << 2);
                if (v10 != 0) {
                    memcpy(v16, v5, (uint64_t)v10 << 2);
                }
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
                v9 = a1;
            }
            *(uint32_u *)(v16 + ((uint64_t)v4 << 2)) = v14;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v4 = v4 + 1;
            v10 = v15;
            v5 = v16;
        continue_b14:
            v8 = v8 + 4;
        } while ((uint64_t)v3 << 2 != v8);
    }
    v17 = *(ptr_u *)a2;
    if (v17 != NULL) {
        if (v17->f0xc_32 >= v4) {
            v17->f0x8_32 = v4;
            goto L_b21;
        }
    }
    sub_1414a2360(a2, sub_140aeb590(v4, v4, &g_14abc4288));
    v17 = *(ptr_u *)a2;
L_b21:
    *(ptr_u *)a2 = v17;
    if (((v4 != 0) & (v17 != NULL)) != 1) {
        if (v5 == NULL) {
            return;
        }
    } else {
        v18 = v17->f0x10_32;
        v19 = 0;
        v20 = 0;
        do {
            v21 = v19 + 1;
            *(uint32_u *)((void *)v17 + v20 + 40) = *(uint32_u *)(v5 + (v19 << 2));
            v19 = v21;
            v20 = v20 + v18;
        } while (v4 != v19);
    }
    sub_144d9c130(v5); return;
}

void sub_144aae160(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14a922fcc = 0;
    v1 = *(uint64_u *)&g_14a922fd0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a922fc8 = 0;
    *(uint64_u *)&g_14a922fd0 = 0;
    return;
}
