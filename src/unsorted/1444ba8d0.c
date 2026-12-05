#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ba8d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/140040120.h"
#include "unsorted/140095400.h"
#include "unsorted/1443c69c0.h"
#include "unsorted/1444ba200.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/145030740.h"
#include "unsorted/1455ceae0.h"
#include "unsorted/1455db8cc.h"

void sub_1444ba8d0(void *a1, struct s_1443c69c0_2 *a2, struct s_1444ba8d0_2 *a3, struct s_1443c69c0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v5, v7, v10, v20, v23, v25;
    int32_t v2;
    struct s_1444ba8d0_33 *v4;
    struct s_1444ba8d0_34 *v6;
    uint16_t v8, v9, v16, v21, v24;
    uint8_t v11, v12, v19, v26, v27;
    void *v13, *v14, *v28, *v29;
    uint64_t v15, v18, v30;
    struct s_1444ba8d0_35 *v17;
    struct s_1444ba8d0_36 *v22;
    uint64_t local_58;

    v1 = a5;
    v2 = a6;
    local_58 = (uint64_t)a3;
    v3 = *(uint32_u *)(a1 + ((int64_t)v2 << 2) + 96) & v1;
    if ((((uint8_t)v3 == 0) | (v3 < 256)) != 0) {
        return;
    }
    v4 = *(ptr_u *)(a1 + ((int64_t)v2 << 3) + 48);
    v5 = (uint32_t)sub_1455ceae0();
    if (v5 != -1) {
        v6 = *(ptr_u *)(v4->f0x0_64 + ((uint64_t)v5 << 3));
        if (v6 == NULL) {
            return;
        }
        v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4600);
        if (v7 == 1) {
            v8 = v6->f0x36_16;
            v9 = v6->f0x16_16;
            if (v9 != 0) {
                v10 = v9;
            } else {
                v11 = v6->f0x35_8;
                v10 = (v6->f0x14_16 != 0 ? 0 : ((v11 & 1) != 0 ? 0 : (uint32_t)v6->f0x30_8 << 7)) | ((uint32_t)v11 >> 1);
            }
            if (v10 == v8) {
                return;
            }
        } else if (v7 == 2) {
            if (v6->f0x16_16 == 0) {
                v12 = v6->f0x35_8;
                if (((v6->f0x14_16 != 0 ? 0 : ((v12 & 1) != 0 ? 0 : (uint32_t)v6->f0x30_8 << 7)) | ((uint32_t)v12 >> 1)) == 0) {
                    return;
                }
            }
        }
        v13 = (void *)a3->f0x0_64;
        v14 = (void *)a3->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e3d470(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), v13, v14);
        v15 = sub_145030a20();
        if (v15 != 0) {
            ((fn_t)v15)(v5);
        }
        sub_1443c69c0(v6, 0, a2, a4, a5); return;
    }
    v16 = v4->f0x8_16;
    if (v16 == 0) {
        return;
    }
    v17 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v18 = 0;
    v19 = 0;
    v20 = v1;
    v21 = v16;
    do {
        v22 = *(ptr_u *)(v4->f0x0_64 + (v18 << 3));
        if (v22 == NULL) goto continue_b27;
        v23 = v17->f0x11f8_32;
        if (v23 == 1) {
            v24 = v22->f0x16_16;
            if (v24 != 0) {
                v25 = v24;
            } else {
                v26 = v22->f0x35_8;
                v25 = (v22->f0x14_16 != 0 ? 0 : ((v26 & 1) != 0 ? 0 : (uint32_t)v22->f0x30_8 << 7)) | ((uint32_t)v26 >> 1);
            }
            if (v25 == v22->f0x36_16) goto continue_b27;
        } else if (v23 == 2 && v22->f0x16_16 == 0) {
            v27 = v22->f0x35_8;
            if (((v22->f0x14_16 != 0 ? 0 : ((v27 & 1) != 0 ? 0 : (uint32_t)v22->f0x30_8 << 7)) | ((uint32_t)v27 >> 1)) == 0) goto continue_b27;
        }
        if ((v19 & 1) == 0) {
            v28 = (void *)a3->f0x0_64;
            v29 = (void *)a3->f0x8_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e3d470(v17->f0x12b8_64, v28, v29);
            v20 = v20;
        }
        v30 = sub_145030a20();
        if (v30 != 0) {
            ((fn_t)v30)((uint32_t)v18);
        }
        sub_1443c69c0(v22, 0, a2, a4, v20);
        v21 = v4->f0x8_16;
        v19 = 1;
    continue_b27:
        v18 = v18 + 1;
    } while (v18 < v21);
    return;
}
