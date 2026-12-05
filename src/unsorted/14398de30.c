#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14398de30.h"
#include "unsorted/140004b40.h"
#include "unsorted/14004b660.h"
#include "unsorted/1406578a0.h"
#include "unsorted/14101db10.h"
#include "unsorted/1447921c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14503b0d0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/145513220.h"
#include "unsorted/145584bc0.h"

uint64_t sub_14398de30(struct s_145584bc0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v20, v24, v27, v29;
    float v2, v3, v22;
    uint8_t v4;
    void *v5, *v6, *v9, *v13, *v21, *v25, *v28;
    uint32_t v7, v8, v11, v12, v15, v16, v17, v18, v19, v23, v26;
    uint128_t v10, v14;
    uint32_t local_74;
    uint8_t local_70[17];

    local_74 = a4;
    v1 = sub_1450bdf40(a2, a3);
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    v4 = 1;
    v5 = (void *)a1 + ((int64_t)(int32_t)v1 << 4);
    v6 = v5 + 864;
    v7 = *(uint32_u *)v6;
    v8 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    if (v7 != 0) {
        v9 = *(ptr_u *)(v5 + 872);
        v10 = (uint8_t)a4 & 0x7f;
        v11 = a4 >> 7;
        for (;;) {
            v12 = v11 & (v7 - 1);
            v13 = v9 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) == a4) {
                        v4 = (v17 | (v12 << 4)) == -1;
                        goto break_b10;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b10:
    if (v3 != 0.0f) {
        v1 = sub_14398e0e0(a1, a2, a3, a4, v8);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        if (v4 == 0) {
            sub_14101db10(v6, local_70, &local_74);
            v19 = *(uint32_u *)&local_70[12];
            if (*(uint8_t *)&local_70[16] == 0) {
                v20 = v19 >> 4;
                v21 = *(ptr_u *)local_70;
                v1 = v19 & 0xf;
            } else {
                v21 = *(ptr_u *)local_70;
                v1 = v19 & 0xf;
                v20 = v19 >> 4;
                *(uint32_u *)(v21 + v20 * 144 + (v1 << 3) + 16) = a4;
            }
            v22 = *(float_u *)(v21 + v20 * 144 + (v1 << 3) + 20);
            if (!(v22 > 0.0f)) {
                return v1;
            }
            if (!(0.0f > v3)) {
                if (!(v3 > v22)) {
                    return v1;
                }
            }
        }
    } else {
        if (v4 == 0) {
            sub_14101db10(v6, local_70, &local_74);
            v23 = *(uint32_u *)&local_70[12];
            if (*(uint8_t *)&local_70[16] == 0) {
                v24 = v23 >> 4;
                v25 = *(ptr_u *)local_70;
                v1 = v23 & 0xf;
            } else {
                v25 = *(ptr_u *)local_70;
                v1 = v23 & 0xf;
                v24 = v23 >> 4;
                *(uint32_u *)(v25 + v24 * 144 + (v1 << 3) + 16) = a4;
            }
            if (0.0f > *(float_u *)(v25 + v24 * 144 + (v1 << 3) + 20)) {
                return v1;
            }
        }
        v1 = sub_14398e0e0(a1, a2, a3, a4, v8);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
    }
    sub_14101db10(v6, local_70, &local_74);
    v26 = *(uint32_u *)&local_70[12];
    if (*(uint8_t *)&local_70[16] == 0) {
        v27 = v26 >> 4;
        v28 = *(ptr_u *)local_70;
        v29 = v26 & 0xf;
    } else {
        v28 = *(ptr_u *)local_70;
        v29 = v26 & 0xf;
        v27 = v26 >> 4;
        *(uint32_u *)(v28 + v27 * 144 + (v29 << 3) + 16) = a4;
    }
    v1 = v27 * 144 + (uint64_t)v28 + (v29 << 3) + 20;
    *(float_u *)v1 = v3;
    return v1;
}

int8_t sub_14398e0e0(struct s_145584bc0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    void *v1, *v5;
    struct s_1447932f0_0 *v2;
    uint128_t v3;
    uint32_t v4;
    uint64_t v6, v7;
    uint8_t local_a8[16];
    uint8_t local_98[64];

    v1 = (void *)a1 + 1528;
    sub_140004b40(v1);
    v2 = (struct s_1447932f0_0 *)sub_145513220(a1, a2, a3);
    if (v2 == NULL) {
        sub_144d9dab0(v1);
        return v2 != NULL;
    }
    v3 = a5;
    *(ptr_u *)&local_a8[8] = local_98;
    *(uint64_u *)local_a8 = 8;
    sub_145584bc0(a1, a2, a3, local_a8);
    v4 = *(uint32_u *)&local_a8[4];
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_a8[8];
        v6 = 0;
        do {
            sub_14503b0d0(*(uint64_u *)(v5 + v6), v2, a2, a3);
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    }
    sub_1447932f0(v2, a4, v3);
    *(uint32_u *)&local_a8[4] = 0;
    v7 = *(uint64_u *)&local_a8[8];
    if ((uint64_t)local_98 != v7 && v7 != 0) {
        sub_144d9c130(v7);
    }
    sub_144d9dab0(v1);
    return v2 != NULL;
}
