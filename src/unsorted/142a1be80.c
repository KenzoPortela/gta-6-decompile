#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a1be80.h"
#include "unsorted/140004b40.h"
#include "unsorted/140117a50.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/1417f8520.h"
#include "unsorted/1419fb9e0.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/142a19910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_142a1be80(struct s_142a1be80_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142a1be80_32 *v1;
    uint32_t v2, v4, v9, v11, v12, v15, v16, v17, v19, v21, v24, v25, v28, v29, v30, v32, v38, v41, v42,
        v44, v45;
    int32_t v3;
    void *v5, *v13, *v22, *v26, *v33, *v35, *v37, *v40;
    uint64_t v6, v7, v8, v18, v34, v36, v39, v43;
    uint128_t v10, v14, v23, v27;
    struct s_142a1be80_33 *v20;
    struct s_142a1be80_34 *v31;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a1be80_32 *)sub_1417f8520();
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    if ((uint8_t)sub_1429eebb0(v1, a2) == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0x130f0_32;
    if (v2 == 0) {
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0); return;
    }
    v3 = v1->f0x4_32;
    v4 = v1->f0x0_32;
    v5 = (void *)a1->f0x130f8_64;
    v6 = (int64_t)v3 << 32;
    v7 = ((v6 >> 33) ^ (v6 + v4)) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = (v8 >> 33) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & (v2 - 1);
        v13 = v5 + (uint64_t)v12 * 656;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                v18 = (uint64_t)v13 + 16 + (uint64_t)v17 * 40;
                if (*(uint32_u *)v18 != v4 || *(uint32_u *)(v18 + 4) != (uint32_t)v3) goto continue_142a1bf8a;
                v19 = (v12 << 4) | v17;
                sub_144d9dab0(&g_149df78b0);
                if (v19 == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v20 = *(ptr_u *)(v5 + (uint64_t)(v19 >> 4) * 656 + (uint64_t)(v17 & 0xf) * 40 + 24);
                if (v20 == NULL) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v21 = v20->f0x50_32;
                if (v21 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v22 = (void *)v20->f0x58_64;
                v23 = (uint8_t)a2 & 0x7f;
                v24 = a2 >> 7;
                for (;;) {
                    v25 = v24 & (v21 - 1);
                    v26 = v22 + (uint64_t)v25 * 784;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = (uint16_t)v28;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint32_u *)(v26 + 16 + v30 * 48) != a2) goto continue_142a1c04b;
                            if ((v30 | (v25 << 4)) == -1) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            v31 = (struct s_142a1be80_34 *)sub_1419fb9e0(v1);
                            if (v31 == NULL) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            v32 = v31->f0xc_32;
                            if (v32 != 0) {
                                v33 = (void *)v31->f0x10_64;
                                v34 = (uint64_t)v32 << 3;
                                v35 = v33;
                                v36 = v34;
                                for (;;) {
                                    v37 = v35 + 8;
                                    if (*(uint32_u *)v35 == a2) break;
                                    if (v36 == 8) goto L_b36;
                                    v35 = v37;
                                    v36 = v36 - 8;
                                }
                                memmove(v35, v37, v33 + v34 - (uint64_t)v37);
                                v31->f0xc_32 = v31->f0xc_32 - 1;
                                v38 = v31->f0x1c_32;
                                if (v38 != v31->f0x18_32) {
                                    v39 = v38;
                                    v40 = (void *)v31->f0x20_64;
                                } else {
                                    v41 = (v38 > 1 ? v38 >> 1 : 1) + v38;
                                    v40 = (void *)sub_144d9c140(4, (uint64_t)v41 << 2);
                                    v42 = v31->f0x1c_32;
                                    if (v42 != 0) {
                                        memcpy(v40, v31->f0x20_64, (uint64_t)v42 << 2);
                                    }
                                    v43 = v31->f0x20_64;
                                    if (v43 != 0) {
                                        sub_144d9c130(v43);
                                    }
                                    v31->f0x20_64 = (uint64_t)v40;
                                    v31->f0x18_32 = v41;
                                    v39 = v31->f0x1c_32;
                                }
                                v31->f0x1c_32 = v39 + 1;
                                *(uint32_u *)(v40 + ((uint64_t)(uint32_t)v39 << 2)) = a2;
                            }
                        L_b36:
                            if ((a3 | a4) != 1) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            sub_142a19910(a1, v31, v1->f0x4_32, a4);
                            sub_144d9dab0(&g_149df78b0); return;
                        continue_142a1c04b:
                            v44 = (v29 - 1) & v29;
                            v29 = v44;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                        sub_144d9dab0(&g_149df78b0); return;
                    }
                    v24 = v25 + 1;
                }
            continue_142a1bf8a:
                v45 = (v16 - 1) & v16;
                v16 = v45;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    sub_144d9dab0(&g_149df78b0); return;
}
