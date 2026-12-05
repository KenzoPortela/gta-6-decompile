#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dde340.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400c2400.h"
#include "unsorted/144d9a260.h"

void sub_141dde340(struct s_141dde340_0 *a1, uint32_t a2, struct s_141dde340_2 *a3, struct s_141dde340_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint8_t v1, v26;
    struct s_141dde340_35 *v2;
    struct s_141dde340_34 *v3;
    struct s_141dde340_33 *v4;
    uint32_t v5, v8, v9, v12, v13, v14, v15, v27, v29, v30, v31, v32, v35, v36, v37, v38, v39, v41, v42,
        v43, v44, v45, v47, v48, v49, v51, v66, v67, v71, v72;
    void *v6, *v10, *v28, *v33, *v46, *v61, *v63, *v64, *v69, *v76;
    uint128_t v7, v11, v16, v19, v22, v34, v70;
    uint64_t v17, v18, v20, v21, v23, v24, v40, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62,
        v65, v68;
    struct s_141dde340_32 *v25;
    v256_t v73, v74, v75;

    v1 = a8;
    v2 = (struct s_141dde340_35 *)a6;
    v3 = (struct s_141dde340_34 *)a5;
    v4 = (struct s_141dde340_33 *)a7;
    v5 = a1->f0x8_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x10_64;
        v7 = (uint8_t)a2 & 0x7f;
        v8 = a2 >> 7;
        for (;;) {
            v9 = v8 & (v5 - 1);
            v10 = v6 + (uint64_t)v9 * 2064;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (v14 << 7)) == a2) {
                        if ((v14 | (v9 << 4)) == -1) goto break_b9;
                        return;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b9:
    v16 = *(uint128_u *)((void *)v4 + 16);
    v17 = v4->f0x0_64;
    v18 = v4->f0x8_64;
    if ((v3->f0x10_64 | v3->f0x0_64) != 0) {
        a1->f0x40_32 = a2;
        a1->f0x44_32 = 0;
        ((fn_t)v3->f0x18_64)(v3, (void *)a1 + 40);
    }
    v19 = *(uint128_u *)((void *)v2 + 16);
    v20 = v2->f0x0_64;
    v21 = v2->f0x8_64;
    if ((a4->f0x10_64 | a4->f0x0_64) == 0) {
        v22 = *(uint128_u *)((void *)a3 + 16);
        v23 = a3->f0x8_64;
        v24 = a3->f0x0_64;
        v25 = NULL;
    } else {
        v25 = (struct s_141dde340_32 *)((fn_t)a4->f0x18_64)(a4, v21);
        v25->f0x8_32 = a2;
        v22 = 0;
        v23 = __undef64();
        v24 = 0;
    }
    v26 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v27 = a1->f0x8_32;
        v28 = (void *)a1->f0x10_64;
        if (v27 == 0) {
            v29 = 0;
            v30 = 0;
        } else {
            v31 = a2 >> 7;
            for (;;) {
                v32 = v31 & (v27 - 1);
                v33 = v28 + (uint64_t)v32 * 2064;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v34));
                if (v35 != 0) {
                    v36 = (uint16_t)v35;
                    do {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(v33 + 16 + (v37 << 7)) != a2) goto continue_141dde539;
                        v38 = v27 << 4;
                        v39 = v37 | (v32 << 4);
                        if (v39 == v38) {
                            return;
                        }
                        v40 = v39;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)((uint32_t)v40 >> 4) * 2064 + ((uint32_t)v40 & 0xf)))) {
                                return;
                            }
                            if (v38 - 1 != (uint32_t)v40) {
                                v40 = (uint32_t)(v40 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_141dde539:
                        v41 = (v36 - 1) & v36;
                        v36 = v41;
                    } while (v36 != 0);
                }
                v42 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                if (v42 != 0) break;
                v31 = v32 + 1;
            }
            v43 = a1->f0xc_32;
            if (v43 != v27 * 1392 / 100) {
                v44 = ctz32(v42);
                v45 = (v32 << 4) | v44;
                *(uint8_t *)(v33 + v44) = v26;
                a1->f0xc_32 = a1->f0xc_32 + 1;
                v46 = (void *)a1->f0x10_64;
                v47 = a1->f0x8_32 << 4;
                if (v45 != v47) {
                    v48 = v45;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 2064 + (v48 & 0xf)))) break;
                        v49 = v48 + 1;
                        if (v47 == v49) {
                            v48 = v47;
                            break;
                        }
                        v48 = v49;
                    }
                } else {
                    v48 = v45;
                }
                v50 = ((v48 & 0xf) << 7) + ((uint64_t)v46 + (uint64_t)(v48 >> 4) * 2064);
                *(uint32_u *)(v50 + 16) = a2;
                *(uint32_u *)(v50 + 24) = a2;
                *(uint64_u *)(v50 + 32) = v24;
                *(uint64_u *)(v50 + 40) = v23;
                *(uint128_u *)(v50 + 48) = v22;
                *(uint64_u *)(v50 + 64) = v20;
                *(uint64_u *)(v50 + 72) = v21;
                *(uint128_u *)(v50 + 80) = v19;
                *(uint64_u *)(v50 + 96) = v17;
                *(uint64_u *)(v50 + 104) = v18;
                *(uint128_u *)(v50 + 112) = v16;
                *(ptr_u *)(v50 + 128) = v25;
                *(uint8_t *)(v50 + 136) = v1;
                return;
            }
            v29 = v43;
            v30 = v27;
        }
        v51 = v29 << 1;
        v52 = mulhi_u64((uint64_t)(v51 < 17 ? 16 : v51) * 100 + 86, 0x2f149902f149903) - 1;
        v53 = (v52 >> 1) | v52;
        v54 = (v53 >> 2) | v53;
        v55 = (v54 >> 4) | v54;
        v56 = (v55 >> 8) | v55;
        v57 = ((v56 >> 16) | v56) + 1;
        v58 = (v57 >> 4) * 2064;
        v59 = sub_144d9c140(16, v58);
        a1->f0x10_64 = v59;
        a1->f0x8_32 = (uint32_t)(v57 >> 4);
        v60 = 0;
        do {
            *(uint64_u *)(v59 + v60) = 0x8080808080808080;
            *(uint64_u *)((void *)(v59 + v60) + 8) = 0x8080808080808080;
            v60 = v60 + 2064;
        } while (v58 != v60);
        if (v30 != 0) {
            v61 = v28;
            do {
                v62 = 0;
                do {
                    v63 = v61 + v62;
                    if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b34;
                    v64 = (void *)a1->f0x10_64;
                    v65 = (uint64_t)v61 + 16 + (v62 << 7);
                    v66 = *(uint32_u *)v65;
                    v67 = a1->f0x8_32 - 1;
                    v68 = (v66 >> 7) & v67;
                    for (;;) {
                        v69 = v64 + v68 * 2064;
                        v70 = *(uint128_t *)v69;
                        v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                        if (v71 != 0) break;
                        v68 = ((uint32_t)v68 + 1) & v67;
                    }
                    v72 = ctz32(v71);
                    *(uint8_t *)(v69 + v72) = (uint8_t)v66 & 0x7f;
                    v73 = *(v256_u *)v65;
                    v74 = *(v256_u *)(v65 + 32);
                    v75 = *(v256_u *)(v65 + 64);
                    v76 = v69 + (v72 << 7);
                    *(v256_u *)(v76 + 112) = *(v256_u *)(v65 + 96);
                    *(v256_u *)(v76 + 80) = v75;
                    *(v256_u *)(v76 + 48) = v74;
                    *(v256_u *)(v76 + 16) = v73;
                    *(uint8_t *)v63 = 128;
                continue_b34:
                    v62 = v62 + 1;
                } while (v62 != 16);
                v61 = v61 + 2064;
            } while ((uint64_t)v61 != (uint64_t)v30 * 2064 + (uint64_t)v28);
        }
        if (v28 != NULL) {
            sub_144d9c130(v28);
        }
    }
}
