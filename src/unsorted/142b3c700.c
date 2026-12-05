#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b3c700.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"
#include "unsorted/142ac4690.h"
#include "unsorted/144d9a260.h"

void sub_142b3c700(uint32_t a1, void *a2)
{
    uint8_t v1;
    void *v2, *v8, *v39, *v41, *v43, *v47;
    uint64_t v3, v16, v17, v29, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v44, v46, v50;
    bool v4;
    uint32_t v5, v6, v7, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v30, v45, v49;
    uint128_t v9, v48;

    if (a1 == 0) {
        return;
    }
    v1 = (uint8_t)a1 & 0x7f;
    v2 = *(ptr_u *)&g_147bdb968;
    v3 = *(uint32_u *)&g_147bdb960;
    for (;;) {
        v4 = (uint32_t)v3 == 0;
        if (v4) {
            v5 = 0;
        } else {
            v6 = a1 >> 7;
            for (;;) {
                v7 = v6 & (uint32_t)(v3 - 1);
                v8 = v2 + (uint64_t)v7 * 144;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a1) goto continue_142b3c7a5;
                        v13 = (uint32_t)v3 << 4;
                        v14 = v12 | (v7 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                            v16 = v15 >> 4;
                            v17 = v15 & 0xf;
                            *(uint32_u *)(v2 + v16 * 144 + (v17 << 3) + 20) = *(uint32_u *)a2;
                            return;
                        }
                        v18 = v14;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                                v15 = v18;
                                v16 = v15 >> 4;
                                v17 = v15 & 0xf;
                                *(uint32_u *)(v2 + v16 * 144 + (v17 << 3) + 20) = *(uint32_u *)a2;
                                return;
                            }
                            v19 = v18 + 1;
                            v18 = v19;
                        } while (v13 != v18);
                        v15 = v13;
                        v16 = v15 >> 4;
                        v17 = v15 & 0xf;
                        *(uint32_u *)(v2 + v16 * 144 + (v17 << 3) + 20) = *(uint32_u *)a2;
                        return;
                    continue_142b3c7a5:
                        v20 = (v11 - 1) & v11;
                        v11 = v20;
                    } while (v11 != 0);
                }
                v21 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v21 != 0) break;
                v6 = v7 + 1;
            }
            v22 = *(uint32_u *)&g_147bdb964;
            if (v22 != (uint32_t)v3 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = (uint32_t)v3 << 4;
                v25 = (v7 << 4) | v23;
                *(uint8_t *)(v8 + v23) = v1;
                *(uint32_u *)&g_147bdb964 = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                } else {
                    v27 = v25;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) {
                            v26 = v27;
                            goto L_b40;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v24 != v27);
                    v26 = v24;
                }
            L_b40:
                v17 = v26 & 0xf;
                v16 = v26 >> 4;
                v29 = v16 * 144 + (uint64_t)v2 + (v17 << 3);
                *(uint32_u *)(v29 + 16) = a1;
                *(uint32_u *)(v29 + 20) = 0;
                break;
            }
            v5 = v22;
        }
        v30 = v5 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 & 0xfffffffffffffff0) * 9;
        v38 = v36 >> 4;
        v39 = (void *)sub_144d9c140(16, v37);
        *(ptr_u *)&g_147bdb968 = v39;
        *(uint32_u *)&g_147bdb960 = (uint32_t)(v36 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(v39 + v40 + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v37 != v40);
        if (!v4) {
            v41 = v2;
            do {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b21;
                    v44 = (uint64_t)v41 + (v42 << 3) + 16;
                    v45 = *(uint32_u *)v44;
                    v46 = (v45 >> 7) & (uint32_t)(v38 + 0x1ffffff);
                    for (;;) {
                        v47 = v39 + v46 * 144;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & (uint32_t)(v38 - 1);
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(v47 + v50) = (uint8_t)v45 & 0x7f;
                    *(uint64_u *)(v47 + (v50 << 3) + 16) = *(uint64_u *)v44;
                    *(uint8_t *)v43 = 128;
                continue_b21:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 144;
            } while ((uint64_t)v41 != (uint64_t)(uint32_t)v3 * 144 + (uint64_t)v2);
        }
        if (v2 == NULL) {
            v2 = v39;
            v3 = (uint32_t)(v36 >> 4);
        } else {
            sub_144d9c130(v2);
            v2 = *(ptr_u *)&g_147bdb968;
            v3 = *(uint32_u *)&g_147bdb960;
        }
    }
    *(uint32_u *)(v2 + v16 * 144 + (v17 << 3) + 20) = *(uint32_u *)a2;
    return;
}
