#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142faf3a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379840.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141154e20.h"
#include "unsorted/141157e30.h"
#include "unsorted/1450c9750.h"
#include "unsorted/1458f2860.h"
#include "unsorted/145dafbd0.h"
#include "unsorted/145dafc30.h"

void sub_142faf3a0(struct s_142faf3a0_0 *a1)
{
    struct s_1408a52a0_0 *v1;
    uint64_t v2, v10, v11, v12, v17, v18, v19, v24, v25, v26, v31, v32, v33, v38, v39, v40;
    struct s_141154e20_0 *v3;
    struct s_142faf3a0_32 *v4;
    uint8_t v5;
    struct s_142faf3a0_33 *v6;
    uint32_t v7, v8, v9, v14, v15, v16, v21, v22, v23, v28, v29, v30, v35, v36, v37;
    bool v13, v20, v27, v34, v41;
    uint64_t local_28;

    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    v1 = (struct s_1408a52a0_0 *)a1->f0x0_64;
    local_28 = 0;
    v2 = sub_1408a52a0(v1, &local_28);
    v3 = (struct s_141154e20_0 *)local_28;
    if (((v3 != NULL) & (uint8_t)v2) == 1) {
        v4 = (struct s_142faf3a0_32 *)a1->f0x8_64;
        v5 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v4->f0xd0_32 << 21) >> 21));
        if (v5 <= 3) {
            switch ((uint64_t)v5) {
            case 0:
                if ((uint8_t)sub_141154e20(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_142faf3a0_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_1458f2860(v4);
                v6 = *(ptr_u *)&g_14ab56668;
                v7 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
                v10 = v6->f0x20_64;
                v6->f0x10_32 = v6->f0x10_32 - 1;
                v11 = v9 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v11 << 2)) = ((uint32_t)v10 & 0x1ffff) | (v9 & 0xfffe0000);
                    v12 = v6->f0x20_64;
                    v13 = v10 == v12;
                    v6->f0x20_64 = v13 ? ((v10 & 0xffffffff00000000) + 0x100000000) | v11 : v12;
                    if (v13) goto L_b19;
                    v10 = v13 ? v10 : v12;
                }
                break;
            case 1:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_142faf3a0_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_1458f2860(v4);
                v6 = *(ptr_u *)&g_14ab56668;
                v14 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v15 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
                v17 = v6->f0x20_64;
                v6->f0x10_32 = v6->f0x10_32 - 1;
                v18 = v16 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v18 << 2)) = ((uint32_t)v17 & 0x1ffff) | (v16 & 0xfffe0000);
                    v19 = v6->f0x20_64;
                    v20 = v17 == v19;
                    v6->f0x20_64 = v20 ? ((v17 & 0xffffffff00000000) + 0x100000000) | v18 : v19;
                    if (v20) goto L_b19;
                    v17 = v20 ? v17 : v19;
                }
                break;
            case 2:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_142faf3a0_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_1458f2860(v4);
                v6 = *(ptr_u *)&g_14ab56668;
                v21 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v22 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                v23 = v22 < 0xfffe0000 ? v22 + 0x20000 : (v21 & 0x1ffff) | 0x20000;
                v24 = v6->f0x20_64;
                v6->f0x10_32 = v6->f0x10_32 - 1;
                v25 = v23 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v25 << 2)) = ((uint32_t)v24 & 0x1ffff) | (v23 & 0xfffe0000);
                    v26 = v6->f0x20_64;
                    v27 = v24 == v26;
                    v6->f0x20_64 = v27 ? ((v24 & 0xffffffff00000000) + 0x100000000) | v25 : v26;
                    if (v27) goto L_b19;
                    v24 = v27 ? v24 : v26;
                }
                break;
            case 3:
                if ((uint8_t)sub_141157e30(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_142faf3a0_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_1458f2860(v4);
                v6 = *(ptr_u *)&g_14ab56668;
                v28 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v29 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                v30 = v29 < 0xfffe0000 ? v29 + 0x20000 : (v28 & 0x1ffff) | 0x20000;
                v31 = v6->f0x20_64;
                v6->f0x10_32 = v6->f0x10_32 - 1;
                v32 = v30 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v32 << 2)) = ((uint32_t)v31 & 0x1ffff) | (v30 & 0xfffe0000);
                    v33 = v6->f0x20_64;
                    v34 = v31 == v33;
                    v6->f0x20_64 = v34 ? ((v31 & 0xffffffff00000000) + 0x100000000) | v32 : v33;
                    if (v34) goto L_b19;
                    v31 = v34 ? v31 : v33;
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v4 = (struct s_142faf3a0_32 *)a1->f0x8_64;
        if (v4 == NULL) {
            a1->f0x8_64 = 0;
            return;
        }
    }
    sub_1458f2860(v4);
    v6 = *(ptr_u *)&g_14ab56668;
    v35 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
    v36 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
    v37 = v36 < 0xfffe0000 ? v36 + 0x20000 : (v35 & 0x1ffff) | 0x20000;
    v38 = v6->f0x20_64;
    v6->f0x10_32 = v6->f0x10_32 - 1;
    v39 = v37 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v6->f0x28_64 + (v39 << 2)) = ((uint32_t)v38 & 0x1ffff) | (v37 & 0xfffe0000);
        v40 = v6->f0x20_64;
        v41 = v38 == v40;
        v6->f0x20_64 = v41 ? ((v38 & 0xffffffff00000000) + 0x100000000) | v39 : v40;
        if (v38 != v40) {
            v38 = v41 ? v38 : v40;
        } else {
            break;
        }
    }
L_b19:
    if (v6->f0x18_64 != 0) {
        sub_140189080(v6, v4);
    }
    a1->f0x8_64 = 0;
    return;
}
