#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dab550.h"
#include "unsorted/140014c60.h"
#include "unsorted/141dab4b0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_141dab550(struct s_141dab550_0 *a1, void *a2)
{
    uint64_t v1, v6, v16, v29, v30, v31, v32, v33, v34, v35, v36, v38, v40, v49;
    void *v2, *v9, *v37, *v39, *v41, *v42, *v46;
    bool v3;
    uint32_t v4, v5, v8, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v43, v44, v45, v48;
    uint8_t v7;
    uint128_t v10, v47;

    v1 = *(uint32_u *)&g_1480086b0;
    v2 = *(ptr_u *)&g_1480086b8;
    for (;;) {
        v3 = (uint32_t)v1 == 0;
        if (v3) {
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = ((uint32_t)v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 4368;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 272) != v6) goto continue_141dab5fa;
                        v14 = (uint32_t)v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 4368 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return v16;
                    continue_141dab5fa:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = *(uint32_u *)&g_1480086b4;
            if (v21 != (uint32_t)v1 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = (uint32_t)v1 << 4;
                *(uint8_t *)(v9 + v22) = v7;
                v24 = (v8 << 4) | v22;
                *(uint32_u *)&g_1480086b4 = v21 + 1;
                if (v24 == v23) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v26 >> 4) * 4368 + (v26 & 0xf)))) {
                            v25 = v26;
                            goto L_b38;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v23 != v26);
                    v25 = v23;
                }
            L_b38:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v23;
                a1->f0xc_32 = v25;
                a1->f0x10_8 = 1;
                v16 = (uint64_t)a1;
                break;
            }
            v4 = v21;
        }
        v28 = v4 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = v34 >> 4;
        v36 = v35 * 4368;
        v37 = (void *)sub_144d9c140(16, v36);
        *(ptr_u *)&g_1480086b8 = v37;
        *(uint32_u *)&g_1480086b0 = (uint32_t)(v34 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(v37 + v38 + 8) = 0x8080808080808080;
            v38 = v38 + 4368;
        } while (v36 != v38);
        if (!v3) {
            v39 = v2;
            do {
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b20;
                    v42 = v39 + 16 + v40 * 272;
                    v43 = *(uint64_u *)v42;
                    v44 = v43 >> 7;
                    for (;;) {
                        v45 = v44 & (uint32_t)(v35 - 1);
                        v46 = v37 + (uint64_t)v45 * 4368;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v44 = v45 + 1;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(v46 + v49) = (uint8_t)v43 & 0x7f;
                    memcpy(v46 + v49 * 272 + 16, v42, 272);
                    *(uint8_t *)v41 = 128;
                continue_b20:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 4368;
            } while ((uint64_t)v39 != (uint64_t)(uint32_t)v1 * 4368 + (uint64_t)v2);
        }
        if (v2 == NULL) {
            v1 = (uint32_t)(v34 >> 4);
            v2 = v37;
        } else {
            sub_144d9c130(v2);
            v1 = *(uint32_u *)&g_1480086b0;
            v2 = *(ptr_u *)&g_1480086b8;
        }
    }
    return v16;
}
