#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453cd6a0.h"
#include "unsorted/140005d90.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14018d860.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1407a4730.h"
#include "unsorted/145227760.h"

int32_t sub_1453cd6a0(struct s_1453cd6a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v5, v7, v9, v10, v11, v13, v14, v15, v18, v19, v20, v21, v23, v25, v26;
    struct s_1453cd6a0_0 *v3, *v22;
    uint8_t v4;
    struct s_1453cd6a0_32 *v6;
    void *v8, *v16;
    uint128_t v12, v17;
    uint64_t v24;

    v1 = a1->f0x458_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1;
    v3 = a1;
    v4 = 0;
    v5 = a2;
    for (;;) {
        v6 = *(ptr_u *)&g_14a9ecac8;
        v7 = v6->f0x8_32;
        if (v7 == 0) {
            return 0;
        }
        v8 = (void *)v6->f0x10_64;
        v9 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        v14 = v2;
        for (;;) {
            v15 = v13 & (v7 - 1);
            v16 = v8 + (uint64_t)v15 * 272;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v16 + 16 + (v20 << 4)) != v14) goto continue_1453cd7e6;
                    v21 = (v15 << 4) | v20;
                    if (v21 == -1) {
                        return 0;
                    }
                    v22 = *(ptr_u *)(v8 + (uint64_t)(v21 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                    if (v22->f0xb19_8 == 1 && v22->f0x43c_32 == 10) {
                        v23 = v22->f0xb1c_32;
                        if (v23 != 0) {
                            v24 = sub_145228e90(v22->f0x497_8);
                            v5 = a2;
                            if (v23 < (uint32_t)v24) {
                                if (v3 != a1) goto continue_b13;
                                v4 = 1;
                                if ((uint32_t)a2 == 1) {
                                    a1->f0x458_32 = 0;
                                    goto continue_b13;
                                }
                                if ((uint32_t)a2 != 0) goto continue_b13;
                                sub_1453cd890(*(uint64_u *)&g_148003108, a1, 7);
                                goto continue_b13;
                            }
                        }
                    }
                    if (v5 == 1) {
                        if ((v4 & 1) != 0) {
                            a1->f0x458_32 = v2;
                        }
                        v4 = 0;
                    }
                    if ((uint32_t)sub_1407a4730(v22) >= 25) {
                        v5 = a2;
                        goto continue_b13;
                    }
                    return v2;
                continue_1453cd7e6:
                    v25 = (v19 - 1) & v19;
                    v19 = v25;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v13 = v15 + 1;
            v14 = v2;
            v5 = a2;
        }
        return 0;
    continue_b13:
        v26 = v22->f0x458_32;
        if (v26 == 0) {
            return 0;
        }
        v2 = v26;
        v3 = v22;
    }
}

void sub_1453cd890(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;
    uint32_t v3, v5;
    uint64_t v4, v7;
    bool v6;

    v1 = a1 + ((uint64_t)a3 << 4);
    v2 = v1 + 52;
    v3 = *(uint32_u *)(v1 + 48);
    v4 = *(uint32_u *)v2;
    for (;;) {
        if ((uint32_t)v4 == v3) break;
        v5 = *(uint32_u *)v2;
        v6 = (uint32_t)v4 == v5;
        *(uint32_u *)v2 = v6 ? (uint32_t)(v4 + 1) : v5;
        v7 = v6 ? v4 : (uint64_t)v5;
        if ((uint32_t)v4 == v5) {
            *(ptr_u *)(*(uint64_u *)(v1 + 56) + ((uint64_t)(uint32_t)v7 << 3)) = a2;
            break;
        }
        v4 = v7;
    }
    return;
}
