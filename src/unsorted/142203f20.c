#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142203f20.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003a170.h"
#include "unsorted/14021d000.h"
#include "unsorted/141bba6e0.h"
#include "unsorted/141d8f800.h"
#include "unsorted/1421bac40.h"
#include "unsorted/1423cfed0.h"
#include "unsorted/144d9dab0.h"

void sub_142203f20(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v24, v25, v26, v27,
        v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    void *v4, *v8, *v19, *v22;
    uint128_t v5, v9, v23;
    uint8_t v17;
    uint64_t v30, v41;
    uint32_t local_5c;

    sub_140004b40(&g_147128880);
    local_5c = a1;
    v1 = a1 & 0xfffffff;
    if (v1 == 0xfffffff) {
        sub_144d9dab0(&g_147128880); return;
    }
    if ((uint8_t)sub_141bba6e0(a2) == 0) {
        sub_144d9dab0(&g_147128880); return;
    }
    v2 = *(uint32_u *)&g_1471288d0;
    if (v2 == 0) {
        v3 = v1 >> 7;
    } else {
        v4 = *(ptr_u *)&g_1471288d8;
        v3 = v1 >> 7;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = v3;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v4 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                for (;;) {
                    v12 = ctz32(v11);
                    v13 = *(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) & 0xfffffff;
                    if (((v13 != 0xfffffff) & (v1 == v13)) != 0) {
                        if ((v12 | (v7 << 4)) == -1) goto break_b13;
                        sub_144d9dab0(&g_147128880); return;
                    }
                    v14 = (v11 - 1) & v11;
                    if (v14 == 0) break;
                    v11 = v14;
                }
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    break_b13:
        v15 = v2 * 1392;
        if (v15 >= 100) {
            v16 = *(uint32_u *)&g_1471288d4;
            if (v16 == v15 / 100) {
                sub_141d8f800(v16 << 1);
            }
        }
    }
    v17 = (uint8_t)a1 & 0x7f;
    for (;;) {
        v18 = *(uint32_u *)&g_1471288d0;
        if (v18 != 0) {
            v19 = *(ptr_u *)&g_1471288d8;
            v20 = v18 - 1;
            v21 = v3 & v20;
            for (;;) {
                v22 = v19 + (uint64_t)v21 * 144;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    do {
                        v26 = ctz32(v25);
                        v27 = *(uint32_u *)(v22 + ((uint64_t)v26 << 3) + 16) & 0xfffffff;
                        if (((v1 != v27) | (v27 == 0xfffffff)) != 0) goto continue_1422040bf;
                        v28 = v18 << 4;
                        v29 = v26 | (v21 << 4);
                        if (v29 == v28) {
                            sub_1423cfed0(&local_5c);
                            sub_144d9dab0(&g_147128880); return;
                        }
                        v30 = v29;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)((uint32_t)v30 >> 4) * 144 + ((uint32_t)v30 & 0xf)))) {
                                sub_1423cfed0(&local_5c);
                                sub_144d9dab0(&g_147128880); return;
                            }
                            if (v28 - 1 != (uint32_t)v30) {
                                v30 = (uint32_t)(v30 + 1);
                            } else {
                                break;
                            }
                        }
                        sub_1423cfed0(&local_5c);
                        sub_144d9dab0(&g_147128880); return;
                    continue_1422040bf:
                        v31 = (v25 - 1) & v25;
                        v25 = v31;
                    } while (v25 != 0);
                }
                v32 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v32 != 0) break;
                v21 = (v21 + 1) & v20;
            }
            v33 = *(uint32_u *)&g_1471288d4;
            if (v33 == v18 * 1392 / 100) {
                v34 = v33;
                goto continue_b28;
            }
            v35 = ctz32(v32);
            v36 = v18 << 4;
            v37 = (v21 << 4) | v35;
            *(uint8_t *)(v22 + v35) = v17;
            *(uint32_u *)&g_1471288d4 = v33 + 1;
            if (v37 == v36) {
                v38 = v36;
            } else {
                v39 = v37;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v39 >> 4) * 144 + (v39 & 0xf)))) {
                        v38 = v39;
                        goto L_b39;
                    }
                    v40 = v39 + 1;
                    v39 = v40;
                } while (v36 != v39);
                v38 = v36;
            }
        L_b39:
            v41 = (uint64_t)v19 + (uint64_t)(v38 >> 4) * 144 + ((uint64_t)(v38 & 0xf) << 3);
            *(uint32_u *)(v41 + 16) = a1;
            *(uint32_u *)(v41 + 20) = a2;
            break;
        }
        v34 = 0;
    continue_b28:
        sub_141d8f800(v34 << 1);
    }
    sub_1423cfed0(&local_5c);
    sub_144d9dab0(&g_147128880); return;
}
