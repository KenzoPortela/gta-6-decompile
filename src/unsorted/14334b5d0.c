#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14334b5d0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1415b7f50.h"
#include "unsorted/143013930.h"
#include "unsorted/143100960.h"
#include "unsorted/143347050.h"
#include "unsorted/145ec0b10.h"

void sub_14334b5d0(struct s_14334b5d0_0 *a1, float a2)
{
    uint64_t v1, v19, v21, v36;
    void *v2, *v9, *v13, *v26, *v30, *v38, *v42, *v52, *v56, *v65;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v23, v24, v25, v28, v29, v32, v33,
        v34, v35, v37, v40, v41, v44, v45, v46, v47, v49, v50, v51, v54, v55, v58, v59, v60, v61, v62,
        v66;
    uint128_t v10, v14, v27, v31, v39, v43, v53, v57;
    bool v20;
    struct s_14334b5d0_32 *v22;
    struct s_14334b5d0_33 *v48;
    int32_t v63, v64;

    v1 = sub_1433472a0();
    v2 = (void *)a1->f0x18_64;
    v3 = (uint32_t)sub_145ec0b10(a1->f0x10_32, v2, (uint32_t)v1);
    if (v3 == -1) {
        return;
    }
    v4 = a1->f0x0_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)a1->f0x8_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = v9 + (uint64_t)v12 * 1552;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + 16 + v17 * 96) != v5) goto continue_14334b69e;
                v18 = (v12 << 4) | v17;
                v19 = (v17 & 0xf) * 96 + ((uint64_t)v9 + (uint64_t)(v18 >> 4) * 1552);
                v20 = v18 == -1;
                v21 = v20 ? 0 : (v20 ? 0 : v19 + 16) + 8;
                if (v20) {
                    return;
                }
                v22 = *(ptr_u *)(v19 + 72);
                if (v22 == NULL) {
                    return;
                }
                v23 = *(uint32_u *)(v19 + 28);
                if (v23 == -1) {
                    return;
                }
                v24 = v22->f0x20_32;
                if (v24 != 0) {
                    v25 = *(uint32_u *)(v19 + 32);
                    v26 = (void *)v22->f0x28_64;
                    v27 = (uint8_t)v25 & 0x7f;
                    v28 = v25 >> 7;
                    for (;;) {
                        v29 = v28 & (v24 - 1);
                        v30 = v26 + (uint64_t)v29 * 784;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v32 != 0) {
                            v33 = (uint16_t)v32;
                            do {
                                v34 = ctz32(v33);
                                if (*(uint32_u *)(v30 + 16 + v34 * 48) != v25) goto continue_14334b77f;
                                v35 = (v29 << 4) | v34;
                                if (v35 == -1) goto break_b31;
                                v36 = (v34 & 0xf) * 48 + ((uint64_t)v26 + (uint64_t)(v35 >> 4) * 784);
                                v37 = *(uint32_u *)(v36 + 48);
                                if (v37 == 0) goto break_b31;
                                v38 = *(ptr_u *)(v36 + 56);
                                v39 = (uint8_t)v23 & 0x7f;
                                v40 = v23 >> 7;
                                for (;;) {
                                    v41 = v40 & (v37 - 1);
                                    v42 = v38 + (uint64_t)v41 * 2064;
                                    v43 = *(uint128_t *)v42;
                                    v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v44 != 0) {
                                        v45 = (uint16_t)v44;
                                        do {
                                            v46 = ctz32(v45);
                                            if (*(uint32_u *)(v42 + 16 + (v46 << 7)) != v23) goto continue_14334b832;
                                            v47 = (v41 << 4) | v46;
                                            if (v47 == -1) goto break_b31;
                                            v48 = v38 + (uint64_t)(v47 >> 4) * 2064 + ((v46 & 0xf) << 7) + 16;
                                            goto L_b41;
                                        continue_14334b832:
                                            v49 = (v45 - 1) & v45;
                                            v45 = v49;
                                        } while (v45 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) goto break_b31;
                                    v40 = v41 + 1;
                                }
                            continue_14334b77f:
                                v50 = (v33 - 1) & v33;
                                v33 = v50;
                            } while (v33 != 0);
                        }
                        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                        v28 = v29 + 1;
                    }
                }
            break_b31:
                v51 = v22->f0x10_32;
                if (v51 == 0) {
                    return;
                }
                v52 = (void *)v22->f0x18_64;
                v53 = (uint8_t)v23 & 0x7f;
                v54 = v23 >> 7;
                for (;;) {
                    v55 = v54 & (v51 - 1);
                    v56 = v52 + (uint64_t)v55 * 2064;
                    v57 = *(uint128_t *)v56;
                    v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v58 != 0) {
                        v59 = (uint16_t)v58;
                        do {
                            v60 = ctz32(v59);
                            if (*(uint32_u *)(v56 + 16 + (v60 << 7)) != v23) goto continue_14334b8dc;
                            v61 = (v55 << 4) | v60;
                            if (v61 == -1) {
                                return;
                            }
                            v48 = v52 + (uint64_t)(v61 >> 4) * 2064 + ((v60 & 0xf) << 7) + 16;
                            goto L_b41;
                        continue_14334b8dc:
                            v62 = (v59 - 1) & v59;
                            v59 = v62;
                        } while (v59 != 0);
                    }
                    if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) {
                        return;
                    }
                    v54 = v55 + 1;
                }
            L_b41:
                if (v48->f0x54_32 - 2 > 2) {
                    return;
                }
                v63 = *(uint32_u *)(v21 + 12);
                if (v63 < 1) {
                    return;
                }
                *(uint8_t *)&g_1492e0030 = 1;
                v64 = f32_to_i32_trunc((float)v63 * a2);
                v65 = (void *)(v21 + 16);
                sub_143013930(0, 0, v64 - *(uint32_u *)v65);
                *(uint32_u *)v65 = v64;
                return;
            continue_14334b69e:
                v66 = (v16 - 1) & v16;
                v16 = v66;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
