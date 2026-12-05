#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b5560.h"
#include "unsorted/140047c00.h"
#include "unsorted/140095a70.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140cba630.h"
#include "unsorted/144e929d0.h"

void sub_1454b5560(struct s_1454b5560_0 *a1)
{
    uint64_t v1, v15, v19, v21, v24, v38, v42, v44;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v14, v16, v18, v25, v26, v27, v30, v31, v34, v35, v36,
        v37, v39, v41;
    void *v5, *v9, *v20, *v28, *v32, *v43;
    uint128_t v6, v10, v29, v33;
    uint16_t v17, v40;
    struct s_1454b5560_32 *v22;
    bool v23;
    struct s_1454b5560_33 *v45;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[17];

    if (a1->f0xcf_8 != 0) {
        return;
    }
    if ((~a1->f0x0_32 & 0x3fffff) != 0) {
        return;
    }
    v1 = a1->f0x10_64;
    local_4c = 0x3fffff;
    sub_1400bf810(v1, &local_4c, 0);
    v2 = local_4c;
    v3 = v2 & 0x3fffff;
    if (v3 == 0x3fffff) {
        return;
    }
    a1->f0x0_32 = v2;
    v4 = *(uint32_u *)&g_1476765b0;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1476765b8;
        v6 = (uint8_t)v2 & 0x7f;
        v7 = v3 >> 7;
        for (;;) {
            v8 = v7 & (v4 - 1);
            v9 = v5 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) & 0x3fffff;
                    if (((v14 != 0x3fffff) & (v3 == v14)) != 0) {
                        if ((v13 | (v8 << 4)) == -1) goto break_b14;
                        v15 = v2;
                        goto L_b17;
                    }
                    v16 = (v12 - 1) & v12;
                    if (v16 == 0) break;
                    v12 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b14:
    v17 = a1->f0x2a_16;
    sub_140cba9d0(local_48, a1);
    v18 = *(uint32_u *)&local_48[12];
    if (*(uint8_t *)&local_48[16] == 0) {
        v19 = v18 >> 4;
        v20 = *(ptr_u *)local_48;
        v21 = v18 & 0xf;
    } else {
        v20 = *(ptr_u *)local_48;
        v21 = v18 & 0xf;
        v19 = v18 >> 4;
        *(uint32_u *)(v20 + v19 * 144 + (v21 << 3) + 16) = a1->f0x0_32;
    }
    *(uint32_u *)(v20 + v19 * 144 + (v21 << 3) + 20) = v17;
    v15 = local_4c;
L_b17:
    v22 = (struct s_1454b5560_32 *)sub_144e929d0(v15);
    v23 = v22 == NULL;
    if (!v23) {
        v22->f0xa4_32 = a1->f0x20_32;
    }
    v24 = a1->f0x18_64;
    local_50 = 0x3fffff;
    sub_1400bf810(v24, &local_50, 0);
    v25 = local_50;
    v26 = v25 & 0x3fffff;
    if (v26 != 0x3fffff) {
        v27 = *(uint32_u *)&g_1476765b0;
        if (v27 != 0) {
            v28 = *(ptr_u *)&g_1476765b8;
            v29 = (uint8_t)v25 & 0x7f;
            v30 = v26 >> 7;
            for (;;) {
                v31 = v30 & (v27 - 1);
                v32 = v28 + (uint64_t)v31 * 144;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    v35 = (uint16_t)v34;
                    for (;;) {
                        v36 = ctz32(v35);
                        v37 = *(uint32_u *)(v32 + ((uint64_t)v36 << 3) + 16) & 0x3fffff;
                        if (((v37 != 0x3fffff) & (v26 == v37)) != 0) {
                            if ((v36 | (v31 << 4)) == -1) goto break_b32;
                            v38 = v25;
                            goto L_b35;
                        }
                        v39 = (v35 - 1) & v35;
                        if (v39 == 0) break;
                        v35 = v39;
                    }
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                v30 = v31 + 1;
            }
        }
    break_b32:
        v40 = a1->f0x2a_16;
        sub_140cba9d0(local_48, &local_50);
        v41 = *(uint32_u *)&local_48[12];
        if (*(uint8_t *)&local_48[16] == 0) {
            v42 = v41 >> 4;
            v43 = *(ptr_u *)local_48;
            v44 = v41 & 0xf;
        } else {
            v43 = *(ptr_u *)local_48;
            v44 = v41 & 0xf;
            v42 = v41 >> 4;
            *(uint32_u *)(v43 + v42 * 144 + (v44 << 3) + 16) = local_50;
        }
        *(uint32_u *)(v43 + v42 * 144 + (v44 << 3) + 20) = v40;
        v38 = local_50;
    L_b35:
        v45 = (struct s_1454b5560_33 *)sub_144e929d0(v38);
        if (v45 != NULL) {
            v45->f0x99_8 = v45->f0x99_8 | 8;
        }
    }
    a1->f0xcf_8 = 1;
    if (!v23) {
        sub_140095b10(a1);
    }
    return;
}
