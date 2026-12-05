#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142373220.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c60.h"
#include "unsorted/140549cd0.h"
#include "unsorted/14235c630.h"
#include "unsorted/142372420.h"
#include "unsorted/144f924c0.h"

int8_t sub_142373220(void *a1, struct s_142373220_1 *a2)
{
    uint64_t v1, v3, v7;
    struct s_142373220_32 *v2;
    uint32_t v4, v5, v6, v8, v10, v11;
    void *v9;
    uint64_t local_40;
    uint8_t local_38[17];

    v1 = a2->f0x18_64;
    v2 = *(ptr_u *)a1;
    local_40 = v1;
    v3 = sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 208);
    v4 = v2->f0x3324_32;
    if (v4 == v2->f0x3320_32 * 1392 / 100) {
        v5 = v4;
        return v5 == v4;
    }
    sub_142373400((void *)v2 + 0x3320, local_38, &local_40);
    v6 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v7 = v6 >> 4;
        v8 = v6 & 0xf;
        v9 = *(ptr_u *)local_38;
    } else {
        v9 = *(ptr_u *)local_38;
        v10 = v6 & 0xf;
        v7 = v6 >> 4;
        *(uint64_u *)(v9 + v7 * 272 + (v10 << 4) + 16) = v1;
        v8 = v10;
    }
    *(uint64_u *)(v9 + v7 * 272 + (v8 << 4) + 24) = v3;
    v11 = v2->f0x3320_32 * 1392 / 100;
    return v2->f0x3324_32 == v11;
}

int8_t sub_142373300(uint64_t a1, struct s_142373300_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2->f0x18_64 == 0) {
        v1 = 0;
    } else {
        v2 = sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 208);
        v1 = v2 != 0;
    }
    return v1;
}

int32_t sub_142373330(uint64_t a1)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13, v14;
    uint64_t v2, v3, v8;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_14751b180;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = (uint64_t)v7 * 272;
        v9 = *(uint128_t *)(g_14751b190 + v8);
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)((void *)&g_14751b1a0 + v8 + (v12 << 4)) == a1) {
                    return v12 | (v7 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v14;
}

void sub_142373400(struct s_142373400_0 *a1, struct s_142373400_1 *a2, void *a3)
{
    void *v1, *v10;
    uint32_t v2, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint64_t v3, v4, v5;
    uint8_t v7;
    uint128_t v11;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v1 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != v3) goto continue_1423734c7;
                v15 = v2 << 4;
                v16 = v14 | (v9 << 4);
                if (v16 == v15) {
                    v17 = v15;
                } else {
                    v18 = v16;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                            v17 = v18;
                            goto L_b16;
                        }
                        v19 = v18 + 1;
                        v18 = v19;
                    } while (v15 != v18);
                    v17 = v15;
                }
            L_b16:
                a2->f0x8_32 = v15;
                a2->f0xc_32 = v17;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_1423734c7:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_1423734dc;
        v22 = a1->f0x4_32;
        if (v22 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v2 << 4;
        *(uint8_t *)(v10 + v23) = v7;
        a1->f0x4_32 = v22 + 1;
        v25 = (v9 << 4) | v23;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) {
                    v26 = v27;
                    goto L_b24;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b24:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v24;
        a2->f0xc_32 = v26;
        a2->f0x10_8 = 1;
        break;
    continue_1423734dc:
        v8 = v9 + 1;
    }
    return;
}
