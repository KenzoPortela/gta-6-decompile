#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419a3090.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140133910.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/14487ccb0.h"
#include "unsorted/144eae470.h"

int32_t class_1466867e0::vf48()
{
    struct s_1419a3090_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v13, v14, v15, v18, v19, v22, v23, v24, v25, v27, v28, v29;
    void *v3, *v16, *v20;
    uint64_t v7, v8, v10;
    uint8_t v11, v12, v30;
    uint128_t v17, v21;
    struct s_1419a3090_33 *v26;

    v1 = (struct s_1419a3090_32 *)this->f0x8_64;
    v2 = v1->f0x38_32;
    v3 = (void *)v1->f0x40_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        v9 = 5;
    } else {
        v10 = v8 + 16;
        v11 = 1;
        v12 = 0;
        v13 = 0;
        do {
            v14 = this->f0x108_32;
            if (v14 != 0) {
                v15 = *(uint32_u *)(((char *)(v3)) + v10);
                v16 = (void *)this->f0x110_64;
                v17 = (uint8_t)v15 & 0x7f;
                v18 = v15 >> 7;
                for (;;) {
                    v19 = v18 & (v14 - 1);
                    v20 = ((char *)(v16)) + (uint64_t)v19 * 272;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(((char *)(v20)) + 16 + (v24 << 4)) != v15) goto continue_1419a319a;
                            v25 = (v19 << 4) | v24;
                            if (v25 == -1) goto break_b14;
                            v26 = ((struct s_1419a3090_33 *)(*(ptr_u *)(((char *)(v16)) + (uint64_t)(v25 >> 4) * 272 + ((v24 & 0xf) << 4) + 24)));
                            if (v26 == NULL) goto break_b14;
                            if (v26->f0x138_32 == 5) goto break_b14;
                            sub_1419a32f0(v26);
                            v27 = v26->f0x138_32;
                            v11 = v11 & (v27 == 5);
                            v12 = v12 | (v27 == 1);
                            v13 = ((uint64_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 | (v27 == 2));
                            goto break_b14;
                        continue_1419a319a:
                            v28 = (v23 - 1) & v23;
                            v23 = v28;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                    v18 = v19 + 1;
                }
            break_b14:;
            }
            if (v5 == v4) {
                v29 = v4;
                goto continue_b22;
            }
            v29 = v5 + 1;
            for (;;) {
                if (v29 >= v4) {
                    if (v29 == v4) {
                        v29 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                v29 = v29 + 1;
            }
        continue_b22:
            v10 = (uint64_t)(v29 >> 4) * 272 + (uint8_t)(v29 << 4) + 16;
            v5 = v29;
        } while (v10 != v7 + 16);
        v30 = v11 & 1;
        v9 = v30 == 0 ? (uint32_t)(v12 & 1) : 5;
        if (v30 == 0 && (((uint8_t)v13 ^ 1) & 1) == 0) {
            v9 = 2 - (uint32_t)(*(uint32_u *)(this->f0x48_64 + 1084) - 6 < 4);
        }
    }
    return v9;
}

void sub_1419a32f0(struct s_1419a32f0_0 *a1)
{
    struct s_1419a32f0_33 *v1;
    struct s_1419a32f0_34 *v2;
    uint64_t v3, v6, v8;
    struct s_1419a32f0_35 *v4;
    uint32_t v5, v7;
    uint64_t local_18;

    sub_140240750(((struct class_1463cd830 *)(a1->f0x18_64)), &local_18, *(uint32_u *)(a1->f0x8_64 + 16), 1, 0);
    v1 = (struct s_1419a32f0_33 *)local_18;
    if (v1 == NULL) {
        a1->f0x138_32 = 5;
        return;
    }
    if ((uint32_t)VCALL(v1, 6)(v1)   != 2) {
        a1->f0x138_32 = 5;
        return;
    }
    if (a1->f0x158_8 == 0) {
        v2 = (struct s_1419a32f0_34 *)a1->f0x150_64;
        if (v2 == NULL || (v2->f0x6c_8 & 8) == 0) {
            sub_14065de60(((struct s_14065de60_0 *)(v1)), a1);
            a1->f0x158_8 = 1;
        }
    }
    v3 = sub_144eae890(v1->f0x110_32);
    if (v3 != 0) {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    } else {
        v6 = 0x1ffff;
    }
    a1->f0x140_32 = v6;
    if (a1->f0x138_32 == 0) {
        return;
    }
    v7 = a1->f0x13c_32;
    if (v7 != 0) {
        if (v7 == 1) {
            VCALL(a1, 14)(a1, v6); return;
        }
        if (v7 != 2) {
            return;
        }
        v8 = sub_14487cec0(a1);
    } else {
        v8 = VCALL(a1, 13)(a1, v3, v1, *(uint32_u *)(a1->f0x8_64 + 24));
    }
    a1->f0x138_32 = v8;
    return;
}
