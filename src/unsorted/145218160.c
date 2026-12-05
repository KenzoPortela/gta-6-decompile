#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145218160.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140086590.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a790.h"
#include "unsorted/14036ccc0.h"
#include "unsorted/14036cd20.h"
#include "unsorted/14036cfa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f212e0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145088850.h"
#include "unsorted/145218550.h"
#include "unsorted/1452185d0.h"
#include "unsorted/145647140.h"

void sub_145218160(struct class_1463d2470 *a1)
{
    void *v1, *v15, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33;
    struct s_145218160_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v17;
    uint32_t v8, v16;
    uint8_t local_1a78[32];
    uint8_t local_1a58[8];
    uint8_t local_1a48[3360];

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1760) != 1) {
        return;
    }
    sub_140019da0(a1->f0x6b0_32, local_1a58);
    if (*(uint32_u *)local_1a58 != 0xa96169d7) {
        return;
    }
    v1 = (void *)a1 + 1528;
    sub_1452185d0(v1);
    v2 = (struct s_145218160_32 *)sub_145218550(a1->f0x28_64, a1->f0x428_64);
    v3 = *(uint64_u *)(v2->f0x0_64 + 104);
    if (v3 != (uint64_t)class_14633c140__vf13) {
        v4 = ((fn_t)v3)(v2);
    } else {
        v4 = class_14633c140__vf13((struct class_14633c140 *)v2);
    }
    if ((uint8_t)v4 != 0) {
        return;
    }
    v5 = *(uint64_u *)(v2->f0x0_64 + 24);
    if (v5 != (uint64_t)sub_145028510) {
        v6 = ((fn_t)v5)(v2);
    } else {
        v6 = sub_145028510((struct class_14633c140 *)v2);
    }
    v7 = *(uint64_u *)(*(uint64_u *)(v6 + ((uint64_t)*(uint8_t *)(v6 + *(uint8_t *)&g_14abc3b60 + 192) << 3) + 16) + 32);
    *(uint64_u *)local_1a58 = 2;
    *(uint64_u *)local_1a48 = 0x8080808080808080;
    *(uint64_u *)&local_1a48[8] = 0x8080808080808080;
    *(uint64_u *)&local_1a48[3344] = 0x8080808080808080;
    *(uint64_u *)&local_1a48[3352] = 0x8080808080808080;
    sub_14036ccc0(a1, local_1a58, v7);
    sub_14036cd20(v1, v2, v7, local_1a58);
    if ((uint8_t)sub_144df8950(a1->f0x5fc_32) == 0) {
        sub_14036d050(v1, v2);
    }
    if ((uint8_t)sub_1450903f0(a1->f0x62c_32) != 0) {
        sub_14036cfa0(*(uint64_u *)&g_14ab7ef10 + 640, v2);
    }
    v8 = *(uint32_u *)local_1a58;
    if (v8 == 0) {
        return;
    }
    v9 = (uint64_t)local_1a48;
    do {
        v10 = 0;
        do {
            v11 = v9 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b14;
            *(uint8_t *)v11 = 128;
            v12 = v9 + v10 * 208;
            v13 = v12 + 32;
            v14 = v12 + 48;
            v15 = *(ptr_u *)v14;
            v16 = *(uint32_u *)v13;
            if (v16 != 0) {
                v17 = 0;
                do {
                    v18 = v15 + v17;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v18 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v18 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v18 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v18 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v18 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v18 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v18 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v18 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v18 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v18 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = v18 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = v18 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = v18 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = v18 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = v18 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v17 = v17 + 80;
                } while (((uint64_t)v16 << 4) + ((uint64_t)v16 << 6) != v17);
                v15 = *(ptr_u *)v14;
            }
            *(uint32_u *)(v12 + 36) = 0;
            if (((v15 == NULL) | (v12 + 64 == (uint64_t)v15)) == 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)v13 = 2;
            *(uint64_u *)v14 = 0;
        continue_b14:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = v9 + 3344;
    } while (v9 != (uint64_t)local_1a78 + (uint64_t)v8 * 3344 + 48);
    return;
}
