#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454010a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006c10.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/14087a0e0.h"
#include "unsorted/14087a160.h"
#include "unsorted/140882250.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1454012f0.h"

uint64_t sub_1454010a0(struct s_1454010a0_0 *a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19;
    struct s_1454010a0_32 *v2;
    struct s_1454010a0_34 *v4;
    void *v9, *v13;
    uint128_t v10, v14, v21, v25, v29;
    struct s_1454010a0_35 *v20;
    struct s_1454010a0_36 *v22;
    float v23, v26, v27;
    uint64_t v24, v28;
    uint8_t local_70[40];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1454010a0_32 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = *(uint32_u *)(*(uint64_u *)&g_146c42b00 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v2->f0x38_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & (v3 - 1);
            v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14540114b;
                    v18 = (v12 << 4) | v17;
                    if (v18 != -1) {
                        v4 = ((struct s_140006c10_32 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                        goto break_b10;
                    }
                    v4 = NULL;
                    goto break_b10;
                continue_14540114b:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v4 = NULL;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b10:
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_106();
    v20 = (struct s_1454010a0_35 *)sub_144e681a0(v1, ((struct s_144e68240_1 *)(local_70)));
    if ((uint8_t)(uint64_t)v20 != 0) {
        ((void (*)(FD_ANYARGS))sub_14087a0e0)(*(uint64_u *)&local_70[32],   &v21);
    } else {
        if (v4 == NULL) {
            return (uint64_t)v20;
        }
        v21 = v4->f0xc_32;
    }
    v20 = (struct s_1454010a0_35 *)sub_14087a160(a1->f0x9c_32);
    if (v20 == NULL) {
        return (uint64_t)v20;
    }
    v22 = (struct s_1454010a0_36 *)sub_1450572a0(a1->f0x9c_32);
    if (v22 == NULL || (v22->f0x10_8 & 4) == 0) {
        v23 = as_f32((uint32_t)VCALL(v20, 5)(v20));
        if (v23 != 0.0f) {
            VCALL(v20, 8)(v20, 0.0);
        }
        v24 = VCALL(v20, 6)(v20,   &v25);
        if (!(0.007f > f32_max_x86(as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v25)))) {
            return v24;
        }
        v26 = v20->f0x8_f32;
        VCALL(v20, 7)(v20, ~(uint128_t)(uint32_t)-(int32_t)(v26 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32), 0.0);
        v20 = (struct s_1454010a0_35 *)VCALL(v20, 15)(v20, 1);
        return (uint64_t)v20;
    }
    v27 = as_f32((uint32_t)VCALL(v20, 5)(v20));
    if (!f32_lessgreater(v27, as_f32((uint32_t)v21)) && !f32_unordered(v27, as_f32((uint32_t)v21))) {
        v28 = VCALL(v20, 6)(v20,   &v29);
        if (f32_lessgreater(as_f32((uint32_t)v29), 0.0f) || f32_unordered(as_f32((uint32_t)v29), 0.0f)) {
            return v28;
        }
    }
    VCALL(v20, 15)(v20, 0);
    v20 = (struct s_1454010a0_35 *)VCALL(v20, 8)(v20, v21);
    return (uint64_t)v20;
}
