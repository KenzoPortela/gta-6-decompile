#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14334b240.h"
#include "unsorted/1415b7f50.h"
#include "unsorted/141cd5210.h"
#include "unsorted/142370940.h"
#include "unsorted/142b012b0.h"
#include "unsorted/143100960.h"
#include "unsorted/143347050.h"
#include "unsorted/145ec0b10.h"

void sub_14334b240(struct s_14334b240_0 *a1, uint128_t a2)
{
    uint64_t v1, v19, v35, v62;
    void *v2, *v9, *v13, *v25, *v29, *v37, *v41, *v51, *v55;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v22, v23, v24, v27, v28, v31, v32,
        v33, v34, v36, v39, v40, v43, v44, v45, v46, v48, v49, v50, v53, v54, v57, v58, v59, v60, v61,
        v63;
    uint128_t v10, v14, v26, v30, v38, v42, v52, v56;
    bool v20;
    struct s_14334b240_32 *v21;
    struct s_14334b240_33 *v47;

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
                if (*(uint32_u *)(v13 + 16 + v17 * 96) != v5) goto continue_14334b30e;
                v18 = (v12 << 4) | v17;
                v19 = (v17 & 0xf) * 96 + ((uint64_t)v9 + (uint64_t)(v18 >> 4) * 1552);
                v20 = v18 == -1;
                if (v20) {
                    return;
                }
                v21 = *(ptr_u *)(v19 + 72);
                if (v21 == NULL) {
                    return;
                }
                v22 = *(uint32_u *)(v19 + 28);
                if (v22 == -1) {
                    return;
                }
                v23 = v21->f0x20_32;
                if (v23 != 0) {
                    v24 = *(uint32_u *)(v19 + 32);
                    v25 = (void *)v21->f0x28_64;
                    v26 = (uint8_t)v24 & 0x7f;
                    v27 = v24 >> 7;
                    for (;;) {
                        v28 = v27 & (v23 - 1);
                        v29 = v25 + (uint64_t)v28 * 784;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v31 != 0) {
                            v32 = (uint16_t)v31;
                            do {
                                v33 = ctz32(v32);
                                if (*(uint32_u *)(v29 + 16 + v33 * 48) != v24) goto continue_14334b3ef;
                                v34 = (v28 << 4) | v33;
                                if (v34 == -1) goto break_b31;
                                v35 = (v33 & 0xf) * 48 + ((uint64_t)v25 + (uint64_t)(v34 >> 4) * 784);
                                v36 = *(uint32_u *)(v35 + 48);
                                if (v36 == 0) goto break_b31;
                                v37 = *(ptr_u *)(v35 + 56);
                                v38 = (uint8_t)v22 & 0x7f;
                                v39 = v22 >> 7;
                                for (;;) {
                                    v40 = v39 & (v36 - 1);
                                    v41 = v37 + (uint64_t)v40 * 2064;
                                    v42 = *(uint128_t *)v41;
                                    v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v43 != 0) {
                                        v44 = (uint16_t)v43;
                                        do {
                                            v45 = ctz32(v44);
                                            if (*(uint32_u *)(v41 + 16 + (v45 << 7)) != v22) goto continue_14334b4a2;
                                            v46 = (v40 << 4) | v45;
                                            if (v46 == -1) goto break_b31;
                                            v47 = v37 + (uint64_t)(v46 >> 4) * 2064 + ((v45 & 0xf) << 7) + 16;
                                            goto L_b41;
                                        continue_14334b4a2:
                                            v48 = (v44 - 1) & v44;
                                            v44 = v48;
                                        } while (v44 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) goto break_b31;
                                    v39 = v40 + 1;
                                }
                            continue_14334b3ef:
                                v49 = (v32 - 1) & v32;
                                v32 = v49;
                            } while (v32 != 0);
                        }
                        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                        v27 = v28 + 1;
                    }
                }
            break_b31:
                v50 = v21->f0x10_32;
                if (v50 == 0) {
                    return;
                }
                v51 = (void *)v21->f0x18_64;
                v52 = (uint8_t)v22 & 0x7f;
                v53 = v22 >> 7;
                for (;;) {
                    v54 = v53 & (v50 - 1);
                    v55 = v51 + (uint64_t)v54 * 2064;
                    v56 = *(uint128_t *)v55;
                    v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v57 != 0) {
                        v58 = (uint16_t)v57;
                        do {
                            v59 = ctz32(v58);
                            if (*(uint32_u *)(v55 + 16 + (v59 << 7)) != v22) goto continue_14334b54c;
                            v60 = (v54 << 4) | v59;
                            if (v60 == -1) {
                                return;
                            }
                            v47 = v51 + (uint64_t)(v60 >> 4) * 2064 + ((v59 & 0xf) << 7) + 16;
                            goto L_b41;
                        continue_14334b54c:
                            v61 = (v58 - 1) & v58;
                            v58 = v61;
                        } while (v58 != 0);
                    }
                    if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) {
                        return;
                    }
                    v53 = v54 + 1;
                }
            L_b41:
                if (v47->f0x34_32 - 2 > 2) {
                    return;
                }
                v62 = sub_141cd5210(v47->f0x28_32);
                sub_142370db0(*(uint32_u *)((v20 ? 0 : (v20 ? 0 : v19 + 16) + 8) + 44), (uint32_t)v62, a2, 1); return;
            continue_14334b30e:
                v63 = (v16 - 1) & v16;
                v16 = v63;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
