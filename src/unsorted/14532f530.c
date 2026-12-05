#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14532f530.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140ba35e0.h"
#include "unsorted/144da1090.h"
#include "unsorted/144f84b90.h"
#include "unsorted/144fe37f0.h"

int32_t sub_14532f530(struct s_14532f530_0 *a1)
{
    struct s_14532f530_32 *v1, *v22;
    struct s_14532f530_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v25, v26, v28, v30, v31, v34, v36, v37,
        v38, v39, v40, v41;
    void *v8, *v12, *v19, *v21, *v27, *v32, *v35;
    uint128_t v9, v13, v29, v33;
    uint64_t v18, v23;
    struct s_14532f530_35 *v20;
    struct s_14532f530_36 *v24;
    uint32_t local_30;
    uint8_t local_2c[4];

    v1 = (struct s_14532f530_32 *)a1->f0x1160_64;
    v2 = (struct s_14532f530_33 *)sub_144fe37f0(v1->f0x9c_32);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 0xffffffff;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_14532f5d9;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0xffffffff;
                }
                v18 = v17 >> 4;
                v19 = v8 + v18 * 144;
                v20 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v19 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                local_30 = 0xffffffff;
                if (v20 == NULL) {
                    return 0xffffffff;
                }
                v21 = (void *)VCALL(v1, 21)(v1, v18, v4, v19);
                v22 = (struct s_14532f530_32 *)a1->f0x1160_64;
                v23 = sub_144f85470(v22, (uint16_t)a1->f0x11a0_32);
                v24 = (struct s_14532f530_36 *)sub_144da1090(v21, (uint32_t)v23, local_2c);
                v25 = v20->f0x1b8_32;
                if (v25 == 0) {
                    return 0xffffffff;
                }
                v26 = v24->f0x1c_32;
                v27 = (void *)v20->f0x1c0_64;
                v28 = v25 - 1;
                v29 = (uint8_t)v26 & 0x7f;
                v30 = v26 >> 7;
                for (;;) {
                    v31 = v30 & v28;
                    v32 = v27 + (uint64_t)v31 * 592;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v34 != 0) {
                        v35 = v32 + 16;
                        v36 = (uint16_t)v34;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint32_u *)(v35 + (uint64_t)v37 * 36) != v26) goto continue_14532f6d4;
                            v38 = (v31 << 4) | v37;
                            if (v38 == -1) {
                                return 0xffffffff;
                            }
                            v39 = *(uint32_u *)(v27 + (uint64_t)(v38 >> 4) * 592 + (uint64_t)(v37 & 0xf) * 36 + 32);
                            if (v39 == 0) {
                                return 0xffffffff;
                            }
                            sub_1400746e0(VCALL(v22, 21)(v22, v28, v26, v35), v39, &local_30);
                            return local_30;
                        continue_14532f6d4:
                            v40 = (v36 - 1) & v36;
                            v36 = v40;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                        return 0xffffffff;
                    }
                    v30 = v31 + 1;
                }
            continue_14532f5d9:
                v41 = (v15 - 1) & v15;
                v15 = v41;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0xffffffff;
}
