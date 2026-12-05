#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212fc70.h"
#include "unsorted/14013d470.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/1418c9880.h"
#include "unsorted/144f62e80.h"

int32_t sub_14212fc70(struct class_146697800 *a1, struct class_1466998a0 *a2, void *a3)
{
    uint32_t v1, v11;
    struct s_14212fc70_35 *v2;
    uint8_t v3, v8, v9;
    int32_t v4;
    float v5, v6, v7, v12;
    struct s_14212fc70_36 *v10;

    if ((*(uint8_t *)(*(uint64_u *)(sub_144f62e80(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 48) + 714) & 8) != 0) {
        return 3;
    }
    v1 = a1->f0xf78_64;
    v2 = (struct s_14212fc70_35 *)a1->f0x20_64;
    if ((v2->f0x731_8 & !((v1 >> 17) & 1)) != 0) {
        return 0xffffffff;
    }
    v3 = a1->f0x60_8;
    if (v3 < 2) {
        v4 = v3 == 0;
    } else {
        v4 = a1->f0x1060_32;
    }
    if (!((v1 >> 22) & 1)) {
        if ((~v1 & 0x201) != 0) {
            if (*(int32_u *)((void *)a1 + (int64_t)v4 * 560 + 560) >= 1) {
                v5 = v2->f0x6e8_f32;
                v6 = a1->f0x1068_f32;
                if (v6 > as_f32((uint32_t)sub_141570690(a1)) * v5) goto L_b16;
                v1 = a1->f0xf78_64;
            }
            if ((v1 & 0x82) == 2 || (v1 & 0x11) == 17) goto L_b13;
            v7 = a1->f0x1068_f32;
            if (!(v7 > as_f32((uint32_t)sub_141570690(a1)) + 0.4f)) goto L_b13;
        }
    L_b16:
        if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
            if ((a1->f0x1089_8 & 0x10) != 0) {
                if ((uint8_t)sub_1418c9a80(a1) != 0) {
                    *(uint8_t *)a3 = 1;
                    return 3;
                }
                v8 = a1->f0x60_8;
                if (v8 < 2) {
                    return (uint32_t)(v8 == 0);
                }
                return a1->f0x1060_32;
            }
            v9 = (*(uint8_t *)(*(uint64_u *)(sub_144f62e80(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 48) + 714) & 2) >> 1;
        } else {
            v10 = (struct s_14212fc70_36 *)a1->f0xf40_64;
            v11 = (uint32_t)sub_1415707e0((void *)v10 + 560, v10->f0x78c_32 + 1) + 1;
            v9 = v11 == (uint32_t)sub_14013d470(v10->f0x24c_32);
        }
        if ((uint8_t)sub_1418c9a80(a1) != 0) {
            *(uint8_t *)a3 = 1;
            return 3;
        }
        if (v9 != 0) {
            return 2;
        }
        v8 = a1->f0x60_8;
        if (v8 < 2) {
            return (uint32_t)(v8 == 0);
        }
        return a1->f0x1060_32;
    }
L_b13:
    if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0 && (a1->f0x1088_32 & 0x1040) == 64) {
        if ((*(uint8_t *)(*(uint64_u *)(sub_144f62e80(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 48) + 714) & 2) != 0) {
            v12 = a1->f0x48_f32;
            if (as_f32((uint32_t)sub_141570690(a1)) * 0.3f > v12) {
                return 2;
            }
        }
    }
    return 0xffffffff;
}
