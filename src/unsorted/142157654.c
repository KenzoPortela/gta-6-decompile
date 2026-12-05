#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142157654.h"
#include "unsorted/1421591b3.h"

__regs_t sub_142157654(struct s_142157654_0 *a1, void *a2, uint64_t a3, struct s_142157654_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t r10;
    void *v1, *v2, *v4, *v5, *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v33, *v67, *v75, *v85, *v87, *v90,
        *v91, *v92, *v93, *v107, *v109, *v111, *v113;
    uint64_t v3, v7, v8, v15, v16, v18, v19, v21, v24, v25, v26, v27, v28, v29, v30, v32, v41, v42, v43,
        v44, v45, v48, v54, v57, v58, v59, v60, v66, v69, v71, v73, v76, v82, v86, v88, v100, v110, v114;
    struct s_142157654_3 *v17, *v84, *v106;
    uint128_t v20;
    uint8_t v22, v35, v49, v55, v95, v108;
    uint32_t v23, v31, v34, v36, v37, v38, v39, v40, v46, v47, v50, v51, v52, v53, v56, v61, v62, v63,
        v65, v68, v72, v74, v77, v78, v79, v80, v81, v83, v96, v97, v98, v99, v102, v103, v104;
    int32_t v64, v70;
    v256_t v89;
    int64_t v94, v101, v105;
    uint16_t v112;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = a5;
    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm6;
    v4 = a2 + a3;
    local_140 = 0;
    local_e0 = (uint64_t)a2;
    v5 = (void *)a1 + 9368;
    local_138 = (uint64_t)v5;
    v6 = (void *)a4 + v3;
    v7 = (uint64_t)v6 - (v3 < 299 ? v3 : 299);
    local_f8 = v7;
    *(v256_u *)local_78 = v256(0x808080808080808, 0x808080808080808, 0x808080808080808, 0x808080808080808);
    *(v256_u *)local_98 = v256(0x909090909090909, 0x909090909090909, 0x909090909090909, 0x909090909090909);
    *(v256_u *)local_b8 = v256(0x505050505050505, 0x505050505050505, 0x505050505050505, 0x505050505050505);
    v8 = (uint64_t)v4 - (a3 < 25 ? a3 : 25);
    v9 = (void *)a1 + 0x2ae0;
    local_108 = (uint64_t)v9;
    v10 = (void *)a1 + 460;
    local_e8 = v8;
    local_f0 = (uint64_t)v10;
    local_100 = (uint64_t)&a1->f0x2d24_8;
    v11 = (void *)a1 + 144;
    local_c0 = (uint64_t)v11;
    v12 = (void *)a1 + 256;
    local_c8 = (uint64_t)v12;
    v13 = (void *)a1 + 288;
    local_d0 = (uint64_t)v13;
    v14 = a2;
    v15 = 0;
    v16 = 0;
    v17 = a4;
    v18 = (uint64_t)a4;
    v19 = (uint64_t)a2;
    v20 = u128(0x808080808080808, 0x808080808080808);
    v21 = 0;
    for (;;) {
        if ((uint64_t)v4 - (uint64_t)v14 < 8) {
            if ((uint8_t)v15 <= 55) {
                v22 = v15;
                do {
                    if (v14 == v4) {
                        v21 = v21 + 1;
                        local_140 = v21;
                        if (v21 >= 9) {
                            return __regs(  1,   v20);
                        }
                    } else {
                        v16 = v16 | ((uint64_t)*(uint8_t *)v14 << (v22 & 0x3f));
                        v14 = v14 + 1;
                    }
                    v23 = (uint32_t)v15 + 8;
                    v22 = v23;
                    v15 = v23;
                } while ((uint8_t)v23 < 56);
                v15 = v23;
            }
            local_144 = 1;
            local_118 = v16;
            v24 = ((uint32_t)v16 >> 1) & 3;
            v25 = *(int32_u *)(g_145f43de0 + (v24 << 2)) + (uint64_t)g_145f43de0;
            switch (v24) {
            case 0:
                v26 = v15;
                v27 = v16;
                goto L_b3;
            case 1:
                v26 = v15;
                v27 = v16;
                goto L_b48;
            case 2:
                v26 = v15;
                v27 = v16;
                break;
            case 3:
                return __regs(  1,   v20);
            default:
                __indirect_jump(__undef64(),   v25,   g_145f43de0,   v19,   a1,   v4,   v17,   v16,   a3,   v18,   r10,   v5,   v14,   v15,   v6,   a4);
            }
        } else {
            v28 = *(uint64_u *)v14 << ((uint8_t)v15 & 0x3f);
            local_144 = 1;
            v26 = (uint32_t)v15 | 0x38;
            v14 = v14 - (((uint32_t)v15 >> 3) & 7) + 7;
            v27 = v28 | v16;
            v29 = ((uint32_t)v27 >> 1) & 3;
            local_118 = v27;
            v16 = (uint32_t)v27;
            v30 = *(int32_u *)(g_145f43de0 + (v29 << 2)) + (uint64_t)g_145f43de0;
            switch (v29) {
            case 0:
                goto L_b3;
            case 1:
                goto L_b48;
            case 2:
                break;
            case 3:
                return __regs(  1,   v20);
            default:
                __indirect_jump(__undef64(),   v30,   g_145f43de0,   v27,   a1,   v4,   v17,   v16,   a3,   v18,   r10,   v5,   v14,   v26,   v6,   a4);
            }
        }
        v31 = (uint32_t)v26 - 20;
        a1->f0x2d20_8 = 0;
        v32 = v27 >> 20;
        a1->f0x10_8 = (uint8_t)(v27 >> 17) & 7;
        if ((uint64_t)v4 - (uint64_t)v14 < 8) {
            if ((uint8_t)v31 > 55) {
                v33 = (void *)&g_145f43870;
                v34 = v31;
            } else {
                v35 = v31;
                v36 = v31;
                do {
                    if (v14 == v4) {
                        v21 = v21 + 1;
                        local_140 = v21;
                        if (v21 >= 9) {
                            return __regs(  1,   v20);
                        }
                    } else {
                        v32 = v32 | ((uint64_t)*(uint8_t *)v14 << (v35 & 0x3f));
                        v14 = v14 + 1;
                    }
                    v37 = v36 + 8;
                    v35 = v37;
                    v36 = v37;
                } while ((uint8_t)v36 < 56);
                v33 = (void *)&g_145f43870;
                v34 = v37;
            }
        } else {
            v33 = (void *)&g_145f43870;
            v32 = v32 | (*(uint64_u *)v14 << ((uint8_t)v31 & 0x3f));
            v34 = v31 | 0x38;
            v14 = v14 - ((v31 >> 3) & 7) + 7;
        }
        v38 = (((uint32_t)v16 >> 3) & 0x1f) + 257;
        v39 = (((uint32_t)v16 >> 8) & 0x1f) + 1;
        v40 = ((uint32_t)v16 >> 13) & 0xf;
        local_110 = v39;
        v41 = (uint64_t)v40 + 3;
        v42 = 0;
        do {
            r10 = v32 >> 3;
            v43 = v42 + 1;
            *(uint8_t *)((void *)a1 + *(uint8_t *)(v33 + v42 + 1)) = (uint8_t)v32 & 7;
            v42 = v43;
            v32 = r10;
        } while (v41 != v42);
        if (v43 <= 17) {
            do {
                v44 = v41 + 1;
                *(uint8_t *)((void *)a1 + *(uint8_t *)(v33 + v41 + 1)) = 0;
                v41 = v44;
            } while (v41 < 18);
        }
        v45 = sub_1421583b8(v10, a1, 19, &g_145f43890, 7, 7, v9, 0);
        local_144 = 1;
        if ((uint8_t)v45 == 0) {
            v20 = __clobbered_xmm0;
            v46 = 1;
            break;
        }
        local_d8 = (uint64_t)a4;
        v47 = v38 + v39;
        local_124 = v47;
        v15 = v34 - v40 * 3 - 9;
        v48 = 0;
        do {
            if ((uint8_t)v15 <= 13) {
                if ((uint64_t)v4 - (uint64_t)v14 < 8) {
                    v49 = v15;
                    do {
                        if (v14 == v4) {
                            v21 = v21 + 1;
                            local_140 = v21;
                            if (v21 >= 9) {
                                v20 = __clobbered_xmm0;
                                return __regs(  1,   v20);
                            }
                        } else {
                            r10 = r10 | ((uint64_t)*(uint8_t *)v14 << (v49 & 0x3f));
                            v14 = v14 + 1;
                        }
                        v50 = (uint32_t)v15 + 8;
                        v49 = v50;
                        v15 = v50;
                    } while ((uint8_t)v50 < 56);
                    v15 = v50;
                } else {
                    r10 = r10 | (*(uint64_u *)v14 << ((uint8_t)v15 & 0x3f));
                    v14 = v14 - (((uint32_t)v15 >> 3) & 7) + 7;
                    v15 = (uint32_t)v15 | 0x38;
                }
            }
            v51 = *(uint32_u *)(v10 + ((uint64_t)((uint32_t)r10 & 0x7f) << 2));
            r10 = r10 >> ((uint8_t)v51 & 0x3f);
            v52 = (uint32_t)v15 - v51;
            v53 = v51 >> 16;
            if (v51 > 0xfffff) {
                if (v53 == 17) {
                    *(uint8_t *)((void *)a1 + (uint32_t)v48) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 1)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 2)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 3)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 4)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 5)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 6)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 7)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 8)) = 0;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 9)) = 0;
                    v54 = ((uint32_t)r10 & 7) + 3;
                    v15 = v52 - 3;
                    r10 = r10 >> 3;
                } else if (v53 != 16) {
                    v54 = ((uint32_t)r10 & 0x7f) + 11;
                    memset((void *)a1 + (uint32_t)v48, 0, v54);
                    v15 = v52 - 7;
                    r10 = r10 >> 7;
                } else {
                    if ((uint32_t)v48 == 0) {
                        v20 = __clobbered_xmm0;
                        return __regs(  1,   v20);
                    }
                    v55 = *(uint8_t *)((void *)a1 + (uint32_t)(v48 - 1));
                    *(uint8_t *)((void *)a1 + (uint32_t)v48) = v55;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 1)) = v55;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 2)) = v55;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 3)) = v55;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 4)) = v55;
                    *(uint8_t *)((void *)a1 + (uint32_t)(v48 + 5)) = v55;
                    v54 = ((uint32_t)r10 & 3) + 3;
                    v15 = v52 - 2;
                    r10 = r10 >> 2;
                }
                v56 = (uint32_t)v54 + (uint32_t)v48;
            } else {
                *(uint8_t *)((void *)a1 + (uint32_t)v48) = (uint8_t)(v51 >> 16);
                v56 = (uint32_t)v48 + 1;
                v15 = v52;
            }
            v48 = v56;
        } while (v56 < v47);
        if (v56 != v47) {
            v20 = __clobbered_xmm0;
            v46 = 1;
            break;
        }
        v57 = v38;
        v58 = v39;
        goto L_b50;
    L_b48:
        v15 = (uint32_t)v26 - 3;
        r10 = v27 >> 3;
        if (a1->f0x2d20_8 == 0) {
            a1->f0x2d20_8 = 1;
            *(v256_u *)((void *)a1 + 96) = v256(0x808080808080808, 0x808080808080808, 0x808080808080808, 0x808080808080808);
            *(v256_u *)a1 = v256(0x808080808080808, 0x808080808080808, 0x808080808080808, 0x808080808080808);
            *(v256_u *)((void *)a1 + 32) = v256(0x808080808080808, 0x808080808080808, 0x808080808080808, 0x808080808080808);
            *(v256_u *)((void *)a1 + 64) = v256(0x808080808080808, 0x808080808080808, 0x808080808080808, 0x808080808080808);
            *(v256_u *)((void *)a1 + 112) = v256(0x808080808080808, 0x808080808080808, 0x808080808080808, 0x808080808080808);
            *(v256_u *)((void *)a1 + 224) = v256(0x909090909090909, 0x909090909090909, 0x909090909090909, 0x909090909090909);
            *(v256_u *)((void *)a1 + 208) = v256(0x909090909090909, 0x909090909090909, 0x909090909090909, 0x909090909090909);
            *(v256_u *)((void *)a1 + 176) = v256(0x909090909090909, 0x909090909090909, 0x909090909090909, 0x909090909090909);
            *(v256_u *)v11 = v256(0x909090909090909, 0x909090909090909, 0x909090909090909, 0x909090909090909);
            a1->f0x110_64 = 0x707070707070707;
            *(uint64_u *)v12 = 0x707070707070707;
            *(uint64_u *)(v12 + 8) = 0x707070707070707;
            a1->f0x118_64 = 0x808080808080808;
            *(v256_u *)v13 = v256(0x505050505050505, 0x505050505050505, 0x505050505050505, 0x505050505050505);
            v57 = 288;
            v58 = 32;
        L_b50:
            local_130 = r10;
            local_120 = v57;
            if ((uint8_t)sub_1421583b8(v5, (void *)a1 + (uint32_t)v57, v58, &g_145f438e0, 8, 15, v9, 0) == 0) {
                v20 = __clobbered_xmm0;
                v46 = 1;
                break;
            }
            if ((uint8_t)sub_1421583b8(a1, a1, v57, &g_145f43960, 11, 15, v9, (void *)a1 + 0x2d24) == 0) {
                v20 = __clobbered_xmm0;
                v46 = 1;
                break;
            }
            a3 = __clobbered_r8;
            v18 = __clobbered_r9;
            v20 = __clobbered_xmm0;
        }
        v59 = ~((uint64_t)0xffffffffffffffff << (a1->f0x2d24_8 & 0x3f));
        if ((uint64_t)v14 < v8 && (uint64_t)v17 < v7) {
            r10 = r10 | (*(uint64_u *)v14 << ((uint8_t)v15 & 0x3f));
            v60 = *(uint32_u *)((void *)a1 + ((r10 & v59) << 2));
            v14 = v14 - (((uint32_t)v15 >> 3) & 7) + 7;
            v15 = (uint32_t)v15 | 0x38;
            for (;;) {
                v16 = r10 >> ((uint8_t)v60 & 0x3f);
                v61 = (uint32_t)v15 - (uint32_t)v60;
                if ((int32_t)v60 < 0) {
                    v62 = *(uint32_u *)((void *)a1 + ((v16 & v59) << 2));
                    v17->f0x0_8 = (uint8_t)(v60 >> 16);
                    r10 = v16 >> ((uint8_t)v62 & 0x3f);
                    v63 = v61 - v62;
                    if ((int32_t)v62 < 0) {
                        v64 = *(uint32_u *)((void *)a1 + ((r10 & v59) << 2));
                        v17->f0x1_8 = (uint8_t)(v62 >> 16);
                        v16 = r10 >> ((uint8_t)v64 & 0x3f);
                        v65 = v63 - v64;
                        if (v64 < 0) {
                            v66 = *(uint64_u *)v14 << ((uint8_t)v65 & 0x3f);
                            v60 = *(uint32_u *)((void *)a1 + ((v16 & v59) << 2));
                            v17->f0x2_8 = (uint8_t)((uint32_t)v64 >> 16);
                            v67 = v14 - ((v65 >> 3) & 7);
                            v68 = v65;
                            v17 = (void *)v17 + 3;
                            r10 = v66 | v16;
                            a3 = v60;
                            v18 = 771;
                            v14 = v67 + 7;
                            goto L_b78;
                        }
                        v60 = (uint32_t)v64;
                        v15 = v65;
                        v17 = (void *)v17 + 2;
                        a3 = v62 >> 16;
                        v19 = v16;
                    } else {
                        v15 = v63;
                        v17 = (void *)v17 + 1;
                        a3 = (uint32_t)v60 >> 16;
                        v19 = v16;
                        v60 = v62;
                        v69 = v16;
                        v16 = r10;
                        r10 = v69;
                    }
                } else {
                    v15 = v61;
                    v19 = v16;
                }
                if ((int16_t)v60 < 0) {
                    if ((v60 >> 13) & 1) goto continue_b9;
                    v19 = (uint32_t)v60 >> 16;
                    v70 = *(uint32_u *)((void *)a1 + ((((uint32_t)v16 & (((uint32_t)1 << ((uint8_t)(v60 >> 8) & 0x1f)) - 1)) + v19) << 2));
                    v71 = v16 >> ((uint8_t)v70 & 0x3f);
                    v72 = (uint32_t)v15 - v70;
                    if (v70 < 0) {
                        v73 = *(uint64_u *)v14 << ((uint8_t)v72 & 0x3f);
                        v74 = *(uint32_u *)((void *)a1 + ((v71 & v59) << 2));
                        v17->f0x0_8 = (uint8_t)((uint32_t)v70 >> 16);
                        a3 = (v72 >> 3) & 7;
                        v75 = v14 - a3;
                        v68 = v72;
                        v17 = (void *)v17 + 1;
                        r10 = v73 | v71;
                        v60 = v74;
                        v18 = 771;
                        v14 = v75 + 7;
                        goto L_b78;
                    }
                    if (((uint32_t)v70 >> 13) & 1) {
                        v15 = v72;
                        v16 = v71;
                        a3 = v71;
                        goto continue_b9;
                    }
                    v76 = (uint8_t)v70;
                    local_130 = v76;
                    v15 = v72;
                    v60 = (uint32_t)v70;
                    r10 = v16;
                    v16 = v71;
                } else {
                    v76 = (uint8_t)v60;
                    local_130 = v76;
                }
                v77 = (uint32_t)v15 & 0xff;
                v78 = *(uint32_u *)(v5 + ((uint64_t)((uint32_t)v16 & 0xff) << 2));
                if ((int16_t)v78 < 0) {
                    if (v77 < 38) {
                        v16 = v16 | (*(uint64_u *)v14 << ((uint8_t)v15 & 0x3f));
                        v14 = v14 - (((uint32_t)v15 >> 3) & 7) + 7;
                        v15 = (uint32_t)v15 | 0x38;
                    }
                    v16 = v16 >> 8;
                    v79 = *(uint32_u *)(v5 + (((v16 & (((uint64_t)1 << ((uint8_t)(v78 >> 8) & 0x3f)) - 1)) + (v78 >> 16)) << 2));
                    v15 = (uint32_t)v15 - 8;
                } else if (v77 < 31) {
                    v79 = v78;
                    v16 = v16 | (*(uint64_u *)v14 << ((uint8_t)v15 & 0x3f));
                    v14 = v14 - (((uint32_t)v15 >> 3) & 7) + 7;
                    v15 = (uint32_t)v15 | 0x38;
                } else {
                    v79 = v78;
                }
                v80 = (uint32_t)(((uint8_t)v79 > 63 ? v16 : v16 & (shl64(1, (uint8_t)v79) - 1)) >> ((uint8_t)(v79 >> 8) & 0x3f)) + (v79 >> 16);
                if ((int64_t)((uint64_t)v17 - (uint64_t)a4) < (int64_t)(uint64_t)v80) {
                    return __regs(  1,   v20);
                }
                v81 = (uint32_t)v15 - v79;
                v82 = v16 >> ((uint8_t)v79 & 0x3f);
                v83 = (uint32_t)(((uint8_t)v76 > 63 ? r10 : r10 & (shl64(1, (uint8_t)v76) - 1)) >> ((uint8_t)(v60 >> 8) & 0x3f)) + ((uint32_t)v60 >> 16);
                a3 = -(uint64_t)v80;
                v84 = (void *)v17 + v83;
                v85 = v14 - ((v81 >> 3) & 7) + 7;
                r10 = (*(uint64_u *)v14 << ((uint8_t)v81 & 0x3f)) | v82;
                v60 = *(uint32_u *)((void *)a1 + ((v82 & v59) << 2));
                if (v80 < 8) {
                    if (v80 != 1) {
                        v86 = *(uint64_u *)((void *)v17 - v80);
                        v17->f0x0_64 = v86;
                        *(uint64_u *)((void *)v17 + v80) = v86;
                        a3 = (uint64_t)v80 << 1;
                        do {
                            v87 = (void *)v17 + v80;
                            v88 = *(uint64_u *)v87;
                            *(uint64_u *)((void *)v17 + a3) = v88;
                            *(uint64_u *)((void *)v17 + (uint64_t)v80 * 3) = v88;
                            v17 = v87 + v80;
                        } while ((uint64_t)v17 + a3 < (uint64_t)v84);
                        v18 = v80;
                        v68 = v81;
                        v14 = v85;
                        v17 = v84;
                    } else {
                        a3 = (uint64_t)*(uint8_t *)((void *)v17 - v80) * 0x101010101010101;
                        v89 = v_shuffle64x4(zext256_64(a3), zext256_64(a3), 0, 0, 0, 0);
                        *(v256_u *)v17 = v89;
                        if (v83 < 33) {
                            v18 = 0x101010101010101;
                            v20 = trunc128_256(v89);
                            v68 = v81;
                            v14 = v85;
                            v17 = v84;
                        } else {
                            v90 = (void *)v17 + 32;
                            do {
                                *(uint64_u *)v90 = a3;
                                *(uint64_u *)(v90 + 8) = a3;
                                *(uint64_u *)(v90 + 16) = a3;
                                *(uint64_u *)(v90 + 24) = a3;
                                v90 = v90 + 32;
                            } while ((uint64_t)v90 < (uint64_t)v84);
                            v18 = 0x101010101010101;
                            v20 = trunc128_256(v89);
                            v68 = v81;
                            v14 = v85;
                            v17 = v84;
                        }
                    }
                } else {
                    v91 = (void *)v17 - v80;
                    v17->f0x0_64 = *(uint64_u *)v91;
                    v17->f0x8_64 = *(uint64_u *)(v91 + 8);
                    v17->f0x10_64 = *(uint64_u *)(v91 + 16);
                    v17->f0x18_64 = *(uint64_u *)(v91 + 24);
                    v18 = *(uint64_u *)(v91 + 32);
                    v17->f0x20_64 = v18;
                    if (v83 < 41) {
                        v68 = v81;
                        v14 = v85;
                        v17 = v84;
                    } else {
                        v92 = (void *)v17 + 40;
                        do {
                            v93 = v92 - v80;
                            *(uint64_u *)v92 = *(uint64_u *)v93;
                            *(uint64_u *)(v92 + 8) = *(uint64_u *)(v93 + 8);
                            *(uint64_u *)(v92 + 16) = *(uint64_u *)(v93 + 16);
                            *(uint64_u *)(v92 + 24) = *(uint64_u *)(v93 + 24);
                            v18 = *(uint64_u *)(v93 + 32);
                            *(uint64_u *)(v92 + 32) = v18;
                            v92 = v92 + 40;
                        } while ((uint64_t)v92 < (uint64_t)v84);
                        v68 = v81;
                        v14 = v85;
                        v17 = v84;
                    }
                }
            L_b78:
                v15 = v68 | 0x38;
                if ((uint64_t)v14 >= v8) break;
                if ((uint64_t)v17 >= v7) break;
            }
        }
        v94 = r10;
        for (;;) {
            if ((uint64_t)v4 - (uint64_t)v14 < 8) {
                if ((uint8_t)v15 <= 55) {
                    v95 = v15;
                    do {
                        if (v14 == v4) {
                            v21 = v21 + 1;
                            local_140 = v21;
                            if (v21 >= 9) {
                                return __regs(  1,   v20);
                            }
                        } else {
                            r10 = r10 | ((uint64_t)*(uint8_t *)v14 << (v95 & 0x3f));
                            v14 = v14 + 1;
                        }
                        v96 = (uint32_t)v15 + 8;
                        v95 = v96;
                        v15 = v96;
                    } while ((uint8_t)v96 < 56);
                    v15 = v96;
                }
            } else {
                r10 = r10 | (*(uint64_u *)v14 << ((uint8_t)v15 & 0x3f));
                v14 = v14 - (((uint32_t)v15 >> 3) & 7) + 7;
                v15 = (uint32_t)v15 | 0x38;
            }
            v97 = *(uint32_u *)((void *)a1 + ((r10 & v59) << 2));
            v98 = (uint32_t)v15 - v97;
            a3 = r10 >> ((uint8_t)v97 & 0x3f);
            if ((v97 >> 14) & 1) {
                v99 = *(uint32_u *)((void *)a1 + (((a3 & (((uint64_t)1 << ((uint8_t)(v97 >> 8) & 0x3f)) - 1)) + (v97 >> 16)) << 2));
                v19 = v99;
                r10 = a3 >> ((uint8_t)v99 & 0x3f);
                v15 = v98 - v99;
            } else {
                v19 = v97;
                v15 = v98;
                v100 = r10;
                r10 = a3;
                a3 = v100;
            }
            if ((int32_t)v19 < 0) {
                if (v17 == v6) {
                    return __regs(  3,   v20);
                }
                v17->f0x0_8 = (uint8_t)(v19 >> 16);
                v17 = (void *)v17 + 1;
            } else {
                if ((v19 >> 13) & 1) {
                    v16 = r10;
                    r10 = v94;
                    goto continue_b9;
                }
                v101 = ((uint32_t)v19 >> 16) + (uint32_t)(((uint8_t)v19 > 63 ? a3 : a3 & (shl64(1, (uint8_t)v19) - 1)) >> ((uint8_t)(v19 >> 8) & 0x1f));
                if ((int64_t)((uint64_t)v6 - (uint64_t)v17) < v101) {
                    return __regs(  3,   v20);
                }
                v102 = *(uint32_u *)(v5 + ((uint64_t)(uint8_t)r10 << 2));
                if ((int16_t)v102 < 0) {
                    r10 = r10 >> 8;
                    v103 = *(uint32_u *)(v5 + (((r10 & (((uint64_t)1 << ((uint8_t)(v102 >> 8) & 0x3f)) - 1)) + (v102 >> 16)) << 2));
                    v15 = (uint32_t)v15 - 8;
                } else {
                    v103 = v102;
                }
                v104 = v103 >> 16;
                v105 = (uint32_t)(((uint8_t)v103 > 63 ? r10 : r10 & (shl64(1, (uint8_t)v103) - 1)) >> ((uint8_t)(v103 >> 8) & 0x3f)) + v104;
                v94 = (uint64_t)v17 - (uint64_t)a4;
                if (v94 < v105) {
                    return __regs(  1,   v20);
                }
                v106 = (void *)v17 + v101;
                v107 = (void *)v17 - v105;
                v108 = *(uint8_t *)v107;
                v17->f0x0_8 = v108;
                v17->f0x1_8 = *(uint8_t *)(v107 + 1);
                v109 = (void *)v17 + 2;
                do {
                    *(uint8_t *)v109 = *(uint8_t *)(v109 - v105);
                    v109 = v109 + 1;
                } while ((uint64_t)v109 < (uint64_t)v106);
                v15 = (uint32_t)v15 - v103;
                r10 = r10 >> ((uint8_t)v103 & 0x3f);
                v17 = v106;
                v18 = ((uint64_t)v104 & 0xffffffffffffff00) | v108;
            }
        }
    L_b3:
        v110 = (((uint32_t)v26 + 253) >> 3) & 0x1f;
        if (v21 > v110) {
            return __regs(  1,   v20);
        }
        v111 = v14 + (v21 - v110);
        if ((int64_t)((uint64_t)v4 - (uint64_t)v111) < 4) {
            return __regs(  1,   v20);
        }
        v112 = *(uint16_u *)v111;
        if ((*(uint16_u *)(v111 + 2) ^ v112) != 0xffff) {
            return __regs(  1,   v20);
        }
        if ((int64_t)((uint64_t)v6 - (uint64_t)v17) < v112) {
            return __regs(  3,   v20);
        }
        v113 = v111 + 4;
        local_144 = 1;
        if ((int64_t)((uint64_t)v4 - (uint64_t)v113) < v112) {
            v46 = 1;
            break;
        }
        memcpy(v17, v113, v112);
        local_140 = 0;
        v14 = v113 + v112;
        v15 = 0;
        v16 = 0;
        v17 = (void *)v17 + v112;
        a3 = __clobbered_r8;
        v18 = __clobbered_r9;
        r10 = __clobbered_r10;
        v19 = __clobbered_rdx;
        v20 = __clobbered_xmm0;
        v21 = 0;
    continue_b9:
        if (((uint8_t)v27 & 1) != 0) {
            v114 = ((uint32_t)v15 >> 3) & 0x1f;
            if (v21 > v114) {
                return __regs(  1,   v20);
            }
            if (v2 != NULL) {
                *(ptr_u *)v2 = v14 + (v21 - v114) - (uint64_t)a2;
            }
            if (v1 == NULL) {
                if (v17 != v6) {
                    v46 = 2;
                    break;
                }
            } else {
                *(ptr_u *)v1 = (void *)v17 - (uint64_t)a4;
            }
            return __regs(  0,   v20);
        }
    }
    return __regs(  v46,   v20);
}

int32_t sub_1421583b8(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v8, v9, v10, v11, v12, v13, v14, v17, v20, v21, v22, v23, v27, v28, v31, v33, v34, v35,
        v36, v39, v40, v41, v43, v45, v47, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73;
    uint64_t v2, v4, v5, v6, v15, v16, v18, v19, v25, v26, v30, v32, v37, v38, v42, v46, v48;
    bool v3;
    void *v7, *v24, *v29;
    uint8_t v44, v50, v72;
    uint8_t local_108[64];
    uint8_t local_c8[72];

    v1 = a6;
    *(uint64_u *)&local_108[40] = a4;
    memset(local_c8, 0, ((uint64_t)v1 << 2) + 4);
    v2 = a3;
    v3 = a3 == 0;
    if (!v3) {
        v4 = 0;
        do {
            v5 = v4 + 1;
            v6 = (uint64_t)local_108 + ((uint64_t)*(uint8_t *)(a2 + v4) << 2) + 64;
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            v4 = v5;
        } while (v2 != v4);
    }
    v7 = (void *)a8;
    if (v1 < 2) {
        v8 = v1;
    } else {
        v8 = v1;
        for (;;) {
            if (*(uint32_u *)(local_108 + ((uint64_t)v8 << 2) + 64) != 0) break;
            v9 = v8 - 1;
            if (v9 <= 1) {
                v8 = 1;
                break;
            }
            v8 = v9;
        }
    }
    v10 = a5;
    if (v7 == NULL) {
        v11 = v10;
    } else {
        v12 = v8 < v10 ? v8 : v10;
        *(uint32_u *)v7 = v12;
        v11 = v12;
    }
    v13 = *(uint32_u *)local_c8;
    *(uint32_u *)&local_c8[64] = 0;
    *(uint32_u *)&local_c8[68] = v13;
    if (v8 < 2) {
        v14 = 0;
        v15 = 1;
    } else {
        v15 = v8;
        v16 = 0;
        v17 = v13;
        v18 = 0;
        do {
            v19 = (uint64_t)local_108 + (v16 << 2);
            v20 = *(uint32_u *)(v19 + 68);
            v21 = v17 + v20;
            v22 = v20 + (v18 << 1);
            *(uint32_u *)(v19 + 136) = v21;
            v16 = v16 + 1;
            v17 = v21;
            v18 = v22;
        } while (v15 - 1 != v16);
        v14 = v22 << 1;
    }
    v23 = v14 + *(uint32_u *)(local_108 + (v15 << 2) + 64);
    v24 = (void *)a7;
    if (!v3) {
        v25 = 0;
        do {
            v26 = (uint64_t)local_108 + ((uint64_t)*(uint8_t *)(a2 + v25) << 2) + 128;
            v27 = *(uint32_u *)v26;
            *(uint32_u *)v26 = v27 + 1;
            *(uint16_u *)(v24 + ((uint64_t)v27 << 1)) = v25;
            v25 = v25 + 1;
        } while (v2 != v25);
    }
    v28 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
    if (v23 > v28) {
        a2 = NULL;
    } else {
        v29 = v24 + ((uint64_t)*(uint32_u *)&local_c8[64] << 1);
        if (v23 < v28) {
            if (v23 == 0) {
                v30 = 0;
            } else {
                if (v23 != (uint32_t)1 << (((uint8_t)v8 - 1) & 0x1f) || *(uint32_u *)&local_c8[4] != 1) {
                    a2 = NULL;
                    return (uint64_t)a2;
                }
                v30 = *(uint16_u *)v29;
                a2 = NULL;
            }
            v31 = *(uint32_u *)(*(uint64_u *)&local_108[40] + (v30 << 2)) + 257;
            v32 = 1;
            for (;;) {
                a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
                *(uint32_u *)(a1 + ((uint64_t)(uint32_t)(v32 - 1) << 2)) = v31;
                if ((uint32_t)v32 >> ((uint8_t)v11 & 0x1f) == 0) {
                    v32 = (uint32_t)v32 + 1;
                } else {
                    break;
                }
            }
        } else {
            v33 = 0;
            do {
                v34 = v33 + 1;
                v35 = *(uint32_u *)(local_108 + ((uint64_t)v34 << 2) + 64);
                v33 = v34;
            } while (v35 == 0);
            if (v34 <= v11) {
                v36 = v34;
                v37 = (uint32_t)1 << ((uint8_t)v34 & 0x1f);
                v38 = 0;
                v39 = v35;
                do {
                    v40 = v37 - 1;
                    do {
                        *(uint32_u *)(a1 + ((uint64_t)(uint32_t)v38 << 2)) = *(uint32_u *)(*(uint64_u *)&local_108[40] + ((uint64_t)*(uint16_u *)v29 << 2)) + v36 * 257;
                        if ((uint32_t)v38 != v40) goto continue_14215866c;
                        a2 = (void *)((v38 & 0xffffffffffffff00) | 1);
                        if (v11 <= v36) {
                            return (uint64_t)a2;
                        }
                        v41 = v11 - v36;
                        for (;;) {
                            v42 = (uint64_t)(uint32_t)v37 << 2;
                            memcpy(a1 + v42, a1, v42);
                            if (v41 == 1) {
                                return (uint64_t)a2;
                            }
                            v37 = (uint32_t)v37 << 1;
                            v41 = v41 - 1;
                        }
                    continue_14215866c:
                        v29 = v29 + 2;
                        v43 = clz32(v40 ^ (uint32_t)v38);
                        v44 = (uint8_t)v43 ^ 0x1f;
                        v38 = (v44 > 31 ? (uint32_t)v38 : (uint32_t)v38 & (shl32(1, v44) - 1)) | ((uint32_t)1 << ((uint32_t)(((uint64_t)v43 & 0xffffffffffffff00) | v44) & 0x1f));
                        v39 = v39 - 1;
                    } while (v39 != 0);
                    do {
                        v45 = v36 + 1;
                        if (v45 <= v11) {
                            v46 = (uint64_t)(uint32_t)v37 << 2;
                            memcpy(a1 + v46, a1, v46);
                            v37 = (uint32_t)v37 << 1;
                        }
                        v47 = *(uint32_u *)(local_108 + ((uint64_t)v45 << 2) + 64);
                        v36 = v45;
                    } while (v47 == 0);
                    v36 = v45;
                    v39 = v47;
                } while (v36 <= v11);
                v48 = v45;
                v49 = v47;
            } else {
                v48 = v34;
                v38 = 0;
                v49 = v35;
            }
            v50 = (uint8_t)v11 & 0x1f;
            *(uint32_u *)&local_108[56] = (uint8_t)v11 > 31 ? 0xffffffff : shl32(1, (uint8_t)v11) - 1;
            v51 = shl32(1, v50);
            v52 = 0xffffffff;
            v53 = 0;
            for (;;) {
                v54 = (uint32_t)v48 - v11;
                v55 = (uint32_t)1 << ((uint8_t)v54 & 0x1f);
                *(uint32_u *)&local_108[36] = v54;
                *(uint32_u *)&local_108[60] = v54 * 257;
                *(uint32_u *)&local_108[52] = v48 + 1;
                v56 = ~((uint32_t)0xffffffff << ((uint8_t)v48 & 0x1f));
                v57 = v52;
                v58 = v51;
                do {
                    v59 = (uint32_t)v38 & *(uint32_u *)&local_108[56];
                    if (v59 != v57) {
                        if (v49 >= v55) {
                            v60 = *(uint32_u *)&local_108[36];
                            v61 = v55;
                        } else {
                            v62 = *(uint32_u *)&local_108[52];
                            v63 = v49;
                            v64 = *(uint32_u *)&local_108[36];
                            do {
                                v65 = v64 + 1;
                                v66 = (v63 << 1) + *(uint32_u *)(local_108 + ((uint64_t)v62 << 2) + 64);
                                v67 = (uint32_t)1 << ((uint8_t)v65 & 0x1f);
                                v62 = v62 + 1;
                                v63 = v66;
                                v64 = v65;
                            } while (v63 < v67);
                            v60 = v65;
                            v61 = v67;
                        }
                        *(uint32_u *)(a1 + ((uint64_t)v59 << 2)) = (v58 << 16) | v11 | (v60 << 8) | 0xc000;
                        v51 = v61 + v58;
                        v52 = v59;
                    } else {
                        v51 = v58;
                        v52 = v57;
                        v58 = v53;
                    }
                    v68 = *(uint32_u *)(*(uint64_u *)&local_108[40] + ((uint64_t)*(uint16_u *)v29 << 2)) + *(uint32_u *)&local_108[60];
                    v69 = lshr32((uint32_t)v38, v50) + v58;
                    do {
                        v70 = v69 + v55;
                        *(uint32_u *)(a1 + ((uint64_t)v69 << 2)) = v68;
                        v69 = v70;
                    } while (v69 < v51);
                    if ((uint32_t)v38 == v56) {
                        a2 = (void *)((v38 & 0xffffffffffffff00) | 1);
                        return (uint64_t)a2;
                    }
                    v53 = v58;
                    v29 = v29 + 2;
                    v71 = clz32((uint32_t)v38 ^ v56);
                    v72 = (uint8_t)v71 ^ 0x1f;
                    v38 = (v72 > 31 ? (uint32_t)v38 : (uint32_t)v38 & (shl32(1, v72) - 1)) | ((uint32_t)1 << ((uint32_t)(((uint64_t)v71 & 0xffffffffffffff00) | v72) & 0x1f));
                    v57 = v52;
                    v58 = v51;
                    v49 = v49 - 1;
                } while (v49 != 0);
                do {
                    v48 = (uint32_t)v48 + 1;
                    v73 = *(uint32_u *)(local_108 + (v48 << 2) + 64);
                } while (v73 == 0);
                v49 = v73;
            }
        }
    }
    return (uint64_t)a2;
}

int32_t sub_142158744(struct s_142157654_0 *a1, void *a2, uint64_t a3, struct s_142157654_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int16_t v1;
    uint32_t v2, v3, v10;
    void *v4, *v5, *v9, *v11;
    uint64_t v6, v7, v8;
    uint64_t local_38;

    if (a3 < 6) {
        return 1;
    }
    v1 = bswap16(*(uint16_u *)a2);
    if (((uint8_t)v1 & 0x20) != 0) {
        return 1;
    }
    if (v1 < 0) {
        return 1;
    }
    v2 = ((uint32_t)(uint16_t)v1 * 2115) >> 16;
    v3 = (((uint32_t)(uint16_t)((uint16_t)v1 - v2) >> 1) + v2) >> 4;
    if ((uint16_t)(v3 - (v3 << 5) + (uint16_t)v1) != 0 || ((uint32_t)(uint16_t)v1 & 0xf00) != 2048) {
        return 1;
    }
    v4 = (void *)a7;
    v5 = a2 + 2;
    ((__regs_t (*)(FD_ANYARGS))sub_142157654)(a1, v5, a2 + a3 - (uint64_t)v5 - 4, a4, a5, &local_38, v4,   &v6);
    if ((uint32_t)v6 != 0) {
        return v6;
    }
    v7 = local_38;
    v8 = sub_14217e720(1, a4);
    v9 = v5 + v7;
    if ((uint32_t)v8 != bswap32(*(uint32_u *)v9)) {
        v10 = 1;
    } else {
        v11 = (void *)a6;
        if (v11 == NULL) {
            v10 = 0;
        } else {
            *(ptr_u *)v11 = v9 - (uint64_t)a2 + 4;
            v10 = 0;
        }
    }
    return v10;
}

int32_t sub_14215885e(struct s_142157654_0 *a1, void *a2, uint64_t a3, struct s_142157654_3 *a4, uint64_t a5, uint64_t a6)
{
    return sub_142158744(a1, a2, a3, a4, a5, 0, a6);
}
