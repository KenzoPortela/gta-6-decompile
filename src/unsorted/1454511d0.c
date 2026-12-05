#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454511d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140068220.h"
#include "unsorted/1400686d0.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1403a9da0.h"
#include "unsorted/140a36880.h"
#include "unsorted/141fd70e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145451d40.h"

void sub_1454511d0(struct s_1454511d0_0 *a1, struct s_1454511d0_1 *a2)
{
    uint64_t r14;
    uint32_t v1, v3, v7, v9, v10, v12, v28, v31, v36, v46, v52, v53, v57, v94, v95, v100, v113, v114;
    uint16_t v2, v27, v43, v55, v69, v82, v92, v97;
    uint128_t v4, v5, v22, v84, v87, v91, v104, v109;
    int64_t v6, v85;
    struct s_1454511d0_32 *v8;
    void *v11, *v19, *v56, *v60, *v62, *v70, *v73, *v78, *v86, *v90, *v96, *v102, *v108, *v119;
    struct s_145451d20_0 *v13;
    uint64_t v14, v21, v30, v32, v38, v48, v58, v59, v64, v66, v67, v71, v75, v77, v89, v93, v98, v99,
        v101, v105, v106, v107, v110, v111, v112, v117;
    uint8_t v15, v47, v103;
    struct s_1454511d0_33 *v16;
    struct s_1454511d0_36 *v17;
    struct s_1454511d0_37 *v18;
    int32_t v20, v23, v24, v25, v33, v34, v35, v37, v39, v40, v41, v49, v50, v51, v88, v115, v116, v118,
        v121, v122;
    struct s_1454511d0_38 *v26;
    struct s_1454511d0_35 *v29;
    struct s_1454511d0_39 *v42;
    struct s_1454511d0_34 *v44, *v45;
    struct s_1454511d0_40 *v54;
    struct s_1450caf90_0 *v61;
    struct s_1450caf90_0 *v63;
    v256_t v65, v79, v120;
    struct s_1454511d0_42 *v68;
    struct s_1450cb0e0_0 *v72;
    struct s_1452e2b10_0 *v74;
    struct s_1454511d0_43 *v76;
    struct s_1450cb0e0_0 *v80;
    struct s_1452e2b10_0 *v81;
    struct s_140a40590_0 *v83;
    uint8_t local_9d8[80];
    uint8_t local_988[77];
    uint8_t local_938[32];
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[2076];

    v1 = *(uint32_u *)&g_14abbef44;
    if (a1->f0x0_32 == v1) {
        return;
    }
    a1->f0x0_32 = v1;
    *(uint32_u *)&local_9d8[44] = v1;
    if (a2 == NULL) {
        v2 = a1->f0x20_16;
        v3 = v1;
    } else {
        *(ptr_u *)&local_9d8[48] = a1;
        *(uint32_u *)&local_8b8[1040] = 0;
        *(uint32_u *)&local_8b8[2072] = 0;
        if ((int32_t)a2->f0x1c98_32 < 1) {
            v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v6 = 0;
            v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                v7 = *(uint32_u *)((void *)a2 + 5320 + v6 * 40 + 16);
                if (v7 == 0x1ffff) goto continue_b26;
                v8 = *(ptr_u *)&g_14abb6918;
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) goto continue_b26;
                if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b26;
                v11 = (void *)v8->f0x0_64;
                if (v11 == NULL) goto continue_b26;
                v12 = *(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156);
                if ((uint8_t)sub_145451d40(v12, 93) != 0) goto continue_b26;
                v13 = (struct s_145451d20_0 *)sub_144edb790(v12);
                if (v13 == NULL) goto continue_b26;
                v14 = 0;
                v15 = 1;
                for (;;) {
                    v16 = (struct s_1454511d0_33 *)sub_145451d20(v13, v14);
                    if (v16 != NULL) {
                        if ((v16->f0x18_8 & 1) != 0) {
                            v17 = (struct s_1454511d0_36 *)v16->f0x8_64;
                            if (v17 == NULL) {
                                v18 = (struct s_1454511d0_37 *)v16->f0x10_64;
                                if (v18 == NULL) goto L_b13;
                                v19 = (void *)v18->f0x18_64;
                                if (v19 == NULL) goto L_b13;
                                v20 = *(uint32_u *)&local_8b8[2072];
                                if (v20 != 0) {
                                    v21 = 0;
                                    do {
                                        if (*(uint64_u *)(local_9d8 + v21 + 1336) == (uint64_t)v18) goto L_b38;
                                        v21 = v21 + 8;
                                    } while ((uint64_t)((int64_t)v20 << 3) != v21);
                                }
                                *(uint32_u *)&local_8b8[2072] = v20 + 1;
                                *(ptr_u *)(local_9d8 + ((int64_t)v20 << 3) + 1336) = v18;
                                v19 = (void *)v18->f0x18_64;
                            L_b38:
                                v5 = v_fmin_x86_32x4(v5, *(uint128_u *)((void *)v18 + 144));
                                v4 = v_fmax_x86_32x4(v4, *(uint128_u *)((void *)v18 + 160));
                                v22 = VCALL(v19, 12)(v19, (int64_t)v20);
                                v23 = f32_to_i32_trunc(f32_round_ceil(0.25f * as_f32((uint32_t)v22)));
                                v24 = v23 < 3 ? 2 : v23;
                                v25 = v24 > 4 ? 5 : v24;
                                v26 = *(ptr_u *)&local_9d8[48];
                                v27 = v26->f0x20_16;
                                if (v27 != 0) {
                                    v28 = *(uint32_u *)&local_9d8[44];
                                    v29 = (struct s_1454511d0_35 *)v26->f0x18_64;
                                    v30 = v27;
                                    while (v29->f0x10_64 != (uint64_t)v18) {
                                        if (v30 == 1) {
                                            v31 = v25;
                                            v32 = (uint64_t)&local_988[16];
                                            goto L_b54;
                                        }
                                        v29 = (void *)v29 + 80;
                                        v30 = v30 - 1;
                                    }
                                    if (v29->f0x38_32 != v28) {
                                        v29->f0x38_32 = v28;
                                        v29->f0x30_32 = v25;
                                        v29->f0x3c_32 = 1;
                                        *(uint128_t *)((void *)v29 + 32) = *(uint128_t *)((void *)v16 + 32);
                                        goto L_b13;
                                    }
                                    v33 = v29->f0x3c_32 + 1;
                                    v34 = v29->f0x30_32 + 2;
                                    v35 = v33 * 3;
                                    v29->f0x3c_32 = v33;
                                    v36 = v34 >= v35 ? v35 : v34;
                                    v29->f0x30_32 = v36;
                                    if (v36 < 21) goto L_b13;
                                    v29->f0x30_32 = v33 > 20 ? v33 : 20;
                                    goto L_b13;
                                }
                                v31 = v25;
                                v32 = (uint64_t)&local_988[16];
                            } else {
                                v37 = *(uint32_u *)&local_8b8[1040];
                                if (v37 != 0) {
                                    v38 = 0;
                                    do {
                                        if (*(uint64_u *)(local_9d8 + v38 + 304) == (uint64_t)v17) goto L_14545152d;
                                        v38 = v38 + 8;
                                    } while ((uint64_t)((int64_t)v37 << 3) != v38);
                                }
                                *(uint32_u *)&local_8b8[1040] = v37 + 1;
                                *(ptr_u *)(local_9d8 + ((int64_t)v37 << 3) + 304) = v17;
                            L_14545152d:
                                VCALL(v17, 12)(v17, local_988, local_938);
                                v5 = v_fmin_x86_32x4(v5, *(uint128_u *)local_988);
                                v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_938);
                                v22 = VCALL(v17, 26)(v17);
                                v39 = f32_to_i32_trunc(f32_round_ceil(0.25f * as_f32((uint32_t)v22)));
                                v40 = v39 < 3 ? 2 : v39;
                                v41 = v40 > 4 ? 5 : v40;
                                v42 = *(ptr_u *)&local_9d8[48];
                                v43 = v42->f0x20_16;
                                if (v43 == 0) {
                                    v31 = v41;
                                    v32 = (uint64_t)&local_988[16];
                                } else {
                                    v44 = (struct s_1454511d0_34 *)v42->f0x18_64;
                                    if (v44->f0x8_64 == (uint64_t)v17) {
                                        v45 = v44;
                                        v46 = *(uint32_u *)&local_9d8[44];
                                        v47 = 0;
                                        v32 = (uint64_t)&local_988[16];
                                    } else {
                                        v46 = *(uint32_u *)&local_9d8[44];
                                        v48 = 0;
                                        for (;;) {
                                            if ((uint64_t)v43 - 1 == v48) {
                                                v32 = (uint64_t)&local_988[16];
                                                v31 = v41;
                                                goto L_b54;
                                            }
                                            v45 = (void *)v44 + 80;
                                            v48 = v48 + 1;
                                            if (v44->f0x58_64 == (uint64_t)v17) {
                                                v47 = v48 >= v43;
                                                v32 = (uint64_t)&local_988[16];
                                                break;
                                            }
                                            v44 = v45;
                                        }
                                    }
                                    if (v45->f0x38_32 == v46) {
                                        v49 = v45->f0x3c_32 + 1;
                                        v50 = v45->f0x30_32 + 2;
                                        v51 = v49 * 3;
                                        v45->f0x3c_32 = v49;
                                        v52 = v50 >= v51 ? v51 : v50;
                                        v45->f0x30_32 = v52;
                                        if (v52 > 20) {
                                            v45->f0x30_32 = v49 > 20 ? v49 : 20;
                                        }
                                    } else {
                                        v45->f0x38_32 = v46;
                                        v45->f0x30_32 = v41;
                                        v45->f0x3c_32 = 1;
                                        *(uint128_t *)((void *)v45 + 32) = *(uint128_t *)((void *)v16 + 32);
                                    }
                                    if (v47 == 0) goto L_b13;
                                    v31 = v41;
                                }
                            }
                        L_b54:
                            *(uint128_u *)&local_988[8] = 0;
                            sub_140a41210(local_988, v16->f0x8_64);
                            sub_140a410b0(v32, v16->f0x10_64);
                            v53 = *(uint32_u *)&local_9d8[44];
                            *(uint32_u *)&local_988[52] = 0;
                            *(uint32_u *)&local_988[48] = v31;
                            *(uint32_u *)&local_988[56] = v53;
                            *(uint32_u *)&local_988[68] = 0;
                            *(uint32_u *)&local_988[72] = v16->f0x38_32;
                            *(uint8_t *)&local_988[76] = v16->f0x3c_8;
                            *(uint32_u *)&local_988[60] = 1;
                            *(uint32_u *)&local_988[64] = v22;
                            v54 = *(ptr_u *)&local_9d8[48];
                            *(uint128_t *)&local_988[32] = *(uint128_t *)((void *)v16 + 32);
                            v55 = v54->f0x20_16;
                            v56 = (void *)v54->f0x18_64;
                            if (v55 == v54->f0x22_16) {
                                *(ptr_u *)&local_9d8[56] = v56;
                                v57 = (uint64_t)v55 + 16;
                                *(uint32_u *)&local_9d8[76] = v57;
                                v58 = sub_144d9c140(16, (uint64_t)(v57 << 4) * 5);
                                *(uint64_u *)&local_938[16] = v58;
                                if (v55 != 0) {
                                    *(uint64_u *)&local_938[24] = (uint64_t)((uint32_t)v55 << 4) * 0xfffffffffffffffb;
                                    v59 = 16;
                                    v60 = (void *)(v58 + 16);
                                    for (;;) {
                                        *(uint64_u *)&local_9d8[64] = v59;
                                        if ((uint64_t)v60 != 16) {
                                            v61 = *(ptr_u *)(*(uint64_u *)&local_9d8[56] + *(uint64_u *)&local_9d8[64] - 8);
                                            v62 = v60 - 8;
                                            *(ptr_u *)v62 = v61;
                                            if (v61 != NULL) {
                                                *(uint16_u *)(v60 - 16) = (uint16_t)sub_1450caf90(v61, v62);
                                            }
                                            v63 = *(ptr_u *)(*(uint64_u *)&local_9d8[56] + *(uint64_u *)&local_9d8[64]);
                                            *(ptr_u *)v60 = v63;
                                            if (v63 != NULL) {
                                                sub_1450caf90(v63, v60);
                                            }
                                            v64 = *(uint64_u *)&local_9d8[56] + *(uint64_u *)&local_9d8[64];
                                            v65 = *(v256_u *)(v64 + 16);
                                            *(v256_u *)(v60 + 29) = *(v256_u *)(v64 + 29);
                                            *(v256_u *)(v60 + 16) = v65;
                                        }
                                        v66 = *(uint64_u *)&local_9d8[64];
                                        if (*(uint64_u *)&local_938[24] + v66 == -64) {
                                            v58 = *(uint64_u *)&local_938[16];
                                            break;
                                        }
                                        v59 = v66 + 80;
                                        v60 = v60 + 80;
                                    }
                                }
                                v67 = ((uint32_t)((uint64_t)v55 * 5) << 4) + v58;
                                if (v58 != 0) {
                                    *(uint128_u *)(v67 + 8) = 0;
                                }
                                v68 = *(ptr_u *)&local_9d8[48];
                                *(uint128_u *)(v67 + 88) = 0;
                                *(uint128_u *)(v67 + 168) = 0;
                                *(uint128_u *)(v67 + 248) = 0;
                                *(uint128_u *)(v67 + 328) = 0;
                                *(uint128_u *)(v67 + 408) = 0;
                                *(uint128_u *)(v67 + 488) = 0;
                                *(uint128_u *)(v67 + 568) = 0;
                                *(uint128_u *)(v67 + 648) = 0;
                                *(uint128_u *)(v67 + 728) = 0;
                                *(uint128_u *)(v67 + 808) = 0;
                                *(uint128_u *)(v67 + 888) = 0;
                                *(uint128_u *)(v67 + 968) = 0;
                                *(uint128_u *)(v67 + 1048) = 0;
                                *(uint128_u *)(v67 + 1128) = 0;
                                *(uint128_u *)(v67 + 1208) = 0;
                                v69 = v68->f0x22_16;
                                if (v69 != 0) {
                                    v70 = (void *)(*(uint64_u *)&local_9d8[56] + 16);
                                    v71 = (uint64_t)((uint32_t)v69 << 4) * 5;
                                    do {
                                        v72 = *(ptr_u *)v70;
                                        if (v72 != NULL) {
                                            sub_1450cb0e0(v72, v70);
                                        }
                                        *(uint64_u *)v70 = 0;
                                        v73 = v70 - 8;
                                        v74 = *(ptr_u *)v73;
                                        if (v74 != NULL) {
                                            sub_1452e2b10(v74, *(uint16_u *)(v70 - 16));
                                        }
                                        *(uint64_u *)v73 = 0;
                                        v70 = v70 + 80;
                                        v71 = v71 - 80;
                                    } while (v71 != 0);
                                }
                                v75 = *(uint64_u *)&local_9d8[56];
                                if (v75 != 0) {
                                    sub_144d9c130(v75);
                                }
                                v76 = *(ptr_u *)&local_9d8[48];
                                v56 = *(ptr_u *)&local_938[16];
                                v76->f0x22_16 = *(uint32_u *)&local_9d8[76];
                                v76->f0x18_64 = (uint64_t)v56;
                                v77 = v76->f0x20_16;
                            } else {
                                v77 = v55;
                            }
                            *(uint16_u *)(*(uint64_u *)&local_9d8[48] + 32) = v77 + 1;
                            v78 = v56 + ((uint32_t)((uint64_t)(uint16_t)v77 * 5) << 4);
                            if ((void *)v78 != local_988) {
                                sub_140a41210(v78, *(uint64_u *)&local_988[8]);
                                sub_140a410b0(v78 + 16, *(uint64_u *)&local_988[16]);
                            }
                            v79 = *(v256_u *)&local_988[32];
                            *(v256_u *)(v78 + 45) = *(v256_u *)&local_988[45];
                            *(v256_u *)(v78 + 32) = v79;
                            v80 = *(ptr_u *)&local_988[16];
                            if (v80 != NULL) {
                                sub_1450cb0e0(v80, &local_988[16]);
                            }
                            *(uint64_u *)&local_988[16] = 0;
                            v81 = *(ptr_u *)&local_988[8];
                            if (v81 != NULL) {
                                sub_1452e2b10(v81, *(uint16_u *)local_988);
                            }
                        }
                    }
                L_b13:
                    if ((v15 & 1) == 0) {
                        r14 = 0;
                        break;
                    }
                    v14 = 1;
                    v15 = 0;
                }
            continue_b26:
                v6 = v6 + 1;
            } while (v6 < (int32_t)a2->f0x1c98_32);
        }
        a1 = *(ptr_u *)&local_9d8[48];
        v82 = a1->f0x20_16;
        if (v82 >= 2) {
            v83 = (struct s_140a40590_0 *)a1->f0x18_64;
            sub_140a40590(v83, (void *)v83 + ((uint32_t)((uint64_t)v82 * 5) << 4), v82);
        }
        if (*(int32_u *)&local_8b8[1040] < 1) {
            v84 = 0x3f800000;
        } else {
            v85 = 0;
            v84 = 0x3f800000;
            do {
                v86 = *(ptr_u *)(local_9d8 + (v85 << 3) + 304);
                VCALL(v86, 12)(v86, local_988, local_938);
                v85 = v85 + 1;
                v87 = v84 ^ pshufb(*(uint128_t *)local_988, u128(0xe0d0c0f0a09080b, 0x605040702010003)) ^ *(uint128_u *)local_938;
                v84 = v_add32x4(v87, v87) | v_lshr32x4(v87, 31);
            } while (v85 < *(int32_u *)&local_8b8[1040]);
        }
        v88 = *(uint32_u *)&local_8b8[2072];
        if (v88 < 1) {
            v3 = *(uint32_u *)&local_9d8[44];
        } else {
            v3 = *(uint32_u *)&local_9d8[44];
            v89 = 0;
            do {
                v90 = *(ptr_u *)(local_9d8 + (v89 << 3) + 1336);
                v89 = v89 + 1;
                v91 = v84 ^ pshufb(*(uint128_t *)(v90 + 144), u128(0xe0d0c0f0a09080b, 0x605040702010003)) ^ *(uint128_u *)(v90 + 160);
                v84 = v_add32x4(v91, v91) | v_lshr32x4(v91, 31);
            } while ((uint64_t)v88 != v89);
        }
        v92 = a1->f0x20_16;
        v93 = sub_140a40510(a1->f0x18_64, v92, v3);
        v94 = a1->f0x4_32;
        v95 = v84 ^ (v_shuffle32x4(v84, v84, 2, 3, 2, 3) ^ v_shuffle32x4(v84, v84, 1, 1, 1, 1));
        if (v94 != v95 || v94 == 0 || v93 != a1->f0x8_64) {
            v96 = (void *)a1 + 48;
            local_8c8 = v4;
            local_8d8 = v5;
            *(uint64_u *)local_8b8 = 0x4080000040800000;
            *(uint64_u *)&local_8b8[8] = 0x4080000040800000;
            sub_140a41860(v96, &local_8d8, &local_8c8, local_8b8);
            v97 = a1->f0x20_16;
            if (v97 == 0) {
                v2 = 0;
            } else {
                v98 = 8;
                v99 = 0;
                v100 = 0;
                v2 = v97;
                do {
                    v101 = *(uint64_u *)(*(uint64_u *)&local_9d8[48] + 24) + v98;
                    if (*(uint32_u *)(v101 + 48) != v3) goto continue_b101;
                    v102 = *(ptr_u *)v101;
                    v103 = v99 > 31 ? 31 : v100;
                    if (v102 != NULL) {
                        VCALL(v102, 12)(v102, local_988, local_938);
                        v104 = *(uint128_t *)local_988;
                        local_8f8 = *(uint128_t *)local_938;
                        local_8e8 = v104;
                        v105 = (uint64_t)&local_8e8;
                        v106 = (uint64_t)&local_8f8;
                        v107 = (uint32_t)1 << (v103 & 0x1f);
                        sub_140a414a0(v96, v105, v106, v107);
                    } else {
                        v108 = *(ptr_u *)(v101 + 8);
                        if (v108 != NULL) {
                            v109 = *(uint128_t *)(v108 + 144);
                            local_918 = *(uint128_t *)(v108 + 160);
                            local_908 = v109;
                            v110 = (uint64_t)&local_908;
                            v111 = (uint64_t)&local_918;
                            v112 = (uint32_t)1 << (v103 & 0x1f);
                            sub_140a414a0(v96, v110, v111, v112);
                            v2 = *(uint16_u *)(*(uint64_u *)&local_9d8[48] + 32);
                            v3 = *(uint32_u *)&local_9d8[44];
                            v100 = v100 + 1;
                            goto continue_b101;
                        }
                    }
                    v2 = *(uint16_u *)(*(uint64_u *)&local_9d8[48] + 32);
                    v3 = *(uint32_u *)&local_9d8[44];
                    v100 = v100 + 1;
                continue_b101:
                    v99 = v99 + 1;
                    v98 = v98 + 80;
                } while (v99 < v2);
            }
            a1 = *(ptr_u *)&local_9d8[48];
            a1->f0x4_32 = v95;
            a1->f0x8_64 = v93;
        } else {
            v2 = v92;
        }
    }
    if (v2 == 0) {
        return;
    }
    v113 = 0;
    v114 = v2;
    do {
        if (*(uint32_u *)(a1->f0x18_64 + (uint64_t)v113 * 80 + 56) != v3) {
            v115 = (uint16_t)v113;
            v116 = (uint32_t)v2 - 1;
            if (v116 <= v115) {
                v2 = v116;
            } else {
                v117 = (uint64_t)(uint32_t)(v115 << 4) * 5;
                v118 = (uint16_t)v113;
                do {
                    v119 = (void *)(a1->f0x18_64 + v117);
                    sub_140a41210(v119, *(uint64_u *)(v119 + 88));
                    sub_140a410b0(v119 + 16, *(uint64_u *)(v119 + 96));
                    v120 = *(v256_u *)(v119 + 112);
                    v121 = v118 + 1;
                    *(v256_u *)(v119 + 45) = *(v256_u *)(v119 + 125);
                    *(v256_u *)(v119 + 32) = v120;
                    v122 = (uint32_t)a1->f0x20_16 - 1;
                    v117 = v117 + 80;
                    v118 = v121;
                } while (v122 > v118);
                v2 = v122;
            }
            v3 = *(uint32_u *)&local_9d8[44];
            a1->f0x20_16 = v2;
            v114 = v114 - 1;
        } else {
            v113 = v113 + 1;
        }
    } while (v113 < v114);
    return;
}

void *sub_145451d20(struct s_145451d20_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        return (void *)a1 + 7056;
    }
    return (void *)a1->f0x1b78_64;
}
