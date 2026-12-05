#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419d0a70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/141a33b30.h"
#include "unsorted/144d9dab0.h"

void sub_1419d0a70(void *a1, int32_t a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v5, *v11, *v16, *v31, *v36, *v42, *v48;
    uint32_t v4, v6, v7, v9, v10, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28,
        v33, v34, v35, v39, v44, v45, v47, v49, v50, v52, v53;
    uint128_t v8, v12, v32, v43;
    uint64_t v26, v29, v30, v37, v38, v40, v41, v46, v54;
    struct s_1419d0a70_32 *v51;
    uint8_t local_68[8];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)(*(uint64_u *)&g_14a94b7a8 + 408);
    sub_140004b40(v1);
    local_54 = a2;
    v2 = a1 + ((int64_t)a2 << 4);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        v5 = *(ptr_u *)(v2 + 16);
        v6 = v4 << 4;
        v7 = v6;
    } else {
        v5 = *(ptr_u *)(v2 + 16);
        if (((a3 >> 32 == 0) & ((uint32_t)a3 == 0)) != 0) {
            v6 = v4 << 4;
            v7 = v6;
        } else {
            v8 = (uint8_t)(a3 >> 32) & 0x7f;
            v9 = (uint32_t)(a3 >> 32) >> 7;
            for (;;) {
                v10 = v9 & (v4 - 1);
                v11 = v5 + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        v16 = v11 + ((uint64_t)v15 << 3);
                        v17 = *(uint32_u *)(v16 + 16);
                        v18 = *(uint32_u *)(v16 + 20);
                        if ((v17 | v18) != 0 && v17 == (uint32_t)a3 && v18 == (uint32_t)(a3 >> 32)) {
                            v19 = v15 | (v10 << 4);
                            if (v19 == -1) {
                                v6 = v4 << 4;
                                v7 = v6;
                                goto L_b15;
                            }
                            v20 = v4 << 4;
                            if (v19 == v20) {
                                v7 = v19;
                                v6 = v19;
                                goto L_b15;
                            }
                            v7 = v19;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) {
                                    v6 = v20;
                                    goto L_b15;
                                }
                                v21 = v7 + 1;
                                if (v20 == v21) {
                                    v6 = v20;
                                    v7 = v6;
                                    goto L_b15;
                                }
                                v7 = v21;
                            }
                        }
                        v22 = (v14 - 1) & v14;
                        if (v22 == 0) break;
                        v14 = v22;
                    }
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            v6 = v4 << 4;
            v7 = v6;
        }
    }
L_b15:
    if ((uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3) == (uint64_t)(v4 << 4) * 9) {
        sub_144d9dab0(v1); return;
    }
    if (v7 == v6) {
        v23 = v6 >> 4;
        v24 = v23;
        v25 = v6 & 0xf;
        v26 = v4;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) goto continue_1419d0d46;
            v27 = v7;
            v23 = v27 >> 4;
            v24 = v23;
            v25 = v27 & 0xf;
            v26 = v4;
            goto L_b21;
        continue_1419d0d46:
            v28 = v7 + 1;
            v7 = v28;
        } while (v6 != v7);
        v23 = v6 >> 4;
        v24 = v23;
        v25 = v6 & 0xf;
        v26 = v4;
    }
    for (;;) {
    L_b21:
        v29 = v23;
        v30 = v29 * 144;
        v31 = v5 + v30;
        v32 = *(uint128_t *)v31;
        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
        v34 = v33 == 0 ? 16 : ctz32(v33);
        if (v23 != v24) {
            if (v34 == 0) break;
            v35 = v26 + 0x1ffffff;
            v36 = v31 + 20;
            local_5c = v35;
            local_50 = v34;
            local_48 = (uint64_t)v36;
            v37 = 0;
            for (;;) {
                v38 = v37 << 3;
                v39 = (*(uint32_u *)(v36 + v38) >> 7) & v35;
                local_58 = v39;
                *(uint64_u *)local_68 = v24 - v39;
                *(uint32_u *)local_68 = (v24 < v39 ? (uint32_t)v26 : 0) + (uint32_t)*(uint64_u *)local_68;
                if (*(uint32_u *)local_68 <= (v23 < v39 ? (uint32_t)v26 : 0) + (v23 - v39)) break;
                v37 = v37 + 1;
                if (v34 == v37) {
                    v40 = v34;
                    goto L_b25;
                }
            }
            v41 = v25;
            v42 = v5 + (uint64_t)v24 * 144;
            *(uint8_t *)(v42 + v41) = *(uint8_t *)(v31 + v37);
            *(uint64_u *)(v42 + (v41 << 3) + 16) = *(uint64_u *)(v31 + v38 + 16);
            v5 = *(ptr_u *)(v2 + 16);
            v31 = v5 + v30;
            v43 = *(uint128_t *)v31;
            v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
            v40 = v44 != 0 ? ctz32(v44) : 16;
        } else {
            v40 = v34;
            v37 = v25;
        }
        v45 = v40 - 1;
        if (v45 != (uint32_t)v37) {
            v46 = (uint32_t)v37;
            *(uint8_t *)(v31 + v46) = *(uint8_t *)(v31 + v45);
            *(uint64_u *)(v31 + (v46 << 3) + 16) = *(uint64_u *)(v31 + ((uint64_t)v45 << 3) + 16);
            v5 = *(ptr_u *)(v2 + 16);
            v24 = v29;
            v25 = v45;
        } else {
            v24 = v29;
            v25 = v37;
        }
    L_b25:
        if ((uint32_t)v40 != 16) break;
        v47 = *(uint32_u *)v3;
        v23 = (v23 + 1) & (v47 - 1);
        v26 = v47;
    }
    *(uint8_t *)(v5 + (uint64_t)v24 * 144 + v25) = 128;
    v48 = v2 + 12;
    v49 = *(uint32_u *)v48;
    *(uint32_u *)v48 = v49 - 1;
    if (v49 != 1) {
        sub_144d9dab0(v1); return;
    }
    v50 = *(uint32_u *)a1;
    if (v50 != 0x1ffff) {
        v51 = *(ptr_u *)&g_14abb6918;
        v52 = v50 & 0x1ffff;
        v53 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
        if ((~v53 & v51->f0x30_32) == 0 && (v53 & 0x7fe0000) == (v50 & 0xfffe0000)) {
            v54 = v52 * v51->f0x8_32 + v51->f0x0_64;
            sub_141a33f10((uint32_t)a2, v54, 0);
            sub_144d9dab0(v1); return;
        }
    }
    v54 = 0;
    sub_141a33f10((uint32_t)a2, v54, 0);
    sub_144d9dab0(v1); return;
}
