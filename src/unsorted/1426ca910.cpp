#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ca910.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379840.h"
#include "unsorted/140379cb0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141154e20.h"
#include "unsorted/141157e30.h"
#include "unsorted/1450c9750.h"
#include "unsorted/145dafbd0.h"
#include "unsorted/145dafc30.h"
#include "unsorted/145f33120.h"

void sub_1426ca910(void *a1)
{
    uint32_t v1, v3, v4, v5, v13, v14, v15, v20, v21, v22, v27, v28, v29, v34, v35, v36, v41, v42, v43;
    struct s_1426ca910_32 *v2;
    void *v6;
    uint64_t v7, v9, v16, v17, v18, v23, v24, v25, v30, v31, v32, v37, v38, v39, v44, v45, v46;
    struct s_1426ca910_33 *v8;
    struct s_141154e20_0 *v10;
    uint8_t v11;
    struct s_1426ca910_34 *v12;
    bool v19, v26, v33, v40, v47;
    uint64_t local_30;
    uint8_t local_24[9];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    *(uint64_u *)local_24 = 0x138800000027;
    *(uint8_t *)&local_24[8] = 0;
    v8 = (struct s_1426ca910_33 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_24)), ((uint64_t)v5 & 0xffffffffffffff00) | 3);
    sub_145f33120(v8, 1.0f);
    v8->f0x2e3_8 = 1;
    v8->f0x2e1_8 = 2;
    local_30 = 0;
    v9 = sub_1408a52a0(((struct s_1400016d0_33 *)(((char *)(v6)) + v7)), &local_30);
    v10 = (struct s_141154e20_0 *)local_30;
    if (((uint8_t)v9 & (v10 != NULL)) != 0) {
        v11 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v8->f0xd0_32 << 21) >> 21));
        if (v11 <= 3) {
            switch ((uint64_t)v11) {
            case 0:
                if (((v8 == NULL) | (uint8_t)sub_141154e20(v10, v8)) != 0) {
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v13 = ((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32;
                v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                v16 = v12->f0x20_64;
                v12->f0x10_32 = v12->f0x10_32 - 1;
                v17 = v15 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v17 << 2)) = ((uint32_t)v16 & 0x1ffff) | (v15 & 0xfffe0000);
                    v18 = v12->f0x20_64;
                    v19 = v16 == v18;
                    v12->f0x20_64 = v19 ? ((v16 & 0xffffffff00000000) + 0x100000000) | v17 : v18;
                    if (v19) goto L_b14;
                    v16 = v19 ? v16 : v18;
                }
                break;
            case 1:
                if (((v8 == NULL) | (uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v10, v8)) != 0) {
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v20 = ((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32;
                v21 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
                v23 = v12->f0x20_64;
                v12->f0x10_32 = v12->f0x10_32 - 1;
                v24 = v22 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v24 << 2)) = ((uint32_t)v23 & 0x1ffff) | (v22 & 0xfffe0000);
                    v25 = v12->f0x20_64;
                    v26 = v23 == v25;
                    v12->f0x20_64 = v26 ? ((v23 & 0xffffffff00000000) + 0x100000000) | v24 : v25;
                    if (v26) goto L_b14;
                    v23 = v26 ? v23 : v25;
                }
                break;
            case 2:
                if (((v8 == NULL) | (uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v10, v8)) != 0) {
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v27 = ((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32;
                v28 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                v29 = v28 < 0xfffe0000 ? v28 + 0x20000 : (v27 & 0x1ffff) | 0x20000;
                v30 = v12->f0x20_64;
                v12->f0x10_32 = v12->f0x10_32 - 1;
                v31 = v29 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v31 << 2)) = ((uint32_t)v30 & 0x1ffff) | (v29 & 0xfffe0000);
                    v32 = v12->f0x20_64;
                    v33 = v30 == v32;
                    v12->f0x20_64 = v33 ? ((v30 & 0xffffffff00000000) + 0x100000000) | v31 : v32;
                    if (v33) goto L_b14;
                    v30 = v33 ? v30 : v32;
                }
                break;
            case 3:
                if (((v8 == NULL) | (uint8_t)sub_141157e30(v10, v8)) != 0) {
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v34 = ((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32;
                v35 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
                v37 = v12->f0x20_64;
                v12->f0x10_32 = v12->f0x10_32 - 1;
                v38 = v36 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v38 << 2)) = ((uint32_t)v37 & 0x1ffff) | (v36 & 0xfffe0000);
                    v39 = v12->f0x20_64;
                    v40 = v37 == v39;
                    v12->f0x20_64 = v40 ? ((v37 & 0xffffffff00000000) + 0x100000000) | v38 : v39;
                    if (v40) goto L_b14;
                    v37 = v40 ? v37 : v39;
                }
                break;
            default:
                __unreachable();
            }
        }
    }
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v41 = ((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32;
    v42 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
    v43 = v42 < 0xfffe0000 ? v42 + 0x20000 : (v41 & 0x1ffff) | 0x20000;
    v44 = v12->f0x20_64;
    v12->f0x10_32 = v12->f0x10_32 - 1;
    v45 = v43 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v12->f0x28_64 + (v45 << 2)) = ((uint32_t)v44 & 0x1ffff) | (v43 & 0xfffe0000);
        v46 = v12->f0x20_64;
        v47 = v44 == v46;
        v12->f0x20_64 = v47 ? ((v44 & 0xffffffff00000000) + 0x100000000) | v45 : v46;
        if (v44 != v46) {
            v44 = v47 ? v44 : v46;
        } else {
            break;
        }
    }
L_b14:
    if (v12->f0x18_64 != 0) {
        sub_140189080(v12, v8);
    }
    return;
}
