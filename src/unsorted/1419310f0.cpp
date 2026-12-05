#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419310f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379840.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141154e20.h"
#include "unsorted/141157e30.h"
#include "unsorted/1450c9750.h"
#include "unsorted/145dafbd0.h"
#include "unsorted/145dafc30.h"

int8_t sub_1419310f0(struct s_1408a52a0_0 *a1, void *a2)
{
    uint64_t v1, v5, v11, v12, v17, v18, v23, v24, v29, v30, v31, v37, v38, v39;
    struct s_141154e20_0 *v2;
    struct s_1419310f0_32 *v3, *v6;
    uint8_t v4;
    struct s_1419310f0_33 *v7;
    uint32_t v8, v9, v10, v14, v15, v16, v20, v21, v22, v26, v27, v28, v34, v35, v36;
    bool v13, v19, v25, v32, v40;
    struct s_1419310f0_34 *v33;
    uint64_t local_28;

    if (*(uint64_u *)a2 == 0) {
        *(uint64_u *)a2 = 0;
        return 0;
    }
    local_28 = 0;
    v1 = sub_1408a52a0(a1, &local_28);
    v2 = (struct s_141154e20_0 *)local_28;
    if (((v2 != NULL) & (uint8_t)v1) == 1) {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        v4 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21));
        if (v4 <= 3) {
            switch ((uint64_t)v4) {
            case 0:
                v5 = sub_141154e20(v2, v3);
                v6 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if ((uint8_t)v5 != 0) {
                    return v6 != NULL;
                }
                if (v6 == NULL) {
                    *(uint64_u *)a2 = 0;
                    v6 = NULL;
                    return v6 != NULL;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v6))->dtor();
                v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v8 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
                v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
                v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
                v5 = v7->f0x20_64;
                v7->f0x10_32 = v7->f0x10_32 - 1;
                v11 = v10 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v7->f0x28_64 + (v11 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v10 & 0xfffe0000);
                    v12 = v7->f0x20_64;
                    v13 = v5 == v12;
                    v7->f0x20_64 = v13 ? ((v5 & 0xffffffff00000000) + 0x100000000) | v11 : v12;
                    v5 = v13 ? v5 : v12;
                    if (v13) break;
                }
                break;
            case 1:
                v5 = ((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v2, v3);
                v6 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if ((uint8_t)v5 != 0) {
                    return v6 != NULL;
                }
                if (v6 == NULL) {
                    *(uint64_u *)a2 = 0;
                    v6 = NULL;
                    return v6 != NULL;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v6))->dtor();
                v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v14 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
                v15 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
                v5 = v7->f0x20_64;
                v7->f0x10_32 = v7->f0x10_32 - 1;
                v17 = v16 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v7->f0x28_64 + (v17 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v16 & 0xfffe0000);
                    v18 = v7->f0x20_64;
                    v19 = v5 == v18;
                    v7->f0x20_64 = v19 ? ((v5 & 0xffffffff00000000) + 0x100000000) | v17 : v18;
                    v5 = v19 ? v5 : v18;
                    if (v19) break;
                }
                break;
            case 2:
                v5 = ((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v2, v3);
                v6 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if ((uint8_t)v5 != 0) {
                    return v6 != NULL;
                }
                if (v6 == NULL) {
                    *(uint64_u *)a2 = 0;
                    v6 = NULL;
                    return v6 != NULL;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v6))->dtor();
                v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v20 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
                v21 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
                v5 = v7->f0x20_64;
                v7->f0x10_32 = v7->f0x10_32 - 1;
                v23 = v22 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v7->f0x28_64 + (v23 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v22 & 0xfffe0000);
                    v24 = v7->f0x20_64;
                    v25 = v5 == v24;
                    v7->f0x20_64 = v25 ? ((v5 & 0xffffffff00000000) + 0x100000000) | v23 : v24;
                    v5 = v25 ? v5 : v24;
                    if (v25) break;
                }
                break;
            case 3:
                v5 = sub_141157e30(v2, v3);
                v6 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if ((uint8_t)v5 != 0) {
                    return v6 != NULL;
                }
                if (v6 == NULL) {
                    *(uint64_u *)a2 = 0;
                    v6 = NULL;
                    return v6 != NULL;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v6))->dtor();
                v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v26 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
                v27 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                v28 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
                v29 = v7->f0x20_64;
                v7->f0x10_32 = v7->f0x10_32 - 1;
                v30 = v28 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v7->f0x28_64 + (v30 << 2)) = ((uint32_t)v29 & 0x1ffff) | (v28 & 0xfffe0000);
                    v31 = v7->f0x20_64;
                    v32 = v29 == v31;
                    v7->f0x20_64 = v32 ? ((v29 & 0xffffffff00000000) + 0x100000000) | v30 : v31;
                    v5 = v32 ? v29 : v31;
                    if (v29 != v31) {
                        v29 = v5;
                    } else {
                        break;
                    }
                }
                break;
            default:
                __unreachable();
            }
            if (v7->f0x18_64 == 0) {
                *(uint64_u *)a2 = 0;
                v6 = NULL;
                return v6 != NULL;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v7, v6,   &v5);
            *(uint64_u *)a2 = 0;
            v6 = NULL;
            return v6 != NULL;
        }
    } else {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        if (v3 == NULL) {
            *(uint64_u *)a2 = 0;
            return 0;
        }
    }
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v3))->dtor();
    v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v34 = ((uint64_t)v3 - v33->f0x0_64) / v33->f0x8_32;
    v35 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
    v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
    v37 = v33->f0x20_64;
    v33->f0x10_32 = v33->f0x10_32 - 1;
    v38 = v36 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v33->f0x28_64 + (v38 << 2)) = ((uint32_t)v37 & 0x1ffff) | (v36 & 0xfffe0000);
        v39 = v33->f0x20_64;
        v40 = v37 == v39;
        v33->f0x20_64 = v40 ? ((v37 & 0xffffffff00000000) + 0x100000000) | v38 : v39;
        if (v37 != v39) {
            v37 = v40 ? v37 : v39;
        } else {
            break;
        }
    }
    if (v33->f0x18_64 != 0) {
        sub_140189080(v33, v3);
    }
    *(uint64_u *)a2 = 0;
    return 0;
}
