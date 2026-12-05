#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b2fad0.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"
#include "unsorted/144d9a260.h"

void sub_142b2fad0(uint64_t a1, uint16_t a2)
{
    uint8_t v1;
    void *v2, *v8, *v43, *v45, *v47, *v52;
    uint64_t v3, v16, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v48;
    bool v4;
    uint32_t v5, v6, v7, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v49, v50, v51, v54, v55;
    uint128_t v9, v53;

    v1 = (uint8_t)a1 & 0x7f;
    v2 = *(ptr_u *)&g_14a922d00;
    v3 = *(uint32_u *)&g_14a922cf8;
    for (;;) {
        v4 = (uint32_t)v3 == 0;
        if (v4) {
            v5 = 0;
        } else {
            v6 = (uint32_t)a1 >> 7;
            for (;;) {
                v7 = v6 & (uint32_t)(v3 - 1);
                v8 = v2 + (uint64_t)v7 * 272;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint64_u *)(v8 + 16 + (v12 << 4)) != a1) goto continue_142b2fb7c;
                        v13 = (uint32_t)v3 << 4;
                        v14 = v12 | (v7 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                            v16 = v15 >> 4;
                            v17 = v15 & 0xf;
                            *(uint16_u *)(v2 + v16 * 272 + (v17 << 4) + 24) = a2;
                            return;
                        }
                        v18 = v14;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                v15 = v18;
                                v16 = v15 >> 4;
                                v17 = v15 & 0xf;
                                *(uint16_u *)(v2 + v16 * 272 + (v17 << 4) + 24) = a2;
                                return;
                            }
                            v19 = v18 + 1;
                            v18 = v19;
                        } while (v13 != v18);
                        v15 = v13;
                        v16 = v15 >> 4;
                        v17 = v15 & 0xf;
                        *(uint16_u *)(v2 + v16 * 272 + (v17 << 4) + 24) = a2;
                        return;
                    continue_142b2fb7c:
                        v20 = (v11 - 1) & v11;
                        v11 = v20;
                    } while (v11 != 0);
                }
                v21 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v21 != 0) break;
                v6 = v7 + 1;
            }
            v22 = *(uint32_u *)&g_14a922cfc;
            if (v22 != (uint32_t)v3 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = (uint32_t)v3 << 4;
                v25 = (v7 << 4) | v23;
                *(uint8_t *)(v8 + v23) = v1;
                *(uint32_u *)&g_14a922cfc = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                    v27 = v26 & 0xf;
                    v16 = v26 >> 4;
                    *(uint64_u *)(v2 + v16 * 272 + (v27 << 4) + 16) = a1;
                    v17 = v27;
                    break;
                }
                v28 = v25;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) goto continue_142b2fdb9;
                    v29 = v28;
                    v30 = v29 & 0xf;
                    v16 = v29 >> 4;
                    *(uint64_u *)(v2 + v16 * 272 + (v30 << 4) + 16) = a1;
                    v17 = v30;
                    *(uint16_u *)(v2 + v16 * 272 + (v17 << 4) + 24) = a2;
                    return;
                continue_142b2fdb9:
                    v31 = v28 + 1;
                    v28 = v31;
                } while (v24 != v28);
                v32 = v24;
                v33 = v32 & 0xf;
                v16 = v32 >> 4;
                *(uint64_u *)(v2 + v16 * 272 + (v33 << 4) + 16) = a1;
                v17 = v33;
                break;
            }
            v5 = v22;
        }
        v34 = v5 << 1;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = v40 >> 4;
        v42 = v41 * 272;
        v43 = (void *)sub_144d9c140(16, v42);
        *(ptr_u *)&g_14a922d00 = v43;
        *(uint32_u *)&g_14a922cf8 = (uint32_t)(v40 >> 4);
        v44 = 0;
        do {
            *(uint64_u *)(v43 + v44) = 0x8080808080808080;
            *(uint64_u *)(v43 + v44 + 8) = 0x8080808080808080;
            v44 = v44 + 272;
        } while (v42 != v44);
        if (!v4) {
            v45 = v2;
            do {
                v46 = 0;
                do {
                    v47 = v45 + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b20;
                    v48 = (uint64_t)v45 + 16 + (v46 << 4);
                    v49 = *(uint64_u *)v48;
                    v50 = v49 >> 7;
                    for (;;) {
                        v51 = v50 & (uint32_t)(v41 - 1);
                        v52 = v43 + (uint64_t)v51 * 272;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v50 = v51 + 1;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v49 & 0x7f;
                    *(uint128_u *)(v52 + (v55 << 4) + 16) = *(uint128_u *)v48;
                    *(uint8_t *)v47 = 128;
                continue_b20:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v45 = v45 + 272;
            } while ((uint64_t)v45 != (uint64_t)(uint32_t)v3 * 272 + (uint64_t)v2);
        }
        if (v2 == NULL) {
            v2 = v43;
            v3 = (uint32_t)(v40 >> 4);
        } else {
            sub_144d9c130(v2);
            v2 = *(ptr_u *)&g_14a922d00;
            v3 = *(uint32_u *)&g_14a922cf8;
        }
    }
    *(uint16_u *)(v2 + v16 * 272 + (v17 << 4) + 24) = a2;
    return;
}
