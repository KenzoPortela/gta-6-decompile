#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c41ce0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140070400.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1413c9d70.h"
#include "unsorted/141c41ab0.h"
#include "unsorted/14221f050.h"
#include "unsorted/14254b590.h"
#include "unsorted/143789ca0.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1452cbb00.h"

uint64_t sub_141c41ce0(struct class_1466503a0 *a1, uint32_t a2)
{
    struct s_141c41ce0_32 *v1;
    struct s_141c41ce0_33 *v2, *v3;
    uint32_t v4, v9, v12, v13, v16, v17, v18, v19, v27;
    uint64_t v5, v7, v22, v24, v25, v26;
    uint8_t v6;
    struct s_141c41ce0_34 *v8;
    void *v10, *v14, *v20, *v23;
    uint128_t v11, v15;
    struct s_141c41ce0_35 *v21;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[128];

    v1 = (struct s_141c41ce0_32 *)sub_141c41ab0(a2);
    v2 = (struct s_141c41ce0_33 *)v1->f0x20_64;
    if ((v2->f0xb6_8 & 4) == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141c41ce0_33 *)sub_1451cada0(a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141c41ce0_33 *)sub_1452ce3c0((void *)v2 + 5136, 0);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141c41ce0_33 *)v1->f0x20_64;
    v4 = v1->f0x18_32;
    v5 = sub_14378ad60(v3->f0x58_64, v3->f0x60_16, 0);
    local_bc = v5;
    v6 = ((uint32_t)v5 == 0) | (v4 == 0);
    v7 = (v5 & 0xffffffffffffff00) | v6;
    if (v6 != 0) {
        return v7;
    }
    v8 = *(ptr_u *)&g_14ab73ae8;
    v9 = v8->f0x20_32;
    if (v9 == 0) {
        return v7;
    }
    v10 = (void *)v8->f0x28_64;
    v11 = (uint8_t)v4 & 0x7f;
    v12 = v4 >> 7;
    for (;;) {
        v13 = v12 & (v9 - 1);
        v14 = v10 + (uint64_t)v13 * 272;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + 16 + (v18 << 4)) != v4) goto continue_141c41dd1;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return v19;
                }
                v20 = (void *)((v19 != -1 ? ((v18 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v19 >> 4) * 272) + 16 : 0) + 4);
                v21 = (struct s_141c41ce0_35 *)sub_1403854c0(v20, &local_bc);
                if (v21 == NULL) {
                    return (uint64_t)v21;
                }
                v22 = v21->f0x28_64;
                v23 = (void *)((int8_t)v21->f0x37_8 < 0 ? (uint64_t)&v21->f0x28_64 : (v22 != 0 ? v22 : (uint64_t)&g_14678d1bb));
                v24 = strlen(v23);
                if (v24 < 12) {
                    return v24;
                }
                v25 = v24 - 11;
                if (v25 > 127) {
                    return v25;
                }
                *(v256_u *)&local_b8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                strncpy(local_b8, v23 + 6, v25);
                local_c0 = (uint32_t)sub_14221f050(local_b8, "_weapon", 0);
                v26 = sub_1403854c0(v20, &local_c0);
                if (v26 == 0) {
                    return v26;
                }
                v2 = (struct s_141c41ce0_33 *)sub_14254d220(v2, v4, &local_c0, 0.125f, v1->f0x1e4_32, f32_max_x86(v1->f0x190_f32, 0.0f), 0);
                a1->f0xb97_8 = a1->f0xb97_8 | 1;
                return (uint64_t)v2;
            continue_141c41dd1:
                v27 = (v17 - 1) & v17;
                v17 = v27;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            v2 = (struct s_141c41ce0_33 *)(uint64_t)v13;
            break;
        }
        v12 = v13 + 1;
    }
    return (uint64_t)v2;
}
