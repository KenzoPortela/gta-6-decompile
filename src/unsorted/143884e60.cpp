#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143884e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140049600.h"
#include "unsorted/140086d80.h"
#include "unsorted/1400f0220.h"
#include "unsorted/14086c3a0.h"
#include "unsorted/14086c4f0.h"
#include "unsorted/1410e9ef0.h"
#include "unsorted/1414c04e0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144fda820.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450385b0.h"

int8_t sub_143884e60(struct s_143884e60_0 *a1, struct s_143884e60_1 *a2, uint32_t a3)
{
    struct s_143884e60_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v21, v22;
    void *v7, *v11, *v17;
    uint128_t v8, v12;
    struct s_143884e60_34 *v18;
    uint64_t v19;
    struct s_143884e60_35 *v20;
    uint8_t local_a0[32];
    uint8_t local_68[32];

    v1 = (struct s_143884e60_32 *)sub_144fe37f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x38_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != v3) goto continue_143884f15;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return 0;
                }
                v18 = (struct s_143884e60_34 *)sub_144e34680(a1->f0x9c_32);
                if (v18 == NULL) {
                    return 0;
                }
                if ((uint8_t)sub_1450385b0(((struct s_140275110_33 *)(v18->f0x10_64))) != 0) {
                    return 0;
                }
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_91();
                if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_68))) != 0) {
                    if ((uint8_t)sub_1410e9ef0(((struct class_1463e2310 *)(*(uint64_u *)&local_68[24])), ((struct class_1463e5de0 *)(a2->f0x20_64)), ((struct s_14086c990_1 *)(((char *)(v17)) + 8))) != 0) goto L_b17;
                }
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a0))->ctor_90();
                if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_a0))) == 0) {
                    return 0;
                }
                if ((uint8_t)sub_14086c4f0(((struct class_1463e2310 *)(*(uint64_u *)&local_a0[24])), ((struct class_1463e5de0 *)(a2->f0x20_64)), ((struct s_14086c990_1 *)(((char *)(v17)) + 8))) == 0) {
                    return 0;
                }
            L_b17:
                v19 = ((uint64_t)(sub_1414c06b0(a1->f0x9c_32)));
                v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v21 = (uint32_t)(((uint64_t)a2 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                *(uint32_u *)(v19 + ((uint64_t)a3 << 2)) = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                return 1;
            continue_143884f15:
                v22 = (v14 - 1) & v14;
                v14 = v22;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}
