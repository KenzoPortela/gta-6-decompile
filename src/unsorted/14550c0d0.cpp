#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14550c0d0.h"
#include "unsorted/140003340.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1401808c0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1412e2910.h"
#include "unsorted/1412e2930.h"
#include "unsorted/1412e2960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14550c740.h"

void sub_14550c0d0(struct s_14550c0d0_0 *a1)
{
    uint32_t v1, v21, v23, v25, v26, v28, v30, v31, v32, v33, v36, v37, v38, v40, v41, v42, v43, v44,
        v47, v48, v49, v50, v51, v53, v54, v55, v58, v68, v75, v76, v80;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v24, *v29, *v34, *v52, *v70, *v72, *v73, *v78, *v83;
    uint64_t v3, v39, v46, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v71, v74, v77,
        v81;
    struct s_14550c0d0_32 *v20;
    struct s_14550c0d0_33 *v22;
    uint8_t v27;
    uint128_t v35, v79, v82;
    struct s_14550c0d0_34 *v45;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = a1->f0x790_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x7a0_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 464;
        } while ((uint64_t)v1 * 464 != v3);
    }
    a1->f0x794_32 = 0;
    sub_1412e2960(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 2432)));
    ((struct class_146300e48 *)((struct class_146300e48 *)local_88))->ctor_16();
    if ((uint8_t)sub_14550c740(((struct s_1400b3550_1 *)(a1)), ((struct s_140050480_35 *)(local_88))) == 0) {
        return;
    }
    local_b8 = (uint64_t)a1 + 1968;
    do {
        v20 = (struct s_14550c0d0_32 *)sub_1403744e0(((void *)(*(uint64_u *)&local_88[8])));
        v21 = v20->f0x4_32;
        if (v21 == 0) continue;
        v22 = (struct s_14550c0d0_33 *)v20->f0x8_64;
        local_a8 = (uint64_t)v22 + (uint64_t)v21 * 24;
        do {
            v23 = v22->f0xc_32;
            if (v23 == 0) goto continue_b66;
            v24 = (void *)v22->f0x10_64;
            local_c0 = (uint64_t)v22;
            local_a0 = (uint64_t)v24 + (uint64_t)v23 * 20;
            do {
                v25 = *(uint32_u *)v24;
                v26 = v22->f0x0_32;
                local_d0 = (uint64_t)v24;
                local_b0 = v25;
                v27 = (uint8_t)v25 & 0x7f;
                local_c4 = v25 >> 7;
                local_c8 = ((uint64_t)v25 & 0xffffffffffffff00) | v27;
                for (;;) {
                    v28 = a1->f0x790_32;
                    v29 = (void *)a1->f0x7a0_64;
                    if (v28 == 0) {
                        v30 = 0;
                        v31 = 0;
                    } else {
                        v32 = local_c4;
                        for (;;) {
                            v33 = v32 & (v28 - 1);
                            v34 = ((char *)(v29)) + (uint64_t)v33 * 464;
                            v35 = *(uint128_t *)v34;
                            v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v36 != 0) {
                                v37 = (uint16_t)v36;
                                do {
                                    v38 = ctz32(v37);
                                    v39 = (uint64_t)v34 + 16 + ((uint64_t)v38 * 9 + (uint64_t)v38 * 18 + v38);
                                    if (*(uint32_u *)v39 != v26 || *(uint32_u *)(v39 + 4) != (uint32_t)local_b0) goto continue_14550c306;
                                    v40 = v28 << 4;
                                    v41 = v38 | (v33 << 4);
                                    if (v41 != v40) {
                                        v42 = v41;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v42 >> 4) * 464 + (v42 & 0xf)))) {
                                                v43 = v42;
                                                goto L_b52;
                                            }
                                            v44 = v42 + 1;
                                            v42 = v44;
                                        } while (v40 != v42);
                                        v43 = v40;
                                    } else {
                                        v43 = v40;
                                    }
                                L_b52:
                                    v45 = (struct s_14550c0d0_34 *)local_d0;
                                    v46 = v43 & 0xf;
                                    local_98 = *(uint128_u *)(((char *)((void *)v45)) + 4);
                                    sub_1412e2910(((char *)(v29)) + (uint64_t)(v43 >> 4) * 464 + (v46 * 9 + v46 * 18 + v46) + 24, &local_98);
                                    goto break_b53;
                                continue_14550c306:
                                    v47 = (v37 - 1) & v37;
                                    v37 = v47;
                                } while (v37 != 0);
                            }
                            v48 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                            if (v48 != 0) break;
                            v32 = v33 + 1;
                        }
                        v49 = a1->f0x794_32;
                        if (v49 != v28 * 1392 / 100) {
                            v50 = ctz32(v48);
                            v51 = (v33 << 4) | v50;
                            *(uint8_t *)(((char *)(v34)) + v50) = local_c8;
                            a1->f0x794_32 = a1->f0x794_32 + 1;
                            v52 = (void *)a1->f0x7a0_64;
                            v53 = a1->f0x790_32 << 4;
                            if (v51 == v53) {
                                v54 = v51;
                                v45 = (struct s_14550c0d0_34 *)local_d0;
                            } else {
                                v45 = (struct s_14550c0d0_34 *)local_d0;
                                v54 = v51;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v52)) + (uint64_t)(v54 >> 4) * 464 + (v54 & 0xf)))) break;
                                    v55 = v54 + 1;
                                    if (v53 == v55) {
                                        v54 = v53;
                                        break;
                                    }
                                    v54 = v55;
                                }
                            }
                            v56 = v54 & 0xf;
                            v57 = (uint64_t)v52 + (uint64_t)(v54 >> 4) * 464 + (v56 * 9 + v56 * 18 + v56);
                            *(uint64_u *)(v57 + 16) = (local_b0 << 32) | v26;
                            *(uint128_u *)(v57 + 24) = *(uint128_u *)v45;
                            *(uint32_u *)(v57 + 40) = v45->f0x10_32;
                            break;
                        }
                        v30 = v49;
                        v31 = v28;
                    }
                    v58 = v30 << 1;
                    v59 = mulhi_u64((uint64_t)(v58 < 17 ? 16 : v58) * 100 + 86, 0x2f149902f149903) - 1;
                    v60 = (v59 >> 1) | v59;
                    v61 = (v60 >> 2) | v60;
                    v62 = (v61 >> 4) | v61;
                    v63 = (v62 >> 8) | v62;
                    v64 = (v63 >> 16) | v63;
                    v65 = v64 + 1;
                    v66 = v65 >> 4;
                    if (v64 < 31) {
                        v67 = local_b8;
                        v68 = 1;
                    } else {
                        v67 = sub_144d9c140(16, v66 * 464);
                        v68 = (uint32_t)(v65 >> 4);
                    }
                    a1->f0x7a0_64 = v67;
                    a1->f0x790_32 = v68;
                    v69 = 0;
                    do {
                        *(uint64_u *)(v67 + v69) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v67 + v69))) + 8) = 0x8080808080808080;
                        v69 = v69 + 464;
                    } while (v66 * 464 != v69);
                    if (v31 != 0) {
                        v70 = v29;
                        do {
                            v71 = 0;
                            do {
                                v72 = ((char *)(v70)) + v71;
                                if (sub_overflow_s8(0, *(uint8_t *)v72)) goto continue_b42;
                                v73 = (void *)a1->f0x7a0_64;
                                v74 = (uint64_t)v70 + 16 + (v71 * 9 + v71 * 18 + v71);
                                v75 = *(uint32_u *)(v74 + 4);
                                v76 = a1->f0x790_32 - 1;
                                v77 = (v75 >> 7) & v76;
                                for (;;) {
                                    v78 = ((char *)(v73)) + v77 * 464;
                                    v79 = *(uint128_t *)v78;
                                    v80 = movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0));
                                    if (v80 != 0) break;
                                    v77 = ((uint32_t)v77 + 1) & v76;
                                }
                                v81 = ctz32(v80);
                                *(uint8_t *)(((char *)(v78)) + v81) = (uint8_t)v75 & 0x7f;
                                v82 = *(uint128_u *)v74;
                                v83 = ((char *)(v78)) + (v81 * 9 + v81 * 18 + v81);
                                *(uint128_u *)(((char *)(v83)) + 28) = *(uint128_u *)(v74 + 12);
                                *(uint128_u *)(((char *)(v83)) + 16) = v82;
                                *(uint8_t *)v72 = 128;
                            continue_b42:
                                v71 = v71 + 1;
                            } while (v71 != 16);
                            v70 = ((char *)(v70)) + 464;
                        } while ((uint64_t)v70 != (uint64_t)v31 * 464 + (uint64_t)v29);
                    }
                    if (((v29 == NULL) | (local_b8 == (uint64_t)v29)) == 0) {
                        sub_144d9c130(((uint64_t)(v29)));
                    }
                }
            break_b53:
                v22 = (struct s_14550c0d0_33 *)local_c0;
                v24 = ((char *)((void *)v45)) + 20;
            } while ((uint64_t)v24 != local_a0);
        continue_b66:
            v22 = ((struct s_1401808c0_33 *)(((char *)((void *)v22)) + 24));
        } while ((uint64_t)v22 != local_a8);
    } while ((uint8_t)sub_14550c740(((struct s_1400b3550_1 *)(a1)), ((struct s_140050480_35 *)(local_88))) != 0);
    return;
}
