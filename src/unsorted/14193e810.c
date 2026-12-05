#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14193e810.h"
#include "unsorted/1400095e0.h"
#include "unsorted/144d9a260.h"

void sub_14193e810(struct s_14193e810_0 *a1)
{
    uint32_t v1, v2, v3, v6, v7, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33;
    void *v4, *v5, *v8, *v12, *v38;
    uint8_t v10;
    uint128_t v13;
    uint64_t v22, v23, v34, v35, v36, v37, v40;
    int32_t v39;

    v1 = a1->f0x4_32;
    v2 = *(uint32_u *)&g_14ab77e74 + v1;
    if (*(uint32_u *)&g_14ab77e70 * 1392 / 100 < v2) {
        sub_14193ea80(v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x8_64;
    v5 = v4;
    for (;;) {
        v6 = *(uint32_u *)&g_14ab77e70;
        if (v6 != 0) {
            v7 = *(uint32_u *)v5;
            v8 = *(ptr_u *)&g_14ab77e78;
            v9 = v6 - 1;
            v10 = (uint8_t)v7 & 0x7f;
            v11 = (v7 >> 7) & v9;
            for (;;) {
                v12 = v8 + (uint64_t)v11 * 592;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 36) != v7) goto continue_14193e8cb;
                        v17 = v6 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 != v17) {
                            v19 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v19 >> 4) * 592 + (v19 & 0xf)))) {
                                    v20 = v19;
                                    goto L_b14;
                                }
                                v21 = v19 + 1;
                                v19 = v21;
                            } while (v17 != v19);
                            v20 = v17;
                        } else {
                            v20 = v17;
                        }
                    L_b14:
                        v22 = v20 >> 4;
                        v23 = v20 & 0xf;
                        v24 = v7;
                        goto break_b15;
                    continue_14193e8cb:
                        v25 = (v15 - 1) & v15;
                        v15 = v25;
                    } while (v15 != 0);
                }
                v26 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v26 == 0) goto continue_14193ea66;
                v27 = *(uint32_u *)&g_14ab77e74;
                if (v27 == v6 * 1392 / 100) {
                    v28 = v27;
                    goto L_b11;
                }
                v29 = ctz32(v26);
                *(uint8_t *)(v12 + v29) = v10;
                *(uint32_u *)&g_14ab77e74 = *(uint32_u *)&g_14ab77e74 + 1;
                v30 = (v11 << 4) | v29;
                v8 = *(ptr_u *)&g_14ab77e78;
                v31 = *(uint32_u *)&g_14ab77e70 << 4;
                if (v30 == v31) {
                    v32 = v30;
                } else {
                    v32 = v30;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v32 >> 4) * 592 + (v32 & 0xf)))) break;
                        v33 = v32 + 1;
                        if (v31 == v33) {
                            v32 = v31;
                            break;
                        }
                        v32 = v33;
                    }
                }
                v23 = v32 & 0xf;
                v22 = v32 >> 4;
                v34 = v22 * 592 + (uint64_t)v8 + v23 * 36;
                *(uint32_u *)(v34 + 16) = *(uint32_u *)v5;
                *(v256_u *)(v34 + 20) = v256(0, 0, 0, 0);
                v24 = *(uint32_u *)v5;
                break;
            continue_14193ea66:
                v11 = (v11 + 1) & v9;
            }
        break_b15:
            v35 = v22 * 592;
            v36 = v23 * 36;
            v37 = (uint64_t)v8 + v35 + v36;
            v38 = (void *)(v37 + 20);
            *(uint32_u *)v38 = v24;
            if (v38 != v5) {
                v39 = *(uint32_u *)(v5 + 28);
                *(uint32_u *)(v37 + 48) = v39;
                if (v39 != 0) {
                    v40 = 0;
                    do {
                        *(uint32_u *)(v8 + (v35 + v36) + 24 + v40) = *(uint32_u *)(v5 + v40 + 4);
                        v40 = v40 + 4;
                    } while ((uint64_t)((int64_t)v39 << 2) != v40);
                }
            }
            v5 = v5 + 32;
            if ((uint64_t)v5 != ((uint64_t)v3 << 5) + (uint64_t)v4) continue;
            break;
        }
        v28 = 0;
    L_b11:
        sub_14193ea80(v28 << 1);
    }
    return;
}

void sub_14193ea80(uint32_t a1)
{
    void *v1, *v13, *v14, *v16, *v17, *v22, *v24, *v28, *v29;
    uint32_t v2, v18, v20, v21, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v19, v23, v27, v31;
    uint128_t v25;
    int32_t v30;

    v1 = *(ptr_u *)&g_14ab77e78;
    v2 = *(uint32_u *)&g_14ab77e70;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 592;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_14ab77e78 = v11;
    *(uint32_u *)&g_14ab77e70 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 592;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = v1;
    v14 = v1 + 24;
    do {
        v15 = 0;
        v16 = v14;
        do {
            v17 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b13;
            v18 = *(uint32_u *)&g_14ab77e70;
            v19 = (uint64_t)v13 + 16 + v15 * 36;
            v20 = *(uint32_u *)v19;
            v21 = (v18 - 1) & (v20 >> 7);
            v22 = *(ptr_u *)&g_14ab77e78;
            v23 = v18;
            do {
                v24 = v22 + (uint64_t)v21 * 592;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 == 0) goto continue_b12;
                v27 = ctz32(v26);
                *(uint8_t *)(v24 + v27) = (uint8_t)v20 & 0x7f;
                v28 = v24 + v27 * 36;
                *(uint32_u *)(v28 + 16) = *(uint32_u *)v19;
                *(uint32_u *)(v28 + 20) = *(uint32_u *)(v19 + 4);
                v29 = v28 + 24;
                *(uint128_u *)v29 = 0;
                *(uint64_u *)(v28 + 40) = 0;
                v30 = *(uint32_u *)(v19 + 32);
                *(uint32_u *)(v28 + 48) = v30;
                if (v30 != 0) {
                    v31 = 0;
                    do {
                        *(uint32_u *)(v29 + v31) = *(uint32_u *)(v16 + v31);
                        v31 = v31 + 4;
                    } while ((uint64_t)((int64_t)v30 << 2) != v31);
                }
                *(uint8_t *)v17 = 128;
                v23 = *(uint32_u *)&g_14ab77e70;
                v22 = *(ptr_u *)&g_14ab77e78;
            continue_b12:
                v21 = (v21 + 1) & (uint32_t)(v23 - 1);
            } while ((uint16_t)v26 == 0);
        continue_b13:
            v15 = v15 + 1;
            v16 = v16 + 36;
        } while (v15 != 16);
        v13 = v13 + 592;
        v14 = v14 + 592;
    } while ((uint64_t)v13 != (uint64_t)v2 * 592 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
