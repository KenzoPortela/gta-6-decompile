#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144511ee0.h"
#include "unsorted/140007de0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/14053eec0.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"
#include "unsorted/143b273a0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145335670.h"

void sub_144511ee0(uint32_t a1, uint32_t a2)
{
    struct s_144511ee0_32 *v1;
    struct s_144511ee0_33 *v2;
    struct s_144511ee0_34 *v3;
    uint32_t v4, v5, v6, v10, v11, v14, v15, v16, v17, v19, v20, v23, v24, v27, v28, v29, v30, v32, v34,
        v35, v36, v38, v39, v42, v43, v44, v45, v46, v47, v48, v49;
    uint64_t v7, v31;
    void *v8, *v12, *v21, *v25, *v33, *v40;
    uint128_t v9, v13, v22, v26, v37, v41;
    struct s_144511ee0_35 *v18;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_144511ee0_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144511ee0_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 113);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144511ee0_34 *)sub_14053eec0(v2->f0x48_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v2->f0x60_32;
    if (v4 != 0) {
        sub_143b34e40(a1, v4); return;
    }
    v5 = v3->f0x4c_32;
    if (v5 != 0) {
        sub_143b34e40(a1, v5); return;
    }
    local_28 = *(uint128_u *)((void *)v3 + 152);
    sub_145335670(&local_28, &local_30);
    v6 = *(uint32_u *)&g_14a922c08;
    if (v6 == 0) {
        return;
    }
    v7 = local_30;
    v8 = *(ptr_u *)&g_14a922c10;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = (uint32_t)v7 >> 7;
    for (;;) {
        v11 = v10 & (v6 - 1);
        v12 = v8 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v12 + 16 + (v16 << 4)) != v7) goto continue_144511fca;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(ptr_u *)(v8 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                if (v18 == NULL) {
                    return;
                }
                v19 = *(uint32_u *)&g_14a922ef0;
                if (v19 == 0) {
                    return;
                }
                v20 = v18->f0x60_32;
                v21 = *(ptr_u *)&g_14a922ef8;
                v22 = (uint8_t)v20 & 0x7f;
                v23 = v20 >> 7;
                for (;;) {
                    v24 = v23 & (v19 - 1);
                    v25 = v21 + (uint64_t)v24 * 400;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = (uint16_t)v27;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint32_u *)(v25 + 16 + (uint64_t)v29 * 24) != v20) goto continue_144512081;
                            v30 = (v24 << 4) | v29;
                            if (v30 == -1) {
                                return;
                            }
                            v31 = (uint64_t)v21 + (uint64_t)(v30 >> 4) * 400 + (uint64_t)(v29 & 0xf) * 24;
                            v32 = *(uint32_u *)(v31 + 24);
                            if (v32 == 0) {
                                return;
                            }
                            v33 = *(ptr_u *)(v31 + 32);
                            v34 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                            v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                            v36 = (v35 >> 16) ^ v35;
                            v37 = (uint8_t)v36 & 0x7f;
                            v38 = v36 >> 7;
                            for (;;) {
                                v39 = v38 & (v32 - 1);
                                v40 = v33 + (uint64_t)v39 * 272;
                                v41 = *(uint128_t *)v40;
                                v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v42 != 0) {
                                    v43 = (uint16_t)v42;
                                    do {
                                        v44 = ctz32(v43);
                                        if (*(uint32_u *)(v40 + 16 + (v44 << 4)) != a2) goto continue_14451214d;
                                        v45 = (v39 << 4) | v44;
                                        if (v45 == -1) {
                                            return;
                                        }
                                        v46 = *(uint32_u *)(v33 + (uint64_t)(v45 >> 4) * 272 + ((v44 & 0xf) << 4) + 28);
                                        if (v46 != 0) {
                                            sub_143b34e40(a1, v46); return;
                                        }
                                        return;
                                    continue_14451214d:
                                        v47 = (v43 - 1) & v43;
                                        v43 = v47;
                                    } while (v43 != 0);
                                }
                                if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                                    return;
                                }
                                v38 = v39 + 1;
                            }
                        continue_144512081:
                            v48 = (v28 - 1) & v28;
                            v28 = v48;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                        return;
                    }
                    v23 = v24 + 1;
                }
            continue_144511fca:
                v49 = (v15 - 1) & v15;
                v15 = v49;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            return;
        }
        v10 = v11 + 1;
    }
}
