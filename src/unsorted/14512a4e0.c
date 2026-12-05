#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14512a4e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/141dd92d0.h"
#include "unsorted/1420b6be0.h"
#include "unsorted/1441ce210.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f1fc50.h"
#include "unsorted/14512a7a0.h"
#include "unsorted/14512a7b0.h"
#include "unsorted/14512a7d0.h"

void sub_14512a4e0(void)
{
    uint64_t v1, v2, v5, v6, v7, v8, v15, v16, v17;
    void *v3, *v4, *v24;
    struct s_14512a4e0_32 *v9;
    uint8_t v10;
    struct s_14512a4e0_33 *v11, *v18, *v20;
    uint32_t v12, v14, v19, v21;
    bool v13, v22;
    struct s_14512a4e0_34 *v23;
    struct s_14512a4e0_35 *v25;

    sub_140004b40(&g_149a3ccc0);
    v1 = 0;
    do {
        v2 = v1 * 328;
        v3 = (void *)&g_149a3d228 + v2;
        sub_140004b40(v3);
        v4 = (void *)g_149a3d220 + v2;
        if ((uint8_t)sub_14512a7b0(*(uint32_u *)v4) != 0) {
            v5 = v2 + (uint64_t)g_149a3d224;
            if ((uint8_t)sub_14512a7d0(*(uint32_u *)v5, 0x927c0) != 0 && *(uint64_u *)(g_149a3d258 + v2) == 0) {
                if (*(uint32_u *)(g_149a3d260 + v2) == 0) {
                    *(v256_u *)(g_149a3d200 + v2) = v256(0, 0, 0, 0);
                    *(v256_u *)(g_149a3d1e0 + v2) = v256(0, 0, 0, 0);
                    *(v256_u *)(g_149a3d1c0 + v2) = v256(0, 0, 0, 0);
                    *(v256_u *)(g_149a3d1a0 + v2) = v256(0, 0, 0, 0);
                    *(v256_u *)(g_149a3d180 + v2) = v256(0, 0, 0, 0);
                    *(v256_u *)(g_149a3d160 + v2) = v256(0, 0, 0, 0);
                    *(v256_u *)(g_149a3d140 + v2) = v256(0, 0, 0, 0);
                    *(v256_u *)(g_149a3d120 + v2) = v256(0, 0, 0, 0);
                    sub_144f1fc50(v4);
                    *(uint32_u *)v5 = 0;
                }
            }
        }
        v6 = v2 + (uint64_t)g_149a3d260;
        if (*(uint32_u *)v6 - 2 > 2) goto continue_b2;
        v7 = v2 + (uint64_t)g_149a3d258;
        while (*(uint64_u *)v7 != 0) {
            v8 = v2 + (uint64_t)g_149a3d248;
            v9 = *(ptr_u *)v8;
            sub_14512a7a0(v9->f0x8_64, *(uint32_u *)v4);
            v10 = *(uint8_t *)v6;
            if (v10 == 2) {
                v11 = (struct s_14512a4e0_33 *)v9->f0x0_64;
                v11->f0x4_32 = 0xffffffff;
                v12 = v11->f0x0_32;
                v13 = v12 == 1;
                v11->f0x0_32 = v13 ? 2 : v12;
                if (v12 == 1) goto L_b21;
                v14 = v13 ? 1 : (uint64_t)v12;
                v15 = (uint64_t)&g_146dd5b58;
                v16 = 1;
                v17 = 133;
            } else {
                if (v10 == 4) {
                    v18 = (struct s_14512a4e0_33 *)v9->f0x0_64;
                    v18->f0x4_32 = 0xffffffff;
                    v19 = v18->f0x0_32;
                    v18->f0x0_32 = v19 == 1 ? 4 : v19;
                    goto L_b21;
                }
                if (v10 != 3) goto L_b21;
                v20 = (struct s_14512a4e0_33 *)v9->f0x0_64;
                v20->f0x4_32 = 0;
                v21 = v20->f0x0_32;
                v22 = v21 == 1;
                v20->f0x0_32 = v22 ? 3 : v21;
                if (v22) goto L_b21;
                v14 = v22 ? 1 : (uint64_t)v21;
                v15 = (uint64_t)&g_146dd5b58;
                v16 = 1;
                v17 = 126;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v15, v16, __noarg, v17, 0x2ac1ef23, 3, v14);
        L_b21:
            *(uint128_u *)v9 = 0;
            v23 = *(ptr_u *)v8;
            if (v23 != NULL) {
                *(uint64_u *)v8 = v23->f0x10_64;
                v23->f0x10_64 = 0;
                v24 = *(ptr_u *)v8;
                *(uint64_u *)(v24 == NULL ? v2 + (uint64_t)&g_149a3d250 : (uint64_t)v24 + 24) = 0;
                *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            }
            v25 = *(ptr_u *)&g_149a3d108;
            if (v25 == NULL) {
                *(ptr_u *)&g_149a3d108 = v9;
            } else {
                v25->f0x10_64 = (uint64_t)v9;
                v9->f0x18_64 = (uint64_t)v25;
                *(ptr_u *)&g_149a3d108 = v9;
                if (*(uint64_u *)&g_149a3d100 != 0) goto continue_14512a61e;
            }
            *(ptr_u *)&g_149a3d100 = v9;
        continue_14512a61e:
            *(uint64_u *)&g_149a3d110 = *(uint64_u *)&g_149a3d110 + 1;
        }
        *(uint32_u *)(g_149a3d264 + v2) = 0;
        *(uint32_u *)v6 = 0;
    continue_b2:
        sub_144d9dab0(v3);
        v1 = v1 + 1;
    } while (v1 != 32);
    sub_144d9dab0(&g_149a3ccc0); return;
}
