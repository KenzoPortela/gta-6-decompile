#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421210c0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1407c0250.h"
#include "unsorted/1408907d0.h"
#include "unsorted/141642b80.h"
#include "unsorted/14211fe40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450517b0.h"
#include "unsorted/145064d90.h"
#include "unsorted/145ea7060.h"

void sub_1421210c0(struct s_1421210c0_0 *a1)
{
    uint64_t v1, v15, v33, v38, v39, v40, v41, v45, v50;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v16, v17, v18, v19, v20, v23, v24, v27, v28, v29,
        v30, v32, v34, v35, v36, v44, v47, v48, v51;
    void *v6, *v10, *v21, *v25, *v37, *v42, *v43, *v46, *v49;
    uint128_t v7, v11, v22, v26;
    struct s_1421210c0_32 *v31;
    uint32_t local_74;
    uint8_t local_70[17];

    if (a1 == NULL) {
        return;
    }
    v1 = sub_145064d90(a1);
    local_74 = v1;
    if ((uint32_t)v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14a9f3db8;
    if (v2 != 0) {
        v3 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = *(ptr_u *)&g_14a9f3dc0;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = v6 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + (uint64_t)v14 * 24 + 16) == (uint32_t)v1) {
                        if ((v14 | (v9 << 4)) == -1) goto break_b6;
                        v15 = sub_145ea7060(v2, v6, (uint32_t)v1);
                        if ((uint32_t)v15 == -1) {
                            return;
                        }
                        sub_14211fe40(&g_14a9f3db8, (uint32_t)v15);
                        return;
                    }
                    v16 = (v13 - 1) & v13;
                    if (v16 == 0) break;
                    v13 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b6:
    v17 = *(uint32_u *)&g_14a9f3da8;
    if (v17 != 0) {
        v18 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
        v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
        v20 = (v19 >> 16) ^ v19;
        v21 = *(ptr_u *)&g_14a9f3db0;
        v22 = (uint8_t)v20 & 0x7f;
        v23 = v20 >> 7;
        for (;;) {
            v24 = v23 & (v17 - 1);
            v25 = v21 + (uint64_t)v24 * 400;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = (uint16_t)v27;
                for (;;) {
                    v29 = ctz32(v28);
                    if (*(uint32_u *)(v25 + (uint64_t)v29 * 24 + 16) == (uint32_t)v1) {
                        if ((v29 | (v24 << 4)) == -1) goto break_b10;
                        return;
                    }
                    v30 = (v28 - 1) & v28;
                    if (v30 == 0) break;
                    v28 = v30;
                }
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
    }
break_b10:
    v31 = (struct s_1421210c0_32 *)a1->f0xc8_64;
    if (v31 == NULL) {
        return;
    }
    sub_141642ed0(&g_14a9f3da8, local_70, &local_74);
    if (*(uint8_t *)&local_70[16] == 1) {
        v32 = *(uint32_u *)&local_70[12];
        v33 = (uint64_t)(v32 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v32 & 0xf) * 24;
        *(uint32_u *)(v33 + 16) = v1;
        *(uint128_u *)(v33 + 24) = 0;
    }
    v34 = v31->f0x114_32;
    if (v34 == 0) {
        return;
    }
    v35 = 0;
    do {
        sub_141642ed0(&g_14a9f3da8, local_70, &local_74);
        v36 = *(uint32_u *)&local_70[12];
        v37 = *(ptr_u *)local_70;
        v38 = v36 & 0xf;
        v39 = v36 >> 4;
        if (*(uint8_t *)&local_70[16] == 1) {
            v40 = v39 * 400 + (uint64_t)v37 + v38 * 24;
            *(uint32_u *)(v40 + 16) = v1;
            *(uint128_u *)(v40 + 24) = 0;
        }
        v41 = (uint64_t)v37 + v39 * 400 + v38 * 24;
        v42 = (void *)(v41 + 24);
        sub_145051b80(local_70, a1, v35);
        v43 = (void *)(v41 + 28);
        v44 = *(uint32_u *)v43;
        if (v44 != *(uint32_u *)v42) {
            v45 = v44;
            v46 = *(ptr_u *)(v41 + 32);
        } else {
            v47 = (v44 < 2 ? 1 : v44 >> 1) + v44;
            v46 = (void *)sub_144d9c140(4, (uint64_t)v47 << 2);
            v48 = *(uint32_u *)v43;
            if (v48 != 0) {
                memcpy(v46, *(uint64_u *)(v41 + 32), (uint64_t)v48 << 2);
            }
            v49 = (void *)(v41 + 32);
            v50 = *(uint64_u *)v49;
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
            *(ptr_u *)v49 = v46;
            *(uint32_u *)v42 = v47;
            v45 = *(uint32_u *)v43;
        }
        v51 = v35 + 1;
        *(uint32_u *)v43 = v45 + 1;
        *(uint32_u *)(v46 + ((uint64_t)(uint32_t)v45 << 2)) = *(uint32_u *)local_70;
        v35 = v51;
    } while (v34 != v35);
    return;
}
