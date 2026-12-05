#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373d680.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402264d0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14068e110.h"
#include "unsorted/14149de60.h"
#include "unsorted/142cea0a0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/145255c10.h"

int8_t class_1463586c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373d680_32 *v1;
    uint64_t v2, v4, v22, v24, v25;
    uint32_t v3, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v29;
    struct s_14373d680_33 *v5;
    struct s_14373d680_34 *v6;
    void *v12, *v16;
    uint128_t v13, v17, v28;
    uint16_t v23;
    int32_t v26;
    float v27;

    v1 = (struct s_14373d680_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = ((uint64_t)(sub_144f01400(v3)));
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_14373d680_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v4 + 16)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14373d680_34 *)sub_14149de60(v3);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x40_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = v5->f0x1334_32;
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (void *)v6->f0x48_64;
    v13 = (uint8_t)v11 & 0x7f;
    v14 = v11 >> 7;
    for (;;) {
        v15 = v14 & (v7 - 1);
        v16 = ((char *)(v12)) + (uint64_t)v15 * 400;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(((char *)(v16)) + 16 + (uint64_t)v20 * 24) != v8) goto continue_14373d78e;
                v21 = (v15 << 4) | v20;
                v22 = (uint64_t)v12 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24;
                if (v21 == -1) {
                    return 0;
                }
                v23 = *(uint16_u *)(v22 + 32);
                if (v23 == 0) {
                    return 0;
                }
                v24 = sub_144f3aef0(v3);
                if (v24 == 0) {
                    return 0;
                }
                v25 = sub_14068e110(((void *)(v24 + 1232)), 0);
                v26 = (uint32_t)v23 - 1;
                v27 = *(float_u *)(*(uint64_u *)((v21 != -1 ? v22 + 16 : 0) + 8) + ((uint64_t)((int32_t)v25 < v26 ? (uint32_t)v25 : (uint32_t)v26) << 2));
                v28 = sub_145255c10(v1->f0xf8_16, 0.0f, 1.0f);
                return v27 >= as_f32((uint32_t)v28);
            continue_14373d78e:
                v29 = (v19 - 1) & v19;
                v19 = v29;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    return 0;
}
