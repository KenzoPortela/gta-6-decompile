#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c2f2d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001b330.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14003a520.h"
#include "unsorted/14019bff0.h"
#include "unsorted/1402956d0.h"
#include "unsorted/140350170.h"
#include "unsorted/1404f9e40.h"
#include "unsorted/142363360.h"
#include "unsorted/142b98300.h"
#include "unsorted/1447ac370.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/145647140.h"

int8_t sub_143c2f2d0(struct s_143c2f2d0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v12, v13, v17, v29;
    struct s_143c2f2d0_32 *v3;
    void *v4, *v15, *v20, *v23, *v31;
    uint128_t v5, v16, v24;
    uint8_t v6, v8, v30;
    struct s_143c2f2d0_33 *v7;
    struct s_143c2f2d0_34 *v9;
    uint32_t v10, v11, v14, v19, v21, v22, v25, v26, v27, v28, v32;
    struct s_143c2f2d0_35 *v18;
    uint8_t local_78[16];
    uint8_t local_68[40];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)&local_68[32] = a3;
    v3 = (struct s_143c2f2d0_32 *)sub_140350170(local_68);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)VCALL(v3, 36)(v3,   &v5);
    if (v4 == NULL) {
        return 0;
    }
    v6 = *(uint8_t *)(v4 + *(uint8_t *)&g_14a95df40 + 192);
    if (v6 == 255) {
        return 0;
    }
    v7 = *(ptr_u *)(v4 + ((uint64_t)v6 << 3) + 16);
    if (v7 == NULL) {
        return 0;
    }
    if (v7->f0x9c_32 == 0) {
        v8 = v3->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)v3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        ((uint64_t (*)(FD_ANYARGS))sub_1404f9e40)(v4, (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000), v9, v5);
    }
    if ((uint8_t)sub_14019bff0(v7, a2) == 0) {
        return 0;
    }
    sub_142ba2480(local_68, (void *)v7 + 192);
    v11 = v7->f0x9c_32;
    sub_142363360(*(uint64_u *)local_68);
    if (v11 == 0) {
        v12 = 0;
        v13 = (uint64_t)local_78;
    } else {
        __chkstk();
        v12 = (uint64_t)local_78 - ((((uint64_t)v11 << 3) + 15) & 0xfffffffffffffff0);
        v13 = v12;
    }
    *(uint32_u *)&local_78[4] = 0;
    *(uint64_u *)&local_78[8] = v12;
    *(uint32_u *)local_78 = v11;
    sub_1447b2b90(v7, local_78, 1);
    v14 = *(uint32_u *)&local_78[4];
    if (v14 == 0) {
        return 0;
    }
    v15 = *(ptr_u *)&local_78[8];
    v16 = (uint8_t)a2 & 0x7f;
    v17 = 0;
    do {
        v18 = *(ptr_u *)(v15 + (v17 << 3));
        v19 = v18->f0x8_32;
        if (v19 == 0) goto L_143c2f500;
        v20 = (void *)v18->f0x10_64;
        v21 = a2 >> 7;
        for (;;) {
            v22 = v21 & (v19 - 1);
            v23 = v20 + (uint64_t)v22 * 1296;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v25 != 0) {
                v26 = (uint16_t)v25;
                do {
                    v27 = ctz32(v26);
                    if (*(uint32_u *)(v23 + 16 + v27 * 80) != a2) goto continue_143c2f4d9;
                    v28 = (v22 << 4) | v27;
                    if (v28 == -1) goto L_143c2f500;
                    v29 = (v27 & 0xf) * 80 + ((uint64_t)v20 + (uint64_t)(v28 >> 4) * 1296);
                    if ((*(uint8_t *)(v29 + 92) & 0xfe) != 8) {
                        *(uint128_t *)*(uint64_u *)&local_68[32] = *(uint128_t *)(v29 + 64);
                        *(uint64_u *)a4 = 0x7fc000007fc00000;
                        *(uint64_u *)(a4 + 8) = 0x7fc000007fc00000;
                        v30 = 0;
                    } else {
                        class_146681060__ctor((struct class_146681060 *)local_68);
                        *(uint32_u *)(v13 - 16) = 0;
                        sub_14003a520(v7, a4, local_68, a2, __unset(stack_28));
                        v31 = *(ptr_u *)&local_68[32];
                        *(uint128_t *)v31 = *(uint128_t *)&local_68[16];
                        v30 = 1;
                    }
                    *(uint8_t *)a5 = v30;
                    return 1;
                continue_143c2f4d9:
                    v32 = (v26 - 1) & v26;
                    v26 = v32;
                } while (v26 != 0);
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
            v21 = v22 + 1;
        }
    L_143c2f500:
        v17 = v17 + 1;
    } while (v17 != v14);
    return 0;
}
