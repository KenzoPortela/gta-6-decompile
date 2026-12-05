#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142319fa0.h"
#include "unsorted/140007210.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14031fc50.h"
#include "unsorted/140c753c0.h"
#include "unsorted/1418e4cd0.h"
#include "unsorted/142263200.h"
#include "unsorted/144045590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e9b630.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1453c6320.h"
#include "unsorted/145aa0d90.h"

void class_1461adfd0::vf8()
{
    struct s_144045970_0 *v1;
    uint32_t v2, v4, v9, v11, v12, v15, v16, v17, v18, v19;
    uint64_t v3, v6, v8;
    struct s_142319fa0_32 *v5;
    void *v7, *v13;
    uint128_t v10, v14;
    uint32_t local_24;
    uint8_t local_20[8];

    v1 = ((struct s_1400dddc0_43 *)(*(ptr_u *)&g_14999abf8));
    sub_144f16940(((char *)((void *)this)) + 32, local_20);
    v2 = *(uint32_u *)local_20;
    if ((~v2 & 0xfffffff) == 0) {
        local_24 = 0x3fffff;
    } else {
        sub_1453c6320(&local_24, v2);
    }
    sub_144045970(v1, this->f0x18_32, &local_24);
    v3 = sub_14231a110(this);
    sub_145aa0fc0();
    v4 = *(uint32_u *)&g_147528430;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v7 = *(ptr_u *)&g_147528438;
        v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & (v4 - 1);
            v13 = ((char *)(v7)) + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v13)) + 16 + (uint64_t)v17 * 24) != v3) goto continue_14231a098;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        v5 = NULL;
                        goto L_b13;
                    }
                    v5 = ((struct s_140007210_32 *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 16));
                    goto L_b13;
                continue_14231a098:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
        v5 = NULL;
    }
L_b13:
    *(uint64_u *)local_20 = sub_14231a180(this);
    ((fn_t)v5->f0x8_64)(local_20);
    return;
}

uint64_t sub_14231a110(struct class_1461adfd0 *a1)
{
    uint32_t v1, v2;
    struct s_14231a110_32 *v3;
    uint32_t local_10;
    uint32_t local_c;

    sub_144f16940(((char *)((void *)a1)) + 32, &local_c);
    v1 = local_c;
    if ((~v1 & 0xfffffff) == 0) {
        v2 = 0x3fffff;
    } else {
        sub_1453c6320(&local_10, v1);
        v2 = local_10;
    }
    if ((uint8_t)sub_1418e4e30(v2) != 0) {
        v3 = ((struct s_14002dec0_36 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v2)));
        if (v3 != NULL) {
            return v3->f0x80_64;
        }
    }
    return 0;
}

uint64_t sub_14231a180(struct class_1461adfd0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint32_t local_10;
    uint32_t local_c;

    sub_144f16940(((char *)((void *)a1)) + 32, &local_c);
    v1 = local_c;
    if ((~v1 & 0xfffffff) == 0) {
        v2 = 0x3fffff;
    } else {
        sub_1453c6320(&local_10, v1);
        v2 = local_10;
    }
    if ((uint8_t)sub_1418e4e30(v2) != 0) {
        v3 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v2);
        if (v3 != NULL) {
            return *(uint64_u *)v3;
        }
    }
    return 0;
}

void class_1461adfd0::vf9()
{
    uint64_t v1, v5, v6;
    uint32_t v2, v3, v7, v9, v10, v13, v14, v15, v16, v18, v20;
    void *v4, *v11, *v19, *v21;
    uint128_t v8, v12;
    bool v17;
    struct s_14231a1f0_32 *v22, *v23;
    uint64_t local_28;
    uint64_t local_20;

    v1 = sub_14231a110(this);
    sub_145aa0fc0();
    v2 = *(uint32_u *)&g_147528430;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = *(ptr_u *)&g_147528438;
    } else {
        v5 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v4 = *(ptr_u *)&g_147528438;
        v7 = (v6 >> 33) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v2 - 1);
            v11 = ((char *)(v4)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 24) == v1) {
                        v3 = v15 | (v10 << 4);
                        goto break_b10;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b10:
    v17 = v3 == -1;
    local_28 = sub_14231a180(this);
    ((fn_t)*(uint64_u *)((v17 ? 0 : (v17 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8) + 8))(&local_28);
    v18 = this->f0x18_32;
    v19 = (void *)(*(uint64_u *)&g_14999abf8 + 72);
    sub_140c75480(((struct s_140c75480_0 *)(v19)));
    v20 = *(uint32_u *)&g_147458450;
    if (v20 == 0) {
        sub_144e9b630(((struct s_140c75480_0 *)(v19)));
        return;
    }
    v21 = (void *)(*(uint64_u *)&g_147458448 + ((uint64_t)(v18 % v20) << 3));
    v22 = ((struct s_14231a1f0_32 *)(*(ptr_u *)v21));
    if (v22 == NULL) {
        sub_144e9b630(((struct s_140c75480_0 *)(v19)));
        return;
    }
    if (v18 != v22->f0x0_32) {
        for (;;) {
            v23 = (struct s_14231a1f0_32 *)v22->f0x10_64;
            if (v23 == NULL) {
                sub_144e9b630(((struct s_140c75480_0 *)(v19)));
                return;
            }
            if (v18 != v23->f0x0_32) {
                v22 = v23;
            } else {
                break;
            }
        }
        v21 = ((char *)((void *)v22)) + 16;
        v22 = v23;
    }
    *(uint64_u *)v21 = v22->f0x10_64;
    sub_144fc9930(&local_20, 0);
    sub_144d9c130(((uint64_t)(v22)));
    sub_144fd9d80(local_20);
    *(uint32_u *)&g_147458458 = *(uint32_u *)&g_147458458 - 1;
    sub_144e9b630(((struct s_140c75480_0 *)(v19)));
    return;
}
