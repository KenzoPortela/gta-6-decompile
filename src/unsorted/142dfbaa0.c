#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dfbaa0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1406983f0.h"
#include "unsorted/1408e7310.h"
#include "unsorted/140d1c240.h"
#include "unsorted/1411113e0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/1450e1520.h"

void *sub_142dfbaa0(struct s_142dfbaa0_0 *a1, struct s_142dfbaa0_1 *a2)
{
    struct s_142dfbaa0_32 *v1;
    struct s_140d1c240_1 *v2;
    struct s_142dfbaa0_33 *v3;
    struct s_142dfbaa0_34 *v4;
    struct s_142dfbaa0_35 *v5;
    uint64_t v6, v10, v24;
    struct s_142dfbaa0_36 *v7;
    uint32_t v8, v13, v15, v16, v25;
    void *v9, *v12, *v17, *v18, *v23;
    float v11, v22;
    struct s_142dfbaa0_37 *v14;
    uint128_t v19, v20, v21;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_142dfbaa0_32 *)sub_1450e1520(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_142dfbaa0_33 *)v1->f0x88_64;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = (struct s_142dfbaa0_34 *)v3->f0x20_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                v2 = (struct s_140d1c240_1 *)v4->f0x28_64;
            }
        }
    }
    v5 = (struct s_142dfbaa0_35 *)a1->f0x10_64;
    if (v5 == NULL) {
        return NULL;
    }
    VCALL(a1, 15)(a1, &local_88);
    v6 = sub_1408e7d50(v5->f0x184_32);
    if (v6 == 0) {
        return NULL;
    }
    v7 = (struct s_142dfbaa0_36 *)sub_141111d50(v6);
    v8 = v7->f0x4_32;
    if (v8 == 0) {
        return NULL;
    }
    v9 = (void *)v7->f0x8_64;
    v10 = 0;
    v11 = 9.0f;
    v12 = NULL;
    do {
        v13 = *(uint32_u *)(v9 + v10);
        if (v13 == 0x1ffff) goto continue_b21;
        v14 = *(ptr_u *)&g_14abb6918;
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b21;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_b21;
        v18 = v17 + v15 * v14->f0x8_32;
        local_a8 = *(uint128_t *)(v18 + 112);
        sub_144dc3790(&local_a8, &local_98);
        v19 = v_fsub32x4(local_98, local_88);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        if (v22 > v11) goto continue_b21;
        v23 = v18 + 156;
        v24 = sub_144ef6110(*(uint32_u *)v23);
        if (v24 == 0) goto continue_b21;
        if ((*(uint8_t *)(sub_144ef6100(v24) + 8) & 0x40) == 0) goto continue_b21;
        if ((uint8_t)sub_140d1c240(a2, v2, v18) == 0) goto continue_b21;
        v25 = *(uint32_u *)v23;
        if ((uint8_t)sub_144db7b20(v25) == 0) {
            if ((uint8_t)sub_144eb1320(v25) == 0) {
                v11 = v22;
                v12 = v18;
            }
        }
    continue_b21:
        v10 = v10 + 8;
    } while ((uint64_t)v8 << 3 != v10);
    return v12;
}
