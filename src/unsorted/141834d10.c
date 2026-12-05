#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141834d10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1403283c0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb0710.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/145647140.h"
#include "unsorted/1457ca930.h"

int32_t sub_141834d10(void *a1, struct s_141834d10_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v6, v8, v12, v17, v18, v28, v29, v32, v33, v36, v37, v38, v39, v50, v51, v55, v57,
        v68, v69, v72, v73, v76, v77, v78, v79, v80, v82, v93, v95, v96, v100, v118, v122, v124, v125;
    void *v3, *v13, *v16, *v26, *v30, *v34, *v52, *v62, *v70, *v74, *v90, *v92, *v94, *v99, *v102, *v103,
        *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117,
        *v121, *v123;
    uint64_t v4, v5, v7, v9, v14, v15, v19, v21, v22, v41, v47, v53, v54, v56, v58, v61, v63, v65, v81,
        v83, v84, v87, v88, v101, v119;
    struct s_141834d10_34 *v10;
    uint16_t v11, v24, v66;
    v256_t v20, v59, v60, v89, v97, v98, v126, v127;
    struct s_141834d10_35 *v23;
    struct s_141834d10_36 *v25, *v27;
    uint128_t v31, v35, v40, v42, v43, v44, v45, v46, v71, v75;
    int16_t v48, v49, v67;
    struct s_141834d10_37 *v64;
    struct s_141835920_0 *v85, *v86;
    struct s_141834d10_38 *v91;
    struct s_141834d10_32 *v120;
    uint8_t local_e8[12];
    uint8_t local_dc[12];
    uint8_t local_d0[40];
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a2->f0x8_32;
    if (v1 != 1) {
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)a2->f0x0_64;
            v4 = *(uint16_u *)(*(uint64_u *)v3 + 108);
            v5 = 1;
            v6 = v4;
            v7 = 0;
            do {
                v8 = *(uint16_u *)(*(uint64_u *)(v3 + (v5 << 3)) + 108);
                v4 = (uint32_t)v4 + v8;
                v7 = v6 < v8 ? (uint32_t)v5 : (uint32_t)v7;
                v5 = v5 + 1;
                v6 = v6 <= v8 ? v8 : v6;
            } while (v1 != v5);
            __chkstk();
            v9 = (uint64_t)local_e8 - ((v4 << 4) + (v4 << 6));
            *(ptr_u *)&local_d0[32] = a2;
            *(ptr_u *)&local_d0[24] = a1;
            *(uint128_t *)local_a8 = 0;
            *(uint64_u *)&local_dc[4] = v7;
            v10 = *(ptr_u *)(v3 + (v7 << 3));
            v11 = v10->f0x6c_16;
            *(uint64_u *)&local_88[8] = v11;
            if (v11 == 0) {
                *(uint64_u *)&local_88[8] = 0;
                v12 = v1;
            } else {
                v13 = (void *)v10->f0x28_64;
                v14 = 56;
                v15 = 0;
                do {
                    v16 = v13 + v14;
                    v17 = *(uint32_u *)(v16 - 28);
                    *(uint32_u *)local_88 = v17;
                    sub_141835650(local_a8, local_d0, local_88);
                    if (*(uint8_t *)&local_d0[16] == 1) {
                        v18 = *(uint32_u *)&local_d0[12];
                        v19 = (uint64_t)(v18 >> 4) * 144 + *(uint64_u *)local_d0 + ((uint64_t)(v18 & 0xf) << 3);
                        *(uint32_u *)(v19 + 16) = v17;
                        *(uint16_u *)(v19 + 20) = v15;
                    }
                    v15 = v15 + 1;
                    v20 = *(v256_u *)(v16 - 56);
                    v21 = v9 + v14;
                    *(v256_u *)(v21 - 40) = *(v256_u *)(v16 - 40);
                    *(v256_u *)(v21 - 56) = v20;
                    *(uint64_u *)(v21 - 8) = sub_144fb5bf0(*(uint64_u *)(v16 - 8), 0xffffffff);
                    *(uint128_u *)v21 = *(uint128_u *)v16;
                    *(uint64_u *)(v21 + 16) = *(uint64_u *)(v16 + 16);
                    v14 = v14 + 80;
                } while (*(uint64_u *)&local_88[8] != v15);
                a2 = *(ptr_u *)&local_d0[32];
                v12 = a2->f0x8_32;
                a1 = *(ptr_u *)&local_d0[24];
            }
            if (v12 != 0) {
                *(uint64_u *)&local_a8[24] = 0;
                v22 = 0;
                do {
                    if (v22 == *(uint64_u *)&local_dc[4]) goto continue_b49;
                    v23 = *(ptr_u *)(a2->f0x0_64 + (v22 << 3));
                    v24 = v23->f0x6c_16;
                    if (v24 == 0) goto continue_b49;
                    v25 = (struct s_141834d10_36 *)v23->f0x28_64;
                    v26 = (void *)v25 + 12;
                    v27 = v25;
                    do {
                        v28 = v27->f0x1c_32;
                        v29 = *(uint32_u *)local_a8;
                        *(uint32_u *)local_88 = v28;
                        if (v29 != 0) {
                            v30 = *(ptr_u *)&local_a8[8];
                            v31 = (uint8_t)v28 & 0x7f;
                            v32 = v28 >> 7;
                            for (;;) {
                                v33 = v32 & (v29 - 1);
                                v34 = v30 + (uint64_t)v33 * 144;
                                v35 = *(uint128_t *)v34;
                                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v36 != 0) {
                                    v37 = (uint16_t)v36;
                                    do {
                                        v38 = ctz32(v37);
                                        if (*(uint32_u *)(v34 + ((uint64_t)v38 << 3) + 16) != v28) goto continue_1418350dc;
                                        v39 = (v33 << 4) | v38;
                                        if (v39 == -1) goto break_b38;
                                        v40 = *(uint128_t *)((void *)v27 + 16);
                                        v41 = v9 + ((uint32_t)((uint64_t)*(uint16_u *)(v30 + (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v38 & 0xf) << 3) + 20) * 5) << 4);
                                        v42 = *(uint128_t *)(v41 + 16);
                                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v42, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v40) & v_fcmp_ole32x4(v40, v_fadd32x4(v42, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) goto L_b119;
                                        v43 = *(uint128_t *)v27;
                                        v44 = *(uint128_t *)v41;
                                        if ((~(v_fcmp_ole32x4(v_fadd32x4(v44, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v43) & v_fcmp_ole32x4(v43, v_fadd32x4(v44, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_eq32x4(xmm8, xmm8)) != 0) goto L_b119;
                                        v45 = *(uint128_t *)(v41 + 32);
                                        v46 = *(uint128_t *)((void *)v27 + 32);
                                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v45, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v46) & v_fcmp_ole32x4(v46, v_fadd32x4(v45, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) goto L_b119;
                                        v47 = v41 + 70;
                                        v48 = *(uint16_u *)v47;
                                        v49 = v27->f0x46_16;
                                        if (v48 >= 0) {
                                            if (v49 < 0 || *(uint32_u *)(v9 + 12 + (int64_t)v48 * 80 + 16) == *(uint32_u *)(v26 + ((uint32_t)((uint64_t)(uint16_t)v49 * 5) << 4) + 16)) goto continue_b32;
                                            goto L_b119;
                                        }
                                        if (v49 < 0) goto continue_b32;
                                        v50 = *(uint32_u *)(v26 + ((uint32_t)((uint64_t)(uint16_t)v49 * 5) << 4) + 16);
                                        *(uint32_u *)&local_88[4] = v50;
                                        *(uint32_u *)local_dc = v50;
                                        sub_141835650(local_a8, local_d0, local_dc);
                                        v51 = *(uint32_u *)&local_d0[12];
                                        v52 = *(ptr_u *)local_d0;
                                        v53 = v51 & 0xf;
                                        v54 = v51 >> 4;
                                        if (*(uint8_t *)&local_d0[16] == 1) {
                                            *(uint32_u *)(v52 + v54 * 144 + (v53 << 3) + 16) = *(uint32_u *)&local_88[4];
                                        }
                                        a2 = *(ptr_u *)&local_d0[32];
                                        *(uint16_u *)v47 = *(uint16_u *)(v52 + v54 * 144 + (v53 << 3) + 20);
                                        goto continue_b32;
                                    continue_1418350dc:
                                        v55 = (v37 - 1) & v37;
                                        v37 = v55;
                                    } while (v37 != 0);
                                }
                                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                                v32 = v33 + 1;
                            }
                        }
                    break_b38:
                        sub_141835650(local_a8, local_d0, local_88);
                        v56 = *(uint64_u *)&local_88[8];
                        if (*(uint8_t *)&local_d0[16] == 1) {
                            v57 = *(uint32_u *)&local_d0[12];
                            v58 = (uint64_t)(v57 >> 4) * 144 + *(uint64_u *)local_d0 + ((uint64_t)(v57 & 0xf) << 3);
                            *(uint32_u *)(v58 + 16) = v28;
                            *(uint16_u *)(v58 + 20) = v56;
                        }
                        v59 = *(v256_u *)v27;
                        v60 = *(v256_u *)((void *)v27 + 16);
                        *(uint32_u *)&local_88[4] = (uint32_t)v56 + 1;
                        v61 = v9 + (uint64_t)(uint32_t)v56 * 80;
                        *(uint64_u *)&local_a8[24] = v61;
                        *(v256_u *)(v61 + 16) = v60;
                        *(v256_u *)v61 = v59;
                        v62 = (void *)v27->f0x30_64;
                        *(uint64_u *)&local_88[8] = v56;
                        v63 = sub_144fb5bf0(v62, 0xffffffff);
                        v64 = *(ptr_u *)&local_a8[24];
                        *(uint64_u *)(v61 + 48) = v63;
                        v65 = v61 + 72;
                        *(uint64_u *)v65 = v27->f0x48_64;
                        v66 = *(uint64_u *)&local_88[8];
                        *(uint128_u *)(v61 + 56) = *(uint128_u *)((void *)v27 + 56);
                        *(uint16_u *)v65 = v66;
                        *(uint16_u *)(v61 + 68) = 0xffff;
                        *(uint16_u *)(v61 + 78) = 0xffff;
                        a2 = *(ptr_u *)&local_d0[32];
                        v67 = *(uint16_u *)(v61 + 70);
                        if (v67 >= 0) {
                            v68 = *(uint32_u *)local_a8;
                            if (v68 != 0) {
                                v69 = *(uint32_u *)(v26 + (int64_t)v67 * 80 + 16);
                                v70 = *(ptr_u *)&local_a8[8];
                                v71 = (uint8_t)v69 & 0x7f;
                                v72 = v69 >> 7;
                                for (;;) {
                                    v73 = v72 & (v68 - 1);
                                    v74 = v70 + (uint64_t)v73 * 144;
                                    v75 = *(uint128_t *)v74;
                                    v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v76 != 0) {
                                        v77 = (uint16_t)v76;
                                        do {
                                            v78 = ctz32(v77);
                                            if (*(uint32_u *)(v74 + ((uint64_t)v78 << 3) + 16) != v69) goto continue_1418355e6;
                                            v79 = (v73 << 4) | v78;
                                            if (v79 == -1) goto break_b118;
                                            v64 = *(ptr_u *)&local_a8[24];
                                            v64->f0x46_16 = *(uint16_u *)(v70 + (uint64_t)(v79 >> 4) * 144 + ((uint64_t)(v78 & 0xf) << 3) + 20);
                                            goto L_b48;
                                        continue_1418355e6:
                                            v80 = (v77 - 1) & v77;
                                            v77 = v80;
                                        } while (v77 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) break;
                                    v72 = v73 + 1;
                                    a2 = *(ptr_u *)&local_d0[32];
                                }
                            }
                        break_b118:
                            *(uint64_u *)&local_88[8] = *(uint32_u *)&local_88[4];
                            goto L_b119;
                        }
                    L_b48:
                        v81 = *(uint64_u *)&local_88[8];
                        v64->f0x4c_16 = v81;
                        *(uint64_u *)&local_a8[24] = (v81 & 0xffffffffffffff00) | 1;
                        *(uint64_u *)&local_88[8] = *(uint32_u *)&local_88[4];
                    continue_b32:
                        v27 = (void *)v27 + 80;
                    } while ((uint64_t)v27 != ((uint32_t)((uint64_t)v24 * 5) << 4) + (uint64_t)v25);
                    v12 = a2->f0x8_32;
                continue_b49:
                    v22 = v22 + 1;
                } while (v22 < v12);
                if ((*(uint8_t *)&local_a8[24] & 1) == 0) {
                    a1 = *(ptr_u *)&local_d0[24];
                    goto L_b52;
                }
                v82 = *(uint64_u *)&local_88[8];
                v83 = (uint64_t)v82 * 80;
                v84 = sub_144f97130(v83 + 16);
                if (v84 == 0) {
                    a1 = (void *)(uint64_t)v82;
                    v85 = NULL;
                } else {
                    *(uint64_u *)v84 = v82;
                    v85 = (struct s_141835920_0 *)(v84 + 16);
                    if (v82 == 0) {
                        a1 = (void *)(uint64_t)v82;
                        goto L_b105;
                    }
                    v86 = v85;
                    v87 = ((uint64_t)v82 << 4) + ((uint64_t)v82 << 6);
                    for (;;) {
                        sub_141835920(v86);
                        a1 = (void *)(v87 - 80);
                        if (v87 != 80) {
                            v86 = (void *)v86 + 80;
                            v87 = (uint64_t)a1;
                        } else {
                            break;
                        }
                    }
                }
                if (*(uint32_u *)&local_88[8] != 0) {
                    a1 = NULL;
                    do {
                        v88 = v9 + (uint64_t)a1;
                        v89 = *(v256_u *)v88;
                        v90 = (void *)v85 + (uint64_t)a1;
                        *(v256_u *)(v90 + 16) = *(v256_u *)(v88 + 16);
                        *(v256_u *)v90 = v89;
                        sub_140c1b970(v90 + 48, *(uint64_u *)(v88 + 48));
                        *(uint64_u *)(v90 + 72) = *(uint64_u *)(v88 + 72);
                        a1 = a1 + 80;
                        *(uint128_u *)(v90 + 56) = *(uint128_u *)(v88 + 56);
                    } while (v88 + 80 != v83 + v9);
                }
            L_b105:
                sub_1457ca930(*(uint64_u *)&local_d0[24], v85, *(uint64_u *)&local_88[8]);
                goto L_b56;
            L_b119:
                v2 = 0;
                goto L_b57;
            }
        L_b52:
            v91 = *(ptr_u *)(a2->f0x0_64 + (*(uint64_u *)&local_dc[4] << 3));
            *(uint64_u *)(a1 + 16) = v91->f0x10_64;
            if (v91 != a1) {
                v92 = a1 + 28;
                v93 = *(uint32_u *)v92;
                if (v93 != 0) {
                    v94 = *(ptr_u *)(a1 + 32);
                    v95 = v93;
                    for (;;) {
                        if (*(uint32_u *)v94 != -1) {
                            *(uint32_u *)v94 = 0xffffffff;
                            v96 = *(uint32_u *)v92 - 1;
                            *(uint32_u *)v92 = v96;
                            v95 = v96;
                        }
                        if (v95 == 0) break;
                        v94 = v94 + 8;
                    }
                }
                sub_141835990(a1 + 24, (void *)v91 + 24);
            }
            v97 = *(v256_u *)((void *)v91 + 40);
            v98 = *(v256_u *)((void *)v91 + 72);
            *(v256_u *)(a1 + 96) = *(v256_u *)((void *)v91 + 96);
            *(v256_u *)(a1 + 72) = v98;
            *(v256_u *)(a1 + 40) = v97;
        L_b56:
            v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        L_b57:
            v99 = *(ptr_u *)&local_a8[8];
            v100 = *(uint32_u *)local_a8;
            if (v100 != 0) {
                v101 = 0;
                do {
                    v102 = v99 + v101;
                    if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                        *(uint8_t *)v102 = 128;
                    }
                    v103 = v102 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                        *(uint8_t *)v103 = 128;
                    }
                    v104 = v102 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                        *(uint8_t *)v104 = 128;
                    }
                    v105 = v102 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                        *(uint8_t *)v105 = 128;
                    }
                    v106 = v102 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                        *(uint8_t *)v106 = 128;
                    }
                    v107 = v102 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                        *(uint8_t *)v107 = 128;
                    }
                    v108 = v102 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                        *(uint8_t *)v108 = 128;
                    }
                    v109 = v102 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                        *(uint8_t *)v109 = 128;
                    }
                    v110 = v102 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                        *(uint8_t *)v110 = 128;
                    }
                    v111 = v102 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                        *(uint8_t *)v111 = 128;
                    }
                    v112 = v102 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                        *(uint8_t *)v112 = 128;
                    }
                    v113 = v102 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                        *(uint8_t *)v113 = 128;
                    }
                    v114 = v102 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                        *(uint8_t *)v114 = 128;
                    }
                    v115 = v102 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = v102 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = v102 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v101 = v101 + 144;
                } while (((uint64_t)v100 << 4) + ((uint64_t)v100 << 7) != v101);
            }
            if (v99 != NULL) {
                sub_144d9c130(v99);
            }
            v118 = *(uint64_u *)&local_88[8];
            if (v118 != 0) {
                v119 = ((uint64_t)v118 << 4) + ((uint64_t)v118 << 6);
                do {
                    sub_144fb0710(v9);
                    v9 = v9 + 80;
                    v119 = v119 - 80;
                } while (v119 != 0);
            }
        }
    } else {
        v120 = *(ptr_u *)a2->f0x0_64;
        *(uint64_u *)(a1 + 16) = v120->f0x10_64;
        if (v120 != a1) {
            v121 = a1 + 28;
            v122 = *(uint32_u *)v121;
            if (v122 != 0) {
                v123 = *(ptr_u *)(a1 + 32);
                v124 = v122;
                for (;;) {
                    if (*(uint32_u *)v123 != -1) {
                        *(uint32_u *)v123 = 0xffffffff;
                        v125 = *(uint32_u *)v121 - 1;
                        *(uint32_u *)v121 = v125;
                        v124 = v125;
                    }
                    if (v124 == 0) break;
                    v123 = v123 + 8;
                }
            }
            sub_141835990(a1 + 24, (void *)v120 + 24);
        }
        v126 = *(v256_u *)((void *)v120 + 40);
        v127 = *(v256_u *)((void *)v120 + 72);
        *(v256_u *)(a1 + 96) = *(v256_u *)((void *)v120 + 96);
        *(v256_u *)(a1 + 72) = v127;
        *(v256_u *)(a1 + 40) = v126;
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_141835650(struct s_141835650_0 *a1, struct s_141835650_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v42, v44, v48;
    void *v2, *v9, *v24, *v38, *v40, *v43, *v46;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v45, v49;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != v5) goto continue_1418356ea;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1418356ea:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 & 0xfffffffffffffff0) * 9;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 144;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b20;
                    v41 = (uint64_t)v38 + (v39 << 3) + 16;
                    v42 = *(uint32_u *)v41;
                    v43 = (void *)a1->f0x8_64;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v42 >> 7) & v44;
                    for (;;) {
                        v46 = v43 + v45 * 144;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(v46 + v49) = (uint8_t)v42 & 0x7f;
                    *(uint64_u *)(v46 + (v49 << 3) + 16) = *(uint64_u *)v41;
                    *(uint8_t *)v40 = 128;
                continue_b20:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 144;
            } while ((uint64_t)v38 != (uint64_t)v4 * 144 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

struct s_141835920_0 *sub_141835920(struct s_141835920_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    a1->f0x30_64 = sub_144fb5bf0(0, 0xffffffff);
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x44_64 = 0xffffffff;
    a1->f0x4c_32 = 0xffffffff;
    return a1;
}

void sub_141835990(struct s_141835990_0 *a1, struct s_141835990_1 *a2)
{
    uint32_t v1, v2, v9, v10, v12, v31, v33, v35;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v13, v19, v22, v23, v25, v27, v28, v34, v36;
    uint128_t v14, v17;
    v256_t v15, v16, v18, v20, v21, v24, v26, v29, v30;
    void *v32, *v37;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
        a1->f0x4_32 = v2;
        return;
    }
    v3 = mulhi_u64((uint64_t)v1 * 100 + 74, 0x369d0369d0369d1) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((uint32_t)(v8 >> 32) | (uint32_t)v8) + 1;
    if (v9 <= a1->f0x0_32) {
        v10 = v1;
    } else {
        v11 = a1->f0x8_64;
        v12 = v9 > 32 ? v9 : 32;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v13 = sub_144d9c140(4, (uint64_t)v12 << 3);
        a1->f0x8_64 = v13;
        if (v13 == 0) {
            __trap("bp");
        }
        v14 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        a1->f0x0_32 = v12;
        v15 = zext256_64((uint64_t)v12 - 1);
        v16 = v_shuffle64x4(v15, v15, 0, 0, 0, 0);
        v17 = trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000);
        v18 = xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v19 = 0;
        do {
            v20 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
            v21 = or256(v20, v256(0x3, 0x2, 0x1, 0x0));
            v22 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000), v17));
            v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v14);
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)(v13 + (v19 << 3)) = 0xffffffff;
            }
            if (((uint8_t)(v23 >> 16) & 1) != 0) {
                *(uint32_u *)(v13 + (v19 << 3) + 8) = 0xffffffff;
            }
            v24 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
            v25 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128) ^ v14);
            if (((uint8_t)v25 & 1) != 0) {
                *(uint32_u *)(v13 + (v19 << 3) + 16) = 0xffffffff;
            }
            if (((uint8_t)(v25 >> 16) & 1) != 0) {
                *(uint32_u *)(v13 + (v19 << 3) + 24) = 0xffffffff;
            }
            v26 = or256(v20, v256(0x7, 0x6, 0x5, 0x4));
            v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v17));
            v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v14);
            if (((uint8_t)(v28 >> 32) & 1) != 0) {
                *(uint32_u *)(v13 + (v19 << 3) + 32) = 0xffffffff;
            }
            if (((uint8_t)(v28 >> 48) & 1) != 0) {
                *(uint32_u *)(v13 + (v19 << 3) + 40) = 0xffffffff;
            }
            v29 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
            v30 = concat256_128(v_truncsats32to16x8(v29), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v14) >> 32) & 1) != 0) {
                *(uint32_u *)(v13 + (v19 << 3) + 48) = 0xffffffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v29, v29, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v14) >> 48) & 1) != 0) {
                *(uint32_u *)(v13 + (v19 << 3) + 56) = 0xffffffff;
            }
            v19 = v19 + 8;
        } while ((((uint64_t)v12 + 7) & 0xfffffffffffffff8) != v19);
        v31 = a2->f0x4_32;
        if (v31 == 0) {
            v2 = 0;
            a1->f0x4_32 = v2;
            return;
        }
        v10 = v31;
    }
    v32 = (void *)a2->f0x8_64;
    do {
        v33 = *(uint32_u *)v32;
        if (v33 == -1) goto continue_b25;
        v34 = a1->f0x8_64;
        v35 = a1->f0x0_32 - 1;
        v36 = v35 & v33;
        while (*(uint32_u *)(v34 + (v36 << 3)) != -1) {
            v36 = (uint32_t)((v34 + 8 + (v36 << 3) - v34) >> 3) & v35;
        }
        v37 = (void *)(v34 + (v36 << 3));
        *(uint32_u *)v37 = v33;
        *(uint32_u *)(v37 + 4) = *(uint32_u *)(v32 + 4);
        v10 = v10 - 1;
    continue_b25:
        v32 = v32 + 8;
    } while (v10 != 0);
    v2 = a2->f0x4_32;
    a1->f0x4_32 = v2;
    return;
}
