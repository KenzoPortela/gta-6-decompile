#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a72270.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/14055fef0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/1413cac80.h"
#include "unsorted/141c69980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145cdf3f0.h"

void sub_142a72270(struct s_142a72270_0 *a1, void *a2)
{
    uint32_t v1, v4, v32, v33, v34, v36, v37, v39, v40, v41, v44, v45, v46, v47, v48, v49, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v65, v66, v68, v70, v71, v72, v73, v76, v77, v78, v79, v80, v82,
        v83, v84, v85, v86, v88, v89, v90, v92, v107, v108, v112, v117;
    struct s_142a72270_32 *v2;
    struct s_142a72270_33 *v3;
    void *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v26, *v27, *v28, *v38, *v42, *v63, *v64, *v69, *v74, *v87, *v102, *v104, *v105, *v110, *v114,
        *v115;
    uint64_t v6, v23, v24, v29, v50, v60, v61, v62, v81, v91, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v103, v106, v109, v113, v116;
    struct s_142a72270_34 *v25;
    struct s_142a72270_35 *v30;
    struct s_142a72270_36 *v31;
    uint8_t v35, v67;
    uint128_t v43, v75, v111;
    uint32_t local_d4;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];

    v1 = *(uint32_u *)(a2 - 8);
    v2 = (struct s_142a72270_32 *)a1->f0x0_64;
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    local_d4 = v1;
    sub_14055fef0(local_88);
    *(uint64_u *)&local_88[16] = 0;
    local_b0 = (uint64_t)a1;
    *(uint64_u *)&local_88[24] = 0xffff00000000;
    v3 = (struct s_142a72270_33 *)a1->f0x8_64;
    v4 = v3->f0x0_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x8_64;
        v6 = 0;
        do {
            v7 = v5 + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v7 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v7 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v7 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v7 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v7 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v7 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v7 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v7 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v7 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v7 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v7 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v7 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v7 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v7 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v7 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 208;
        } while ((uint64_t)v4 * 208 != v6);
    }
    v23 = local_d4;
    v3->f0x4_32 = 0;
    v24 = 0;
    for (;;) {
        v25 = (struct s_142a72270_34 *)sub_1413cac80(v2->f0xd0_64, v2->f0xd8_16, v23);
        if (v25 != NULL) {
            if (((uint8_t)v24 & 1) == 0) {
                v26 = (void *)v25->f0x10_64;
                *(ptr_u *)local_d0 = v25;
                for (;;) {
                    if ((uint64_t)v26 == ((uint64_t)v25->f0xc_32 << 3) + v25->f0x10_64) break;
                    v27 = *(ptr_u *)v26;
                    if (((uint8_t)VCALL(v27, 20)(v27)   & 8) == 0) goto continue_b62;
                    v28 = *(ptr_u *)v27;
                    local_c8 = (uint64_t)v27;
                    v29 = VTCALL(v28, 4)(v27);
                    v30 = (struct s_142a72270_35 *)local_b0;
                    *(uint32_u *)local_c0 = v29;
                    v31 = (struct s_142a72270_36 *)v30->f0x8_64;
                    v32 = (((uint32_t)v29 >> 16) ^ (uint32_t)v29) * 0x85ebca6b;
                    *(ptr_u *)local_b8 = v31;
                    v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
                    v34 = (v33 >> 16) ^ v33;
                    v35 = (uint8_t)v34 & 0x7f;
                    for (;;) {
                        v36 = v31->f0x0_32;
                        if (v36 == 0) {
                            v37 = 0;
                        } else {
                            v38 = (void *)v31->f0x8_64;
                            v39 = v36 - 1;
                            v40 = v39 & (v34 >> 7);
                            v41 = v39;
                            for (;;) {
                                v42 = v38 + (uint64_t)v40 * 208;
                                v43 = *(uint128_t *)v42;
                                v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16((uint128_t)v35, (uint128_t)v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v44 != 0) {
                                    v45 = (uint16_t)v44;
                                    do {
                                        v41 = v41;
                                        v46 = ctz32(v45);
                                        v24 = (uint32_t)v24;
                                        if (*(uint32_u *)(v42 + 16 + (uint64_t)v46 * 12) != *(uint32_u *)local_c0) goto continue_142a724f1;
                                        v47 = v36 << 4;
                                        v48 = v46 | (v40 << 4);
                                        if (v48 == v47) {
                                            v49 = v47;
                                            v50 = v24;
                                            v25 = *(ptr_u *)local_d0;
                                            goto break_b60;
                                        }
                                        v25 = *(ptr_u *)local_d0;
                                        v51 = v48;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v51 >> 4) * 208 + (v51 & 0xf)))) {
                                                v49 = v51;
                                                v50 = v24;
                                                v24 = 0;
                                                goto break_b60;
                                            }
                                            v52 = v51 + 1;
                                            v51 = v52;
                                        } while (v47 != v51);
                                        v49 = v47;
                                        v50 = v24;
                                        v24 = 0;
                                        goto break_b60;
                                    continue_142a724f1:
                                        v53 = (v45 - 1) & v45;
                                        v45 = v53;
                                    } while (v45 != 0);
                                }
                                v54 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                                if (v54 != 0) break;
                                v40 = (v40 + 1) & v41;
                            }
                            v31 = *(ptr_u *)local_b8;
                            v55 = v31->f0x4_32;
                            if (v55 != v36 * 1392 / 100) {
                                v56 = ctz32(v54);
                                *(uint8_t *)(v42 + v56) = v35;
                                v31->f0x4_32 = v31->f0x4_32 + 1;
                                v57 = (v40 << 4) | v56;
                                v38 = (void *)v31->f0x8_64;
                                v58 = v31->f0x0_32 << 4;
                                if (v57 == v58) {
                                    v49 = v57;
                                    v25 = *(ptr_u *)local_d0;
                                } else {
                                    v25 = *(ptr_u *)local_d0;
                                    v49 = v57;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v49 >> 4) * 208 + (v49 & 0xf)))) break;
                                        v59 = v49 + 1;
                                        if (v58 == v59) {
                                            v49 = v58;
                                            break;
                                        }
                                        v49 = v59;
                                    }
                                }
                                v60 = v49 & 0xf;
                                v61 = (uint64_t)(v49 >> 4) * 208 + (uint64_t)v38 + v60 * 12;
                                *(uint32_u *)(v61 + 16) = *(uint32_u *)local_c0;
                                *(uint32_u *)(v61 + 20) = 0;
                                *(uint8_t *)(v61 + 24) = 24;
                                v50 = v24;
                                v24 = v60 * 3;
                                break;
                            }
                            v37 = v55;
                        }
                        sub_145cdf3f0(v31, v37 << 1);
                    }
                break_b60:
                    v62 = (uint64_t)(v49 >> 4) * 208 + (uint64_t)v38 + (uint64_t)(v49 & 0xf) * 12;
                    v63 = (void *)(v62 + 20);
                    if (*(uint32_u *)v63 != 0) {
                        v24 = v50;
                    } else {
                        v64 = (void *)local_c8;
                        v65 = (uint32_t)VCALL(v64, 9)(v64, local_a8, v62 + 24, v24);
                        *(uint32_u *)v63 = v65;
                        v24 = (v50 & 0xffffffffffffff00) | (uint8_t)(v65 == 1);
                    }
                continue_b62:
                    if (((uint8_t)v24 & 1) != 0) goto L_b74;
                    v26 = v26 + 8;
                }
                if (((uint8_t)v24 & 1) == 0) goto continue_142a7268b;
            }
        }
    L_b74:
        if (*(uint32_u *)&local_88[24] == 0) {
            sub_140c1b950(local_88);
            return;
        }
        v66 = local_d4;
        v67 = (uint8_t)v66 & 0x7f;
        *(uint32_u *)local_b8 = v66 >> 7;
        *(uint32_u *)local_d0 = ((uint64_t)v66 & 0xffffffffffffff00) | v67;
        for (;;) {
            v68 = v2->f0x220_32;
            v69 = (void *)v2->f0x228_64;
            if (v68 == 0) {
                v70 = 0;
                v71 = 0;
            } else {
                v72 = *(uint32_u *)local_b8;
                for (;;) {
                    v73 = v72 & (v68 - 1);
                    v74 = v69 + (uint64_t)v73 * 1168;
                    v75 = *(uint128_t *)v74;
                    v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16((uint128_t)v67, (uint128_t)v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v76 != 0) {
                        v77 = (uint16_t)v76;
                        do {
                            v78 = ctz32(v77);
                            if (*(uint32_u *)(v74 + 16 + (uint64_t)v78 * 72) != local_d4) goto continue_142a7273a;
                            v79 = v68 << 4;
                            v80 = v78 | (v73 << 4);
                            if (v80 == v79) {
                                sub_140c1b950(local_88);
                                return;
                            }
                            v81 = v80;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v69 + (uint64_t)((uint32_t)v81 >> 4) * 1168 + ((uint32_t)v81 & 0xf)))) {
                                    sub_140c1b950(local_88);
                                    return;
                                }
                                if (v79 - 1 != (uint32_t)v81) {
                                    v81 = (uint32_t)(v81 + 1);
                                } else {
                                    break;
                                }
                            }
                            sub_140c1b950(local_88);
                            return;
                        continue_142a7273a:
                            v82 = (v77 - 1) & v77;
                            v77 = v82;
                        } while (v77 != 0);
                    }
                    v83 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                    if (v83 != 0) break;
                    v72 = v73 + 1;
                }
                v84 = v2->f0x224_32;
                if (v84 != v68 * 1392 / 100) {
                    v85 = ctz32(v83);
                    v86 = (v73 << 4) | v85;
                    *(uint8_t *)(v74 + v85) = *(uint32_u *)local_d0;
                    v2->f0x224_32 = v2->f0x224_32 + 1;
                    v87 = (void *)v2->f0x228_64;
                    v88 = v2->f0x220_32 << 4;
                    if (v86 == v88) {
                        v89 = v86;
                    } else {
                        v89 = v86;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v87 + (uint64_t)(v89 >> 4) * 1168 + (v89 & 0xf)))) break;
                            v90 = v89 + 1;
                            if (v88 == v90) {
                                v89 = v88;
                                break;
                            }
                            v89 = v90;
                        }
                    }
                    v91 = (uint64_t)v87 + (uint64_t)(v89 >> 4) * 1168 + (uint64_t)(v89 & 0xf) * 72;
                    *(uint32_u *)(v91 + 16) = local_d4;
                    *(v256_u *)(v91 + 24) = *(v256_u *)local_a8;
                    sub_140c1b890(v91 + 56, local_88);
                    *(uint128_u *)(v91 + 72) = *(uint128_u *)&local_88[16];
                    break;
                }
                v70 = v84;
                v71 = v68;
            }
            v92 = v70 << 1;
            local_c8 = (uint64_t)v69;
            v93 = mulhi_u64((uint64_t)(v92 < 17 ? 16 : v92) * 100 + 86, 0x2f149902f149903) - 1;
            v94 = (v93 >> 1) | v93;
            v95 = (v94 >> 2) | v94;
            v96 = (v95 >> 4) | v95;
            v97 = (v96 >> 8) | v96;
            v98 = ((v97 >> 16) | v97) + 1;
            v99 = (v98 >> 4) * 1168;
            v100 = sub_144d9c140(16, v99);
            v2->f0x228_64 = v100;
            v2->f0x220_32 = (uint32_t)(v98 >> 4);
            v101 = 0;
            do {
                *(uint64_u *)(v100 + v101) = 0x8080808080808080;
                *(uint64_u *)((void *)(v100 + v101) + 8) = 0x8080808080808080;
                v101 = v101 + 1168;
            } while (v99 != v101);
            if (v71 != 0) {
                v102 = (void *)local_c8;
                *(ptr_u *)local_c0 = v102 + (uint64_t)v71 * 1168;
                do {
                    v103 = 0;
                    do {
                        v104 = v102 + v103;
                        if (sub_overflow_s8(0, *(uint8_t *)v104)) goto continue_b95;
                        v105 = (void *)v2->f0x228_64;
                        v106 = (uint64_t)v102 + 16 + v103 * 72;
                        v107 = *(uint32_u *)v106;
                        v108 = v2->f0x220_32 - 1;
                        v109 = (v107 >> 7) & v108;
                        for (;;) {
                            v110 = v105 + v109 * 1168;
                            v111 = *(uint128_t *)v110;
                            v112 = movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0));
                            if (v112 != 0) break;
                            v109 = ((uint32_t)v109 + 1) & v108;
                        }
                        v113 = ctz32(v112);
                        v114 = (void *)(v106 + 40);
                        *(uint8_t *)(v110 + v113) = (uint8_t)v107 & 0x7f;
                        v115 = v110 + v113 * 72;
                        *(uint32_u *)(v115 + 16) = *(uint32_u *)v106;
                        *(v256_u *)(v115 + 24) = *(v256_u *)(v106 + 8);
                        sub_141c69980(v115 + 56, v114);
                        *(uint128_u *)(v115 + 72) = *(uint128_u *)(v106 + 56);
                        *(uint8_t *)v104 = 128;
                        sub_140c1b950(v114);
                    continue_b95:
                        v103 = v103 + 1;
                    } while (v103 != 16);
                    v102 = v102 + 1168;
                } while ((uint64_t)v102 != *(uint64_u *)local_c0);
            }
            v116 = local_c8;
            if (v116 != 0) {
                sub_144d9c130(v116);
            }
        }
        sub_140c1b950(local_88);
        return;
    continue_142a7268b:
        v117 = v25->f0x0_32;
        if (v117 == 0) goto L_b74;
        v23 = v117;
    }
}
