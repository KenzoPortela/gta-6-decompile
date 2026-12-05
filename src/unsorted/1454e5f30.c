#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e5f30.h"
#include "unsorted/140196350.h"
#include "unsorted/1410161a0.h"
#include "unsorted/14101b470.h"
#include "unsorted/141670470.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457294c0.h"

void sub_1454e5f30(struct s_1454e5f30_0 *a1, struct s_1454e5f30_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v25, v26, v28, v43, v44, v48, v53, v55, v64, v67, v68, v72, v75;
    void *v2, *v9, *v38, *v40, *v41, *v46, *v50, *v51, *v52, *v54, *v56, *v57, *v59, *v62, *v63, *v66,
        *v69, *v71, *v73, *v74, *v76;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v19, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45, v49, v58, v60, v61,
        v65, v70;
    uint64_t local_90;
    uint8_t local_88[32];

    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0x3f800000;
    *(uint8_t *)&local_88[12] = 0;
    *(ptr_u *)&local_88[16] = a2;
    for (;;) {
        v1 = a1->f0x110_32;
        v2 = (void *)a1->f0x118_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = a2->f0x0_32;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != v5) goto continue_1454e5ff9;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 != v14) {
                            v16 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) {
                                    v17 = v16;
                                    goto L_b30;
                                }
                                v18 = v16 + 1;
                                v16 = v18;
                            } while (v14 != v16);
                            v17 = v14;
                        } else {
                            v17 = v14;
                        }
                    L_b30:
                        v19 = (uint64_t)(v17 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v17 & 0xf) * 24;
                        if ((uint32_t)sub_14101a440(*(uint32_u *)(v19 + 28), *(uint64_u *)(v19 + 32), a2->f0x0_64) == -1) goto break_b31;
                        return;
                    continue_1454e5ff9:
                        v20 = (v12 - 1) & v12;
                        v12 = v20;
                    } while (v12 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x114_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x114_32 = a1->f0x114_32 + 1;
                v24 = (v8 << 4) | v23;
                v2 = (void *)a1->f0x118_64;
                v25 = a1->f0x110_32 << 4;
                if (v24 != v25) {
                    v17 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) break;
                        v26 = v17 + 1;
                        if (v25 == v26) {
                            v17 = v25;
                            break;
                        }
                        v17 = v26;
                    }
                } else {
                    v17 = v24;
                }
                v27 = (uint64_t)(v17 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v17 & 0xf) * 24;
                *(uint32_u *)(v27 + 16) = a2->f0x0_32;
                *(uint128_u *)(v27 + 24) = 0;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v28 = v3 << 1;
        local_90 = (uint64_t)v2;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 400;
        v36 = sub_144d9c140(16, v35);
        a1->f0x118_64 = v36;
        a1->f0x110_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 400;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = (void *)local_90;
            *(ptr_u *)&local_88[24] = v38 + (uint64_t)v4 * 400;
            do {
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b21;
                    v41 = (void *)a1->f0x118_64;
                    v42 = (uint64_t)v38 + 16 + v39 * 24;
                    v43 = *(uint32_u *)v42;
                    v44 = a1->f0x110_32 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = v41 + v45 * 400;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(v46 + v49) = (uint8_t)v43 & 0x7f;
                    v50 = v46 + v49 * 24;
                    *(uint32_u *)(v50 + 16) = *(uint32_u *)v42;
                    v51 = v50 + 24;
                    *(uint128_u *)v51 = 0;
                    v52 = (void *)(v42 + 12);
                    v53 = *(uint32_u *)v52;
                    v54 = (void *)(v42 + 8);
                    v55 = *(uint32_u *)v54;
                    if (((v55 != 0) | (v53 == 0)) != 1) {
                        v56 = (void *)sub_144d9c140(4, (uint64_t)v53 << 4);
                        v57 = v50 + 32;
                        *(ptr_u *)v57 = v56;
                        if (v56 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v51 = v53;
                        memcpy(v56, *(uint64_u *)(v42 + 16), (uint64_t)*(uint32_u *)v52 << 4);
                        v58 = *(uint64_u *)v57;
                        *(uint64_u *)v51 = *(uint64_u *)v54;
                        *(uint64_u *)v54 = 0;
                        if (v58 != 0) {
                            sub_144d9c130(v58);
                        }
                    } else {
                        *(uint32_u *)v51 = v55;
                        *(uint32_u *)(v50 + 28) = v53;
                        *(uint32_u *)v52 = 0;
                    }
                    v59 = v50 + 32;
                    *(uint64_u *)v59 = 0;
                    *(uint64_u *)v59 = *(uint64_u *)(v42 + 16);
                    *(uint8_t *)v40 = 128;
                    *(uint128_u *)v54 = 0;
                continue_b21:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 400;
            } while ((uint64_t)v38 != *(uint64_u *)&local_88[24]);
        }
        v60 = local_90;
        a2 = *(ptr_u *)&local_88[16];
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
break_b31:
    if ((uint8_t)sub_14101a480(a2, local_88) == 0) {
        return;
    }
    v61 = (uint64_t)v2 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
    v62 = (void *)(v61 + 24);
    v63 = (void *)(v61 + 28);
    v64 = *(uint32_u *)v63;
    if (v64 != *(uint32_u *)v62) {
        v65 = v64;
        v66 = *(ptr_u *)(v61 + 32);
    } else {
        v67 = (v64 > 1 ? v64 >> 1 : 1) + v64;
        v66 = (void *)sub_144d9c140(4, (uint64_t)v67 << 4);
        v68 = *(uint32_u *)v63;
        if (v68 != 0) {
            memcpy(v66, *(uint64_u *)(v61 + 32), (uint64_t)v68 << 4);
        }
        v69 = (void *)(v61 + 32);
        v70 = *(uint64_u *)v69;
        if (v70 != 0) {
            sub_144d9c130(v70);
        }
        *(ptr_u *)v69 = v66;
        *(uint32_u *)v62 = v67;
        v65 = *(uint32_u *)v63;
    }
    *(uint32_u *)v63 = v65 + 1;
    v71 = v66 + ((uint64_t)(uint32_t)v65 << 4);
    *(uint128_u *)v71 = *(uint128_u *)local_88;
    v72 = *(uint32_u *)v63;
    if (v72 == 1) {
        sub_14101a510(a1, *(uint32_u *)v71, *(uint32_u *)(v71 + 4));
        *(uint8_t *)(v71 + 12) = 1;
        return;
    }
    v73 = (void *)(v61 + 32);
    v74 = *(ptr_u *)v73;
    v75 = (uint32_t)sub_14101a4e0(v72, v74);
    if (v75 == -1) {
        return;
    }
    v76 = v74 + ((uint64_t)v75 << 4);
    if (!(*(float_u *)(v71 + 8) >= *(float_u *)(v76 + 8))) {
        return;
    }
    sub_14101b470(a1, *(uint32_u *)v76);
    *(uint8_t *)(v76 + 12) = 0;
    sub_14101a510(a1, *(uint32_u *)v71, *(uint32_u *)(v71 + 4));
    *(uint8_t *)(v71 + 12) = 1;
    sub_1457294c0(*(uint32_u *)v63, *(uint64_u *)v73); return;
}
