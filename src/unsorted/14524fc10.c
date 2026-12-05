#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14524fc10.h"
#include "unsorted/140013e80.h"
#include "unsorted/140225b60.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1412cc300.h"
#include "unsorted/144dd4a00.h"
#include "unsorted/144edc710.h"
#include "unsorted/144fb43e0.h"
#include "unsorted/145104ea0.h"

void sub_14524fc10(void *a1, struct s_14524fc10_1 *a2, void *a3)
{
    struct s_1412cc300_0 *v1, *v65;
    struct s_14524fc10_33 *v2;
    void *v3, *v10, *v19, *v35, *v49, *v51, *v53;
    bool v4, v9;
    uint32_t v5, v7, v8, v11, v15, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v31, v33, v34, v37,
        v38, v39, v40, v41, v42, v43, v44, v59, v60, v61;
    struct s_14524fc10_32 *v6;
    uint64_t v12, v13, v14, v29, v30, v45, v46, v48, v50, v52, v54, v57, v66, v67;
    uint128_t v16, v20, v32, v36;
    uint8_t v47, v62;
    float v55, v56, v63, v64;
    struct s_14524fc10_34 *v58;
    uint64_t local_78;
    uint64_t local_70;

    if (a2->f0x0_64 == 0) {
        return;
    }
    if (a2->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_1412cc300_0 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint32_u *)(*(uint64_u *)a1 + 8) == 0x8451f94f) {
        return;
    }
    v2 = (struct s_14524fc10_33 *)sub_1451053d0(v1);
    v3 = (void *)a2->f0x28_64;
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)*(uint64_u *)v3;
    }
    v6 = *(ptr_u *)a1;
    if (v6->f0xc_32 != 1 && v6->f0x8_32 != 0x8451f94f) {
        v7 = v6->f0x24_32;
        v8 = v2->f0x0_32;
        local_78 = (uint64_t)v3;
        local_70 = (uint64_t)v2;
        v9 = v8 == 0;
        if (v9) {
            v10 = (void *)v2->f0x8_64;
            v11 = v8 << 4;
        } else {
            v12 = ((uint64_t)v5 << 32) | v7;
            v13 = ((v5 >> 1) ^ v12) * 0xff51afd7ed558ccd;
            v10 = (void *)v2->f0x8_64;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = (v14 >> 33) ^ v14;
            v16 = (uint8_t)v15 & 0x7f;
            v17 = v15 >> 7;
            for (;;) {
                v18 = v17 & (v8 - 1);
                v19 = v10 + (uint64_t)v18 * 400;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    for (;;) {
                        v23 = ctz32(v22);
                        if (*(uint64_u *)(v19 + 16 + (uint64_t)v23 * 24) == v12) {
                            v24 = v23 | (v18 << 4);
                            if (v24 == -1) {
                                v11 = v8 << 4;
                                goto L_b20;
                            }
                            v25 = v8 << 4;
                            if (v24 == v25) {
                                v11 = v24;
                            } else {
                                v11 = v24;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) break;
                                    v26 = v11 + 1;
                                    if (v25 == v26) {
                                        v11 = v25;
                                        break;
                                    }
                                    v11 = v26;
                                }
                            }
                            goto L_b20;
                        }
                        v27 = (v22 - 1) & v22;
                        if (v27 == 0) break;
                        v22 = v27;
                    }
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
            v11 = v8 << 4;
        }
    L_b20:
        if (v9) {
            v28 = v8 << 4;
        } else {
            v29 = (uint64_t)v7 * 0xff51afd7ed558ccd;
            v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
            v31 = (v30 >> 33) ^ v30;
            v32 = (uint8_t)v31 & 0x7f;
            v33 = v31 >> 7;
            for (;;) {
                v34 = v33 & (v8 - 1);
                v35 = v10 + (uint64_t)v34 * 400;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v37 != 0) {
                    v38 = (uint16_t)v37;
                    for (;;) {
                        v39 = ctz32(v38);
                        if (*(uint64_u *)(v35 + 16 + (uint64_t)v39 * 24) == v7) {
                            v40 = v39 | (v34 << 4);
                            if (v40 == -1) {
                                v28 = v8 << 4;
                                goto L_b38;
                            }
                            v41 = v8 << 4;
                            if (v40 == v41) {
                                v28 = v41;
                                goto L_b38;
                            }
                            v42 = v40;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf)))) {
                                    v28 = v42;
                                    goto L_b38;
                                }
                                v43 = v42 + 1;
                                v42 = v43;
                            } while (v41 != v42);
                            v28 = v41;
                            goto L_b38;
                        }
                        v44 = (v38 - 1) & v38;
                        if (v44 == 0) break;
                        v38 = v44;
                    }
                }
                if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                v33 = v34 + 1;
            }
            v28 = v8 << 4;
        }
    L_b38:
        v45 = v8 & 0xfffffff;
        v46 = v45 * 400;
        v47 = 1;
        v48 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24;
        if (v48 != v46) {
            v49 = v10 + (v48 + 16);
            if (((uint8_t)(v6->f0x18_32 ^ *(uint32_u *)(v49 + 12)) & 0xf) == 0) {
                v47 = *(uint8_t *)(v49 + 16);
            }
        }
        v50 = (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf) * 24 + 16;
        if (v50 != v46 + 16) {
            v51 = v10 + v50;
            if (((uint8_t)(v6->f0x18_32 ^ *(uint32_u *)(v51 + 12)) & 0xf) == 0 && (*(uint8_t *)(v51 + 16) & 1) == 0) goto L_b41;
        }
        if ((v47 & 1) == 0) goto L_b41;
    }
    v52 = sub_145105480(a2);
    if (v52 != 0) {
        v53 = *(ptr_u *)(*(uint64_u *)v52 + 16);
    } else {
        v53 = NULL;
    }
    v54 = sub_144fb43e0(v6, a2->f0x8_64, v53);
    v55 = *(float_u *)a3;
    v56 = *(float_u *)v54;
    if (v55 == v56) {
        return;
    }
L_b41:
    if (v4) {
        v57 = 0;
    } else {
        v57 = *(uint32_u *)*(uint64_u *)v3;
    }
    v58 = (struct s_14524fc10_34 *)sub_145105650(v2, v6, v57);
    if (v58 == NULL) {
        return;
    }
    v59 = v58->f0x4_32;
    if (((uint8_t)v59 & 0xf) == 0) {
        v60 = v59 | 2;
        v58->f0x4_32 = v60;
        v61 = v60;
    } else {
        v61 = v59;
    }
    if ((v61 & 0xf) == 2) {
        v62 = v58->f0x8_8;
        if ((v62 & 2) == 0) {
            v58->f0x8_8 = v62 & 0xfc;
            v63 = *(float_u *)a3;
            v64 = v58->f0x0_f32;
            sub_144edcae0(v58, v63);
            if (v64 != v63) {
                if (*(uint8_t *)(*(uint64_u *)a1 + 16) == 1) {
                    sub_1412cc300(a2->f0x20_64);
                }
                sub_1451053e0(a2->f0x20_64);
            }
        }
    }
    v65 = (struct s_1412cc300_0 *)a2->f0x20_64;
    v66 = sub_145105480(a2);
    if (v66 != 0) {
        v67 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v66 + 16) + 4);
    } else {
        v67 = 0;
    }
    sub_145105450(v65, *(uint32_u *)(*(uint64_u *)a1 + 36), v67); return;
}
