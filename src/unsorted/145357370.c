#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145357370.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140196350.h"
#include "unsorted/1402ad250.h"
#include "unsorted/14034b360.h"
#include "unsorted/1406564d0.h"
#include "unsorted/140656510.h"
#include "unsorted/140656600.h"
#include "unsorted/144e625c0.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144eb9380.h"
#include "unsorted/1453575b0.h"

int32_t sub_145357370(struct s_145357370_0 *a1, struct s_145357370_1 *a2)
{
    struct s_145357370_32 *v1;
    uint32_t v2, v3, v9;
    struct s_145357370_33 *v4;
    bool v5;
    struct s_145357370_34 *v6;
    struct class_1463246b0 *v7, *v15;
    uint128_t v8, v14, v18, v19, v20, v21;
    uint64_t v10, v11, v16, v17;
    uint8_t v12, v13;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint8_t local_a8[8];

    v1 = (struct s_145357370_32 *)a2->f0x18_64;
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    v4 = (struct s_145357370_33 *)sub_140656510(v1->f0x110_32, v1->f0x118_64, v2, (uint16_t)v3);
    v5 = v4 != NULL;
    if (v5) {
        if ((uint8_t)sub_144e626a0(v4->f0x4c_32, v4->f0x50_64, a2) == 0) {
            return 0;
        }
    }
    v6 = (struct s_145357370_34 *)a2->f0x10_64;
    *(uint64_u *)local_a8 = 0x400000004;
    sub_1453575b0(v2, v3, local_a8);
    v7 = (struct class_1463246b0 *)v6->f0x10_64;
    if (v7 == NULL) {
        v8 = 0x38d1b717;
    } else {
        v7->vt->vf4(v7, local_b8);
        v8 = (uint128_t)as_u32(*(float_u *)&local_b8[8] + 0.0001f);
    }
    v9 = *(uint32_u *)&local_a8[4];
    if (v9 == 0) {
        return 2;
    }
    v10 = (uint64_t)v9 << 4;
    if (v6->f0x10_64 == 0) {
        do {
            if (v5) {
                return 1;
            }
            v10 = v10 - 16;
        } while (v10 != 0);
    } else {
        v11 = 0;
        v12 = v5;
        v13 = 0;
        do {
            v14 = *(uint128_t *)(local_128 + v11 + 144);
            local_108 = v_shuffle32x4(v_shuffle32x4(v14, v8, 0, 1, 4, 3), v14, 0, 1, 2, 4);
            v15 = (struct class_1463246b0 *)v6->f0x10_64;
            if (v15 != NULL) {
                v16 = (uint64_t)v15->vt->vf8;
                if (v16 != (uint64_t)class_146324a90__vf8) {
                    if (v16 != (uint64_t)class_1463246b0__vf8) {
                        v17 = ((fn_t)v16)(v15, &local_108);
                    } else {
                        v17 = class_1463246b0__vf8(v15, &local_108);
                    }
                } else {
                    v17 = class_146324a90__vf8((struct class_146324a90 *)v15, &local_108);
                }
                if ((uint8_t)v17 != 0) {
                    if ((v13 & 1) == 0) {
                        v12 = 1;
                        goto continue_b12;
                    }
                    return 1;
                }
            }
            if ((v12 & 1) != 0) {
                return 1;
            }
            v12 = 0;
            v13 = 1;
        continue_b12:
            v11 = v11 + 16;
        } while (v10 != v11);
        if ((v13 & 1) == 0) {
            return 2;
        }
        if (v4 != NULL) {
            return 0;
        }
    }
    v18 = *(uint128_t *)((void *)v6 + 32);
    v19 = v_shl32x4((uint128_t)a1->f0x0_64, 5);
    local_d8 = *(uint128_t *)((void *)v6 + 48);
    local_c8 = v18;
    v20 = v_sitof32x4(v19);
    v21 = v_sitof32x4(v_add32x4(v19, u128(0x2000000020, 0x2000000020)));
    local_e8 = v_shuffle32x4(v20, v20, 0, 1, 4, 4);
    local_f8 = v_shuffle32x4(v21, v21, 0, 1, 4, 4);
    if ((uint8_t)sub_1406564d0(&local_c8, &local_d8, &local_e8, &local_f8) != 0) {
        return 1;
    }
    return 0;
}
