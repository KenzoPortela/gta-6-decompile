#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e34540.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140323580.h"
#include "unsorted/140d03110.h"
#include "unsorted/14104c7b0.h"
#include "unsorted/1410c19f0.h"
#include "unsorted/14110eec0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

void sub_142e34540(void *a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v25, v29, v33, v34, v35,
        v36, v38, v40, v42;
    bool v3, v39, v44, v48;
    struct s_142e34540_32 *v4;
    void *v12, *v16, *v31;
    uint128_t v13, v17, v23, v24;
    struct s_142e34540_33 *v22;
    struct s_142e34540_34 *v26;
    uint64_t v27, v32, v37;
    struct s_1452dfd90_0 *v28;
    struct s_142e34540_35 *v30;
    int64_t v41, v43, v45, v46, v47;
    uint64_t local_50;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147c73a38;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c73a38 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_14abbe8c8;
            v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
            v6 = *(uint32_u *)&g_147c36690;
            if (v6 == 0) {
                sub_140323580(&g_147c73a38); return;
            }
            v7 = v5 & 0x1ffff;
            v8 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = *(ptr_u *)&g_147c36698;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & (v6 - 1);
                v16 = v12 + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v16 + 16 + (v20 << 4)) != v8) goto continue_142e346ef;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) {
                            sub_140323580(&g_147c73a38); return;
                        }
                        v22 = *(ptr_u *)(v12 + (uint64_t)(v21 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                        if (v22 == NULL) {
                            sub_140323580(&g_147c73a38); return;
                        }
                        sub_14104de60(v22, &local_48, 0);
                        v23 = v_fsub32x4(*(uint128_t *)a2, local_48);
                        v24 = v_fmul32x4(v23, v23);
                        if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                            sub_140323580(&g_147c73a38); return;
                        }
                        v25 = v22->f0x7c4_32;
                        if (v25 != 0) {
                            v26 = (void *)v22 + 2000;
                            v27 = (uint64_t)v25 * 112;
                            for (;;) {
                                if (v26->f0x30_64 == (uint64_t)a1) break;
                                if (v27 == 112) goto L_b37;
                                v26 = (void *)v26 + 112;
                                v27 = v27 - 112;
                            }
                            if ((v26->f0x3c_8 & 2) != 0) {
                                sub_140323580(&g_147c73a38); return;
                            }
                            sub_140004b40(&g_14abbf350);
                            v28 = (struct s_1452dfd90_0 *)v26->f0x30_64;
                            if (v28 != NULL) {
                                sub_1452dfd90(v28, (void *)v26 + 48);
                            }
                            v26->f0x30_64 = 0;
                            sub_144d9dab0(&g_14abbf350);
                        }
                    L_b37:
                        v29 = v22->f0xb4_32;
                        if (v29 == 0) {
                            sub_140323580(&g_147c73a38); return;
                        }
                        v30 = *(ptr_u *)&g_14abbe8c8;
                        v31 = (void *)v22 + 192;
                        v32 = (uint64_t)v29 * 112;
                        for (;;) {
                            v33 = *(uint32_u *)v31;
                            if (v33 == 0x1ffff) goto continue_142e3483b;
                            v34 = v33 & 0x1ffff;
                            v35 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v34 << 2));
                            if ((~v35 & v30->f0x30_32) == 0 && (v35 & 0x7fe0000) == (v33 & 0xfffe0000) && v34 * v30->f0x8_32 + v30->f0x0_64 == (uint64_t)a1) {
                                *(uint128_t *)(v31 + 16) = *(uint128_t *)a2;
                                sub_140323580(&g_147c73a38); return;
                            }
                        continue_142e3483b:
                            if (v32 == 112) {
                                sub_140323580(&g_147c73a38); return;
                            }
                            v31 = v31 + 112;
                            v32 = v32 - 112;
                        }
                    continue_142e346ef:
                        v36 = (v19 - 1) & v19;
                        v19 = v36;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
            sub_140323580(&g_147c73a38); return;
        }
        v37 = v1;
        v38 = *(uint32_u *)&g_147c73a38;
        v39 = v1 == v38;
        *(uint32_u *)&g_147c73a38 = v39 ? v1 + 256 : v38;
        if (v1 != v38) {
            v1 = v39 ? v37 : (uint64_t)v38;
            continue;
        }
        v40 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
        v41 = *(uint64_u *)&g_147c73a40;
        v42 = v40;
        while (v42 != 0) {
            if (v41 < 4294967296) {
                pause();
                v41 = *(uint64_u *)&g_147c73a40;
            } else {
                v43 = *(uint64_u *)&g_147c73a40;
                v44 = v41 == v43;
                *(uint64_u *)&g_147c73a40 = v44 ? v41 + -4294967296 : v43;
                v45 = v44 ? v41 : v43;
                if (v41 == v45) goto L_b17;
                v41 = v45;
            }
            v42 = v42 - 1;
        }
        v46 = *(uint64_u *)&g_147c73a40;
        do {
            local_50 = v46;
            for (; v46 <= 4294967295; v46 = local_50) {
                if ((uint8_t)sub_140006180(&g_147c73a40, 1, &local_50) != 0) goto L_b17;
            }
            v47 = *(uint64_u *)&g_147c73a40;
            v48 = v46 == v47;
            *(uint64_u *)&g_147c73a40 = v48 ? v46 + -4294967296 : v47;
            v46 = v48 ? v46 : v47;
        } while (local_50 != (uint64_t)v46);
    L_b17:
        v1 = v37;
    }
}
