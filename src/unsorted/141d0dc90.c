#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0dc90.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/14095c500.h"
#include "unsorted/140cd9740.h"
#include "unsorted/140cda4f0.h"
#include "unsorted/142366140.h"
#include "unsorted/144d9dab0.h"

void sub_141d0dc90(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v10, v13, v14, v17, v18, v19, v20, v21, v23, v24, v26, v28, v31,
        v32, v33, v34, v35, v37, v39, v41;
    bool v3, v38, v43, v47;
    struct s_141d0dc90_32 *v4;
    void *v9, *v15, *v25, *v27, *v29;
    uint128_t v11, v12, v16, v30;
    uint64_t v22, v36;
    int64_t v40, v42, v44, v45, v46;
    uint64_t local_60;

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14751ad38;
            v3 = v1 == v2;
            *(uint32_u *)&g_14751ad38 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141d0dc90_32 *)sub_142367fd0(a1);
            if (v4 == NULL) {
                sub_140465670(&g_14751ad38); return;
            }
            v5 = v4->f0xf40_32;
            if (v5 == 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)v4->f0xf48_64;
            v10 = v8 >> 7;
            v11 = (uint8_t)v8 & 0x7f;
            v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v13 = v10;
            for (;;) {
                v14 = v13 & (v5 - 1);
                v15 = v9 + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v12));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    for (;;) {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) == a2) {
                            v20 = (v14 << 4) | v19;
                            if (v20 == -1) {
                                v21 = v5;
                                goto break_b33;
                            }
                            v22 = (v20 != -1 ? (uint64_t)v9 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 16 : 0) + 4;
                            v23 = *(uint32_u *)v22;
                            v24 = v23 & 0x3fffff;
                            if (v24 <= 31) {
                                v25 = (void *)v4 + (uint64_t)v24 * 40;
                                if (*(uint32_u *)(v25 + 2624) == v23) {
                                    sub_140004b40(&g_14abcdd18);
                                    *(uint128_u *)(v25 + 2616) = 0;
                                    sub_144d9dab0(&g_14abcdd18);
                                }
                            }
                            *(uint32_u *)v22 = 0;
                            v21 = v4->f0xf40_32;
                            goto break_b33;
                        }
                        v26 = (v18 - 1) & v18;
                        if (v26 == 0) break;
                        v18 = v26;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v21 = v5;
                    break;
                }
                v13 = v14 + 1;
            }
        break_b33:
            if (v21 == 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v27 = (void *)v4->f0xf48_64;
            for (;;) {
                v28 = v10 & (v21 - 1);
                v29 = v27 + (uint64_t)v28 * 144;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v12));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    for (;;) {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v29 + ((uint64_t)v33 << 3) + 16) == a2) {
                            v34 = v33 | (v28 << 4);
                            if (v34 == -1) {
                                sub_140465670(&g_14751ad38); return;
                            }
                            sub_142368030((void *)v4 + 3904, v34);
                            sub_140465670(&g_14751ad38); return;
                        }
                        v35 = (v32 - 1) & v32;
                        if (v35 == 0) break;
                        v32 = v35;
                    }
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                v10 = v28 + 1;
            }
            sub_140465670(&g_14751ad38); return;
        }
        v36 = v1;
        v37 = *(uint32_u *)&g_14751ad38;
        v38 = v1 == v37;
        *(uint32_u *)&g_14751ad38 = v38 ? v1 + 0x10000 : v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        v40 = *(uint64_u *)&g_14751ad48;
        v41 = v39;
        while (v41 != 0) {
            if (v40 < 4294967296) {
                pause();
                v40 = *(uint64_u *)&g_14751ad48;
            } else {
                v42 = *(uint64_u *)&g_14751ad48;
                v43 = v40 == v42;
                *(uint64_u *)&g_14751ad48 = v43 ? v40 + -4294967296 : v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b18;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = *(uint64_u *)&g_14751ad48;
        do {
            local_60 = v45;
            for (; v45 <= 4294967295; v45 = local_60) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, &local_60) != 0) goto L_b18;
            }
            v46 = *(uint64_u *)&g_14751ad48;
            v47 = v45 == v46;
            *(uint64_u *)&g_14751ad48 = v47 ? v45 + -4294967296 : v46;
            v45 = v47 ? v45 : v46;
        } while (local_60 != (uint64_t)v45);
    L_b18:
        v1 = v36;
    }
}
