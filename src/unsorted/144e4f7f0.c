#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e4f7f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140013e00.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/140065eb0.h"
#include "unsorted/140065ec0.h"
#include "unsorted/14007a980.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401a3710.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/1435cc890.h"
#include "unsorted/144dd4820.h"
#include "unsorted/144dd4830.h"
#include "unsorted/144dd4840.h"
#include "unsorted/144dd4860.h"
#include "unsorted/144e50cb0.h"
#include "unsorted/144e50cc0.h"
#include "unsorted/144e50d50.h"
#include "unsorted/144e50e20.h"
#include "unsorted/144eab380.h"
#include "unsorted/144f90330.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

uint64_t sub_144e4f7f0(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint64_t v1, v7, v27, v29, v30, v36, v37, v38, v44, v46, v57, v62, v70, v81, v86, v90, v91, v93, v95,
        v104, v110, v114, v118, v119, v126;
    uint32_t v2, v20, v24, v25, v28, v35, v45, v48, v50, v51, v53, v56, v59, v60, v61, v63, v64, v68,
        v69, v73, v74, v75, v76, v78, v80, v83, v85, v87, v88, v94, v103, v106, v108, v112, v113, v115,
        v116, v120, v123, v124, v125, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138;
    float v3, v4, v17, v19, v21, v52, v65, v84, v92, v96, v97, v98, v100;
    uint128_t v5, v16, v18, v22, v23, v26, v31, v32, v39, v40, v41, v43, v47, v54, v55, v58, v66, v67,
        v71, v77, v79, v82, v101, v102, v105, v107, v109, v111;
    void *v6, *v8, *v72, *v89, *v117;
    struct s_144e4f7f0_32 *v9;
    struct s_144e4f7f0_33 *v10;
    uint16_t v11, v34;
    uint8_t v12, v13, v15, v49;
    struct s_144e4f7f0_34 *v14;
    int16_t v33, v42;
    bool v99;
    struct s_144e4f7f0_37 *v121;
    struct s_144e4f7f0_38 *v122;
    uint32_t local_2b244;
    uint64_t local_2b240;
    uint32_t local_2b234;
    uint32_t local_2b230;
    uint32_t local_2b22c;
    uint64_t local_2b228;
    uint32_t local_2b220;
    uint32_t local_2b21c;
    uint8_t local_2b218[16];
    uint8_t local_2b208[192];
    uint128_t local_2b148;
    uint128_t local_2b138;
    uint128_t local_2b128;
    uint8_t local_2b118[24];
    uint8_t local_2b100[47112];
    uint8_t local_1f8f8[40968];
    uint8_t local_158f0[43016];
    uint8_t local_b0e8[45056];

    __chkstk();
    *(uint64_u *)&local_2b208[152] = a3;
    *(uint64_u *)&local_2b100[47104] = 512;
    *(uint64_u *)&local_2b118[16] = 512;
    *(uint64_u *)&local_1f8f8[40960] = 512;
    *(uint64_u *)&local_158f0[43008] = 512;
    if (a2 == 0) {
        return 512;
    }
    v1 = *(int32_u *)&g_14a210d10;
    v2 = *(uint32_u *)&g_148981fdc;
    v3 = *(float_u *)&g_148981fd8;
    v4 = *(float_u *)&g_148981fe0;
    *(uint64_u *)&local_2b208[160] = a4;
    local_2b230 = 0;
    local_2b228 = 0;
    local_2b22c = 0;
    local_2b234 = 0;
    local_2b240 = (uint64_t)a1;
    v5 = *(uint128_t *)(g_14a94bca0 + v1 * 1840);
    local_2b21c = v2;
    v6 = (void *)((uint64_t)a2 << 5);
    *(ptr_u *)&local_2b208[168] = v6;
    *(uint128_t *)&local_2b208[176] = v5;
    v7 = 0;
    do {
        v8 = a1 + v7;
        v9 = *(ptr_u *)(v8 + 8);
        v10 = *(ptr_u *)v8;
        if (v10 == NULL) {
            v6 = (void *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
        } else {
            v6 = (void *)(((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v9 == NULL));
        }
        if ((uint8_t)(uint64_t)v6 != 0) goto continue_b5;
        v11 = *(uint16_u *)(v8 + 28);
        if (v10->f0x8_16 <= v11 || v9->f0x8_16 <= v11) goto continue_b5;
        if (v10->f0x18_16 <= v11) goto continue_b5;
        v12 = *(uint8_t *)(v8 + 30);
        if (v12 == 0) {
            v6 = (void *)(uint64_t)v12;
            goto continue_b5;
        }
        v13 = *(uint8_t *)(v8 + 31);
        v14 = *(ptr_u *)(v8 + 16);
        v15 = v13 & 1;
        v16 = sub_144e50940(v10, v9, v11, v15, local_2b208, (float)(int32_t)(uint32_t)v12 * 0.003921569f, a9);
        if (v3 != 0.0f) {
            v17 = *(float_u *)&local_2b208[116];
            *(float_u *)&local_2b208[116] = f32_fma(v3, *(float_u *)&g_146b52074 - v17, v17);
            v18 = *(uint128_t *)&local_2b208[16];
            *(uint128_t *)&local_2b208[16] = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)&g_1488cd8e0, v18), v18);
        }
        if (v4 != 0.0f) {
            v19 = *(float_u *)&local_2b208[116];
            *(float_u *)&local_2b208[116] = f32_fma(v4, as_f32(local_2b21c) - v19, v19);
        }
        v20 = *(uint32_u *)(v8 + 24);
        if (v20 != 0) {
            *(uint128_t *)&local_2b208[16] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v20)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        }
        if (!(as_f32((uint32_t)v16) > 0.0f)) {
            if (!(*(float_u *)&local_2b208[116] > 0.0f)) {
                v6 = (void *)(uint64_t)v20;
                goto continue_b5;
            }
        }
        sub_144e50640(local_2b208);
        if (v9->f0x130_16 == 0) {
            v21 = 1.0f;
        } else {
            v22 = sub_144e507f0(local_2b208);
            local_2b138 = *(uint128_t *)&local_2b208[176];
            if ((uint8_t)sub_144e50760(local_2b208, v22, &local_2b138) != 0) {
                v21 = -1.0f;
            } else {
                v21 = 1.0f;
            }
        }
        if (v10->f0x88_16 == 0) {
            v23 = 0;
        } else {
            v24 = *(uint32_u *)(v10->f0x80_64 + ((uint64_t)v11 << 2));
            if (v24 == 0) {
                v23 = 0;
            } else {
                v25 = (uint32_t)sub_144e50630((uint16_t)v24);
                v26 = *(uint32_u *)(v14->f0x10_64 + ((uint64_t)v25 << 2));
                v27 = v14->f0x0_64 + (v25 << 4);
                v28 = *(uint32_u *)(v27 + 12);
                local_2b148 = *(uint128_t *)v27;
                sub_144e506f0(local_2b218, &local_2b148, v28, v26);
                v23 = *(uint128_t *)local_2b218;
            }
        }
        if (v10->f0x98_16 == 0) {
            local_2b244 = 255;
        } else {
            local_2b244 = *(uint8_t *)(v10->f0x90_64 + v11);
        }
        v29 = sub_144dd4820();
        v30 = (uint64_t)v11 << 1;
        v31 = *(uint16_u *)(v9->f0x50_64 + v30);
        __unknown("unlifted vcvtph2ps",   v31,   &v32);
        if ((v13 & 4) != 0) {
            v33 = *(uint16_u *)(v9->f0x80_64 + v30);
            if (v33 < 0) {
                v34 = *(uint16_u *)(v9->f0x60_64 + v30);
                sub_140013e00(local_2b218, (uint32_t)1 << ((uint8_t)(v34 >> 8) & 0x1f), (uint32_t)1 << ((uint8_t)v34 & 0x1f), v32, *(uint16_u *)(v9->f0x70_64 + v30));
                v35 = (uint32_t)(uint16_t)v33 & 0x7fff;
                v36 = *(uint64_u *)local_2b218;
            } else {
                v35 = 0xffff;
                v36 = 0;
            }
        } else {
            v37 = v9->f0x0_64 + (uint64_t)v11 * 12;
            v38 = *(uint64_u *)(v37 + 4);
            v39 = *(uint32_u *)v37;
            __unknown("unlifted vcvtph2ps",   v31,   &v40);
            v41 = v_shuffle32x4(v_shuffle32x4(insert128(v39, v38, 64, 64), (uint128_t)v38, 0, 2, 5, 7), v39, 0, 1, 2, 4);
            if (!(as_f32((uint32_t)v40) > 0.0f)) {
                if ((uint8_t)v29 != 0) {
                    *(uint128_t *)local_2b118 = v41;
                    if ((uint8_t)sub_1435a5c00(local_2b118) == 0) {
                        v36 = 0;
                    } else {
                        sub_1435a5cb0(local_2b218);
                        v36 = *(uint64_u *)local_2b218;
                    }
                    v35 = 0xffff;
                    a1 = (void *)local_2b240;
                } else {
                    v35 = 0xffff;
                    v36 = 0;
                }
            } else {
                v42 = *(uint16_u *)(v9->f0x80_64 + v30);
                __unknown("unlifted vcvtph2ps",   v_shuffle16x8(insert128(v40, *(uint16_u *)(v9->f0x70_64 + v30), 0, 16), insert128(v40, *(uint16_u *)(v9->f0x60_64 + v30), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11),   &v43);
                if (v42 < 0) {
                    v35 = (uint32_t)(uint16_t)v42 & 0x7fff;
                    v36 = v43;
                } else {
                    v44 = sub_144dd4830();
                    if (v15 != 0) {
                        if (v9->f0xb8_16 <= v11) {
                            v35 = 0xffff;
                        } else {
                            v45 = *(uint32_u *)(v9->f0xb0_64 + ((uint64_t)v11 << 2));
                            v44 = (uint16_t)v45 != 0xffff ? v45 >> 16 : (uint32_t)v44;
                            v35 = (uint16_t)v45 == 0xffff ? 0xffff : v45;
                        }
                    } else {
                        v35 = 0xffff;
                    }
                    if ((uint8_t)v29 != 0) {
                        local_2b128 = v41;
                        v46 = sub_1435a5c00(&local_2b128);
                        local_2b220 = (uint32_t)sub_144dd4840();
                        if ((uint8_t)v46 == 0) {
                            v47 = 0x3f800000;
                        } else {
                            ((void (*)(FD_ANYARGS))sub_1435a5c50)(  &v47);
                            v43 = 0x4040000000000000;
                        }
                        v48 = local_2b220;
                        v35 = v35;
                    } else {
                        v48 = (uint32_t)sub_144dd4840();
                        v47 = 0x3f800000;
                    }
                    sub_144dd4860(local_2b218, (uint32_t)v44, (uint16_t)v42, 0, (uint32_t)(v43 >> 32), as_f32((uint32_t)v47) * as_f32((uint32_t)v32), (uint32_t)v43, v48, 0);
                    v36 = *(uint64_u *)local_2b218;
                }
                a1 = (void *)local_2b240;
            }
        }
        v49 = *(uint8_t *)(v10->f0x30_64 + v11);
        v50 = ((uint32_t)((v49 & 0x10) | ((v49 >> 4) & 0xe) | ((v49 >> 3) & 1)) << 24) | (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(*(uint128_t *)&local_2b208[16], 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400);
        v51 = *(uint32_u *)&local_2b208[132];
        if (v51 != 2) {
            if (v51 == 4) {
                v52 = v21 * *(float_u *)&local_2b208[64];
                v53 = local_2b22c;
                v54 = *(uint128_t *)local_2b208;
                v55 = *(uint128_t *)&local_2b208[32];
                v56 = ((uint32_t)(uint16_t)v35 << 8) + local_2b244;
                local_2b22c = v53 + 1;
                v57 = (uint64_t)local_158f0 + (uint64_t)v53 * 84;
                *(uint64_u *)v57 = v54;
                *(uint32_u *)(v57 + 8) = (uint32_t)(v54 >> 64);
                *(float_u *)(v57 + 12) = v52;
                v58 = *(uint128_t *)&local_2b208[48];
                *(uint64_u *)(v57 + 16) = v55;
                *(uint32_u *)(v57 + 24) = (uint32_t)(v55 >> 64);
                *(uint128_u *)(v57 + 56) = v23;
                *(uint32_u *)(v57 + 28) = v56;
                v59 = *(uint32_u *)&local_2b208[112];
                *(uint64_u *)(v57 + 32) = v58;
                *(uint32_u *)(v57 + 40) = (uint32_t)(v58 >> 64);
                v60 = *(uint32_u *)&local_2b208[68];
                *(uint32_u *)(v57 + 44) = v59;
                *(uint32_u *)(v57 + 48) = v60;
                *(uint32_u *)(v57 + 72) = v50;
                *(uint64_u *)(v57 + 76) = v36;
                if (v53 != 511) {
                    v6 = (void *)(uint64_t)v50;
                    goto continue_b5;
                }
                v61 = *(uint32_u *)(a8 + 8);
                v62 = a7 + 8;
                v63 = *(uint32_u *)v62;
                *(uint32_u *)v62 = v63 + 512;
                local_2b22c = 0;
                v64 = v61 - v63;
                if (v61 <= v63) {
                    v6 = (void *)512;
                    goto continue_b5;
                }
                v6 = (void *)memcpy((uint64_t)v63 * 84 + a5, local_158f0, (v64 < 512 ? v64 : 512) * 84);
                goto continue_b5;
            }
            if (v51 == 1) {
                v65 = v21 * *(float_u *)&local_2b208[64];
                v66 = *(uint128_t *)local_2b208;
                v67 = *(uint128_t *)&local_2b208[32];
                v68 = local_2b230;
                v69 = ((uint32_t)(uint16_t)v35 << 8) + local_2b244;
                local_2b230 = v68 + 1;
                v70 = (uint64_t)local_1f8f8 + (uint64_t)v68 * 80;
                *(uint64_u *)v70 = v66;
                *(uint32_u *)(v70 + 8) = (uint32_t)(v66 >> 64);
                *(float_u *)(v70 + 12) = v65;
                *(uint64_u *)(v70 + 16) = v67;
                *(uint32_u *)(v70 + 24) = (uint32_t)(v67 >> 64);
                v71 = *(uint128_t *)&local_2b208[48];
                *(uint32_u *)(v70 + 28) = *(uint32_u *)&local_2b208[68];
                *(uint128_u *)(v70 + 52) = v23;
                *(uint32_u *)(v70 + 44) = v69;
                *(uint64_u *)(v70 + 32) = v71;
                *(uint32_u *)(v70 + 40) = (uint32_t)(v71 >> 64);
                *(uint32_u *)(v70 + 68) = v50;
                *(uint64_u *)(v70 + 72) = v36;
                if (v68 != 511) {
                    v6 = (void *)(uint64_t)v50;
                    goto continue_b5;
                }
                v72 = (void *)a7;
                v73 = *(uint32_u *)a8;
                v74 = *(uint32_u *)v72;
                *(uint32_u *)v72 = v74 + 512;
                local_2b230 = 0;
                v75 = v73 - v74;
                if (v73 <= v74) {
                    v6 = (void *)512;
                    goto continue_b5;
                }
                v6 = (void *)memcpy((uint64_t)v74 * 80 + *(uint64_u *)&local_2b208[152], local_1f8f8, (v75 < 512 ? v75 : 512) * 80);
                goto continue_b5;
            }
            if (v51 != 32) {
                v6 = (void *)(uint64_t)v50;
                goto continue_b5;
            }
            v76 = local_2b234;
            v77 = *(uint128_t *)local_2b208;
            v78 = *(uint32_u *)&local_2b208[64];
            v79 = *(uint128_t *)&local_2b208[32];
            v80 = ((uint32_t)(uint16_t)v35 << 8) + local_2b244;
            local_2b234 = v76 + 1;
            v81 = (uint64_t)local_b0e8 + (uint64_t)v76 * 88;
            *(uint64_u *)v81 = v77;
            *(uint32_u *)(v81 + 8) = (uint32_t)(v77 >> 64);
            *(uint32_u *)(v81 + 12) = v78;
            *(uint64_u *)(v81 + 16) = v79;
            *(uint32_u *)(v81 + 24) = (uint32_t)(v79 >> 64);
            v82 = *(uint128_t *)&local_2b208[48];
            v83 = *(uint32_u *)&local_2b208[68];
            *(uint128_u *)(v81 + 48) = v23;
            *(uint64_u *)(v81 + 32) = v82;
            *(uint32_u *)(v81 + 40) = (uint32_t)(v82 >> 64);
            *(uint32_u *)(v81 + 64) = v83;
            v84 = f32_max_x86(0.001f, *(float_u *)&local_2b208[112]);
            *(float_u *)(v81 + 28) = f32_max_x86(0.001f, *(float_u *)&local_2b208[108]);
            *(float_u *)(v81 + 44) = v84;
            *(uint32_u *)(v81 + 72) = v50;
            *(uint32_u *)(v81 + 76) = v80;
            *(uint64_u *)(v81 + 80) = v36;
            if (v76 != 511) {
                v6 = (void *)(uint64_t)v50;
                goto continue_b5;
            }
            v85 = *(uint32_u *)(a8 + 12);
            v86 = a7 + 12;
            v87 = *(uint32_u *)v86;
            *(uint32_u *)v86 = v87 + 512;
            local_2b234 = 0;
            v88 = v85 - v87;
            if (v85 <= v87) {
                v6 = (void *)512;
                a1 = (void *)local_2b240;
                goto continue_b5;
            }
            v89 = (void *)((uint64_t)v87 * 88 + a6);
            v90 = (uint64_t)local_b0e8;
            v91 = (v88 < 512 ? v88 : 512) * 88;
            v6 = (void *)memcpy(v89, v90, v91);
        } else {
            v92 = *(float_u *)&local_2b208[84];
            v93 = local_2b228;
            v94 = v93 + 1;
            v95 = (uint32_t)v93;
            v96 = *(float_u *)&local_2b208[80] - v92;
            v97 = 1.0f / v96;
            v98 = f32_sqrt(f32_fma(-v92, v92, 1.0f));
            v99 = v94 == 512;
            if (!v99 && v96 > 1e-6f) {
                v100 = v21 * *(float_u *)&local_2b208[64];
                v101 = *(uint128_t *)local_2b208;
                v102 = *(uint128_t *)&local_2b208[32];
                v103 = ((uint32_t)(uint16_t)v35 << 8) + local_2b244;
                v104 = (uint64_t)local_2b100 + v95 * 92;
                *(uint64_u *)v104 = v101;
                *(uint32_u *)(v104 + 8) = (uint32_t)(v101 >> 64);
                *(float_u *)(v104 + 12) = v100;
                v105 = *(uint128_t *)&local_2b208[48];
                *(uint64_u *)(v104 + 16) = v102;
                *(uint32_u *)(v104 + 24) = (uint32_t)(v102 >> 64);
                *(uint128_u *)(v104 + 64) = v23;
                *(uint32_u *)(v104 + 28) = v103;
                *(uint64_u *)(v104 + 32) = v105;
                *(uint32_u *)(v104 + 40) = (uint32_t)(v105 >> 64);
                *(float_u *)(v104 + 44) = v92;
                *(float_u *)(v104 + 48) = v98;
                v106 = *(uint32_u *)&local_2b208[68];
                *(float_u *)(v104 + 52) = v97;
                *(uint32_u *)(v104 + 56) = v106;
                *(uint32_u *)(v104 + 80) = v50;
                *(uint64_u *)(v104 + 84) = v36;
                local_2b228 = v94;
                v6 = (void *)(uint64_t)v94;
                goto continue_b5;
            }
            v107 = *(uint128_t *)&local_2b208[32];
            v108 = ((uint32_t)(uint16_t)v35 << 8) + local_2b244;
            v109 = *(uint128_t *)local_2b208;
            v110 = (uint64_t)local_2b100 + v95 * 92;
            *(uint64_u *)v110 = v109;
            *(uint32_u *)(v110 + 8) = (uint32_t)(v109 >> 64);
            *(float_u *)(v110 + 12) = v21 * *(float_u *)&local_2b208[64];
            v111 = *(uint128_t *)&local_2b208[48];
            *(uint64_u *)(v110 + 16) = v107;
            *(uint32_u *)(v110 + 24) = (uint32_t)(v107 >> 64);
            *(uint128_u *)(v110 + 64) = v23;
            *(uint32_u *)(v110 + 28) = v108;
            *(uint64_u *)(v110 + 32) = v111;
            *(uint32_u *)(v110 + 40) = (uint32_t)(v111 >> 64);
            *(float_u *)(v110 + 44) = v92;
            *(float_u *)(v110 + 48) = v98;
            v112 = *(uint32_u *)&local_2b208[68];
            *(uint32_u *)(v110 + 52) = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v96), 0, 32), insert128(0x3f800000, as_u32(v97), 0, 32), u128(0x4974240049742400, 0x4974240049742400));
            *(uint32_u *)(v110 + 56) = v112;
            *(uint32_u *)(v110 + 80) = v50;
            *(uint64_u *)(v110 + 84) = v36;
            if (!v99) {
                local_2b228 = v94;
                v6 = (void *)(uint64_t)v94;
                a1 = (void *)local_2b240;
                goto continue_b5;
            }
            v113 = *(uint32_u *)(a8 + 4);
            v114 = a7 + 4;
            v115 = *(uint32_u *)v114;
            *(uint32_u *)v114 = v115 + 512;
            local_2b228 = 0;
            v116 = v113 - v115;
            if (v113 <= v115) {
                v6 = (void *)512;
                a1 = (void *)local_2b240;
                goto continue_b5;
            }
            v117 = (void *)((uint64_t)v115 * 92 + *(uint64_u *)&local_2b208[160]);
            v118 = (uint64_t)local_2b100;
            v119 = (v116 < 512 ? v116 : 512) * 92;
            v6 = (void *)memcpy(v117, v118, v119);
        }
        a1 = (void *)local_2b240;
    continue_b5:
        v7 = v7 + 32;
    } while (*(uint64_u *)&local_2b208[168] != v7);
    v120 = local_2b230;
    v121 = (struct s_144e4f7f0_37 *)a7;
    v122 = (struct s_144e4f7f0_38 *)a8;
    if (v120 != 0) {
        v123 = v122->f0x0_32;
        v124 = v121->f0x0_32;
        v121->f0x0_32 = v124 + v120;
        v125 = v123 - v124;
        if (v123 <= v124) {
            v6 = (void *)(uint64_t)v125;
        } else {
            v126 = v120 < v125 ? v120 : v125;
            v6 = (void *)memcpy(*(uint64_u *)&local_2b208[152] + (uint64_t)v124 * 80, local_1f8f8, (v126 << 4) + (v126 << 6));
        }
    }
    v127 = local_2b234;
    v128 = local_2b22c;
    v129 = local_2b228;
    if (v129 != 0) {
        v130 = v122->f0x4_32;
        v131 = v121->f0x4_32;
        v121->f0x4_32 = v131 + v129;
        v132 = v130 - v131;
        if (v130 <= v131) {
            v6 = (void *)(uint64_t)v132;
        } else {
            v6 = (void *)memcpy(*(uint64_u *)&local_2b208[160] + (uint64_t)v131 * 92, local_2b100, (uint64_t)(v129 < v132 ? v129 : v132) * 92);
        }
    }
    if (v128 != 0) {
        v133 = v122->f0x8_32;
        v134 = v121->f0x8_32;
        v121->f0x8_32 = v134 + v128;
        v135 = v133 - v134;
        if (v133 <= v134) {
            v6 = (void *)(uint64_t)v135;
        } else {
            v6 = (void *)memcpy(a5 + (uint64_t)v134 * 84, local_158f0, (uint64_t)(v128 < v135 ? v128 : v135) * 84);
        }
    }
    if (v127 != 0) {
        v136 = v122->f0xc_32;
        v137 = v121->f0xc_32;
        v121->f0xc_32 = v137 + v127;
        v138 = v136 - v137;
        if (v136 <= v137) {
            v6 = (void *)(uint64_t)v138;
        } else {
            v6 = (void *)memcpy(a6 + (uint64_t)v137 * 88, local_b0e8, (uint64_t)(v127 < v138 ? v127 : v138) * 88);
        }
    }
    return (uint64_t)v6;
}

int16_t sub_144e50630(uint16_t a1)
{
    return a1;
}

int32_t sub_144e50640(struct s_144e50640_0 *a1)
{
    uint32_t v1, v3;
    uint128_t v2;

    v1 = a1->f0x84_32;
    if (v1 != 2) {
        if (v1 != 4) {
            return v1;
        }
        v2 = sub_144e50740(a1->f0x70_32, (uint8_t)((a1->f0x80_32 >> 17) & 1));
        v3 = 273;
    } else {
        v2 = sub_144e506a0(a1->f0x50_32, a1->f0x54_32, a1->f0x68_32);
        v3 = v1;
    }
    a1->f0x44_f32 = as_f32((uint32_t)v2) * a1->f0x44_f32;
    return v3;
}

float sub_144e506a0(float a1, float a2, float a3)
{
    float v1, v2, v3;

    v1 = 1.0f - a2;
    if (1e-5f > v1) {
        v2 = 1e-5f;
    } else {
        v2 = v1;
    }
    v3 = (v2 + v2) / (f32_fma(a1 - a2, 0.33333334f, 1.0f - a1) * v1);
    return f32_fma(1.0f - v3, a3, v3);
}

uint128_t sub_144e506f0(void *a1, void *a2, float a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4;

    v1 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)a4 & 0x7fffffff), 0.0001f));
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = rcpps(v2);
    v4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), v_shuffle32x4(*(uint128_t *)a2, insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4), 0.0f) + a3), 0, 32), 0, 1, 2, 4));
    *(uint128_u *)a1 = v4;
    return v4;
}

float sub_144e50740(float a1, uint8_t a2)
{
    uint32_t v1;
    float v2;

    if (a2 == 0) {
        v1 = 0x3f800000;
    } else {
        v2 = a1 + 1.0f;
        v1 = as_u32(1.0f / (v2 * v2));
    }
    return as_f32(v1);
}

int8_t sub_144e50760(struct s_144e50760_0 *a1, uint128_t a2, void *a3)
{
    struct s_144e50760_32 *v1;
    uint8_t v2, v8;
    uint128_t v3, v4, v5, v6, v7;

    v1 = *(ptr_u *)&g_148fdc570;
    if (v1->f0x340_64 != 0) {
        v2 = v1->f0xc_8;
    } else {
        v2 = 0;
    }
    if ((v2 & 1) != 0 && a1->f0x84_32 - 1 <= 1) {
        v3 = *(uint128_t *)a3;
        v4 = sub_144f90d10(a1, a2, v1->f0x34_32);
        v5 = v_fsub32x4(*(uint128_t *)a1, v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v4) * as_f32((uint32_t)v4) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    } else {
        v8 = 0;
    }
    return v8;
}

float sub_144e507f0(struct s_144e507f0_0 *a1)
{
    uint32_t v1, v4, v6;
    uint128_t v2;
    bool v3;
    float v5;
    uint64_t v7;
    uint8_t v8;

    v1 = a1->f0x7c_32;
    if ((uint8_t)sub_140065eb0(v1) != 0) {
        v2 = sub_140065ec0((uint8_t)v1 & 1, (uint8_t)((v1 & 2) >> 1), a1->f0x78_32);
    } else {
        v2 = 0x3f800000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0;
    if (v3) {
        v4 = *(uint32_u *)&g_14ab4a7cc;
    } else {
        v4 = *(uint32_u *)&g_14ab4910c;
    }
    if (v3) {
        v5 = *(float_u *)&g_14ab4a7c8;
    } else {
        v5 = *(float_u *)&g_14ab49108;
    }
    v6 = a1->f0x7c_32;
    v7 = sub_144eab530(v6);
    if ((uint8_t)v7 == 0) {
        v4 = 0x3f800000;
        if (!(as_f32(v4) > as_f32((uint32_t)v2))) {
            v2 = v4;
        }
        return as_f32((uint32_t)v2) * a1->f0x40_f32;
    }
    if (as_f32(v4) != 1.0f) {
        v8 = 1;
    } else {
        v8 = v5 != 1.0f;
    }
    if (v8 == 0) {
        v4 = 0x3f800000;
        if (!(as_f32(v4) > as_f32((uint32_t)v2))) {
            v2 = v4;
        }
        return as_f32((uint32_t)v2) * a1->f0x40_f32;
    }
    if (((uint8_t)v6 & 1) == 0) {
        v4 = as_u32(f32_max_x86(as_f32(v4), v5));
    }
    if (((uint8_t)v6 & 2) != 0) {
        v4 = as_u32(v5);
    }
    if (!(as_f32(v4) > as_f32((uint32_t)v2))) {
        v2 = v4;
    }
    return as_f32((uint32_t)v2) * a1->f0x40_f32;
}

float sub_144e50940(struct s_144e50940_0 *a1, struct s_144e50940_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t xmm10;
    float v1, v2, v4, v5, v7, v10, v13, v15;
    struct s_144e50940_32 *v3;
    bool v6;
    uint64_t v8, v14, v16, v17, v18, v21, v22;
    uint32_t v9, v24, v26;
    uint128_t v11, v12, v19, v23, v25;
    uint8_t v20;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    if (a7 != 0) {
        v1 = *(float_u *)&g_148981fd4;
    } else {
        v1 = 1.0f;
    }
    v2 = as_f32(a6);
    v3 = (struct s_144e50940_32 *)a5;
    v4 = *(float_u *)&g_148981fd8;
    v5 = *(float_u *)&g_148981fd0;
    v6 = a4 != 0;
    v7 = *(float_u *)(v6 ? (uint64_t)&g_148981fac : (uint64_t)&g_148981f9c);
    if (v6) {
        v8 = a3;
        v9 = (*(uint32_u *)(a2->f0x40_64 + (v8 << 2)) >> 22) & 7;
        if (v9 > 5) {
            v10 = 1.0f;
        } else {
            v10 = *(float_u *)(g_148981fe4 + ((uint64_t)v9 << 2));
        }
        v11 = *(uint128_t *)&g_148981fa0;
        v12 = *(uint128_t *)&g_148981fc0;
        v13 = v5 * v10;
    } else {
        v8 = a3;
        v11 = *(uint128_t *)&g_148981f90;
        v12 = *(uint128_t *)&g_148981fb0;
        v13 = v5;
    }
    v14 = v8 << 2;
    v15 = v7 * v2 * *(float_u *)(a2->f0x20_64 + v14);
    v16 = v8 * 12;
    v17 = a2->f0x0_64 + v16;
    v18 = *(uint64_u *)(v17 + 4);
    v19 = *(uint32_u *)v17;
    v20 = *(uint8_t *)(a2->f0x90_64 + v8);
    local_98 = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(a2->f0x10_64 + v14))), v_fmul32x4(v11, u128(0x3b8080813b808081, 0x3b8080813b808081)), v12);
    local_a8 = v_shuffle32x4(v_shuffle32x4(insert128(v19, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7), v19, 0, 1, 2, 4);
    sub_144e50c70(v3, v20, 0, &local_a8, &local_98, v15);
    v3->f0x7c_64 = 0;
    if (!f32_lessgreater(v4, 0.0f) && !f32_unordered(v4, 0.0f) && 0.0f >= v15) {
        return 0.0f;
    }
    v21 = a1->f0x0_64 + v16;
    v22 = *(uint64_u *)(v21 + 4);
    v23 = *(uint32_u *)v21;
    if (a1->f0x68_16 <= a3) {
        v24 = 0;
    } else {
        v24 = *(uint32_u *)(a1->f0x60_64 + v14);
    }
    __unknown("unlifted vcvtph2ps",   v24,   &v25);
    local_b8 = v25;
    sub_144e50d50(local_88, &local_b8);
    sub_144e50c60(v3, v13 * v1 * *(float_u *)(a1->f0x10_64 + v14));
    local_c8 = v_shuffle32x4(v_shuffle32x4(insert128(v23, v22, 64, 64), (uint128_t)v22, 0, 2, 5, 7), v23, 0, 1, 2, 4);
    sub_144e50cc0(v3, &local_c8, local_88);
    v26 = v3->f0x84_32;
    if (v26 != 2) {
        if (v26 != 4) {
            if (v26 == 32) {
                v3->f0x6c_64 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128((uint128_t)*(uint8_t *)(a1->f0x40_64 + v8), *(uint8_t *)(a1->f0x50_64 + v8), 8, 8))), u128(0x3e0080813e008081, 0x3e0080813e008081));
            }
        } else {
            sub_144e50cb0(v3, (float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x50_64 + v8) * 0.54901963f);
        }
    } else {
        sub_144e50e20(v3, insert128(xmm10, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x40_64 + v8) * 0.7058824f), 0, 32), insert128(xmm10, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x50_64 + v8) * 0.7058824f), 0, 32), 1.0f);
    }
    v3->f0x7c_32 = (v3->f0x7c_32 & 0xffffdffc) | 0x2000;
    return v15;
}

void sub_144e50c60(struct s_144e50c60_0 *a1, float a2)
{
    a1->f0x40_32 = as_u32(a2);
    return;
}

void sub_144e50c70(struct s_144e50c70_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    void *v2;

    v1 = a6;
    v2 = (void *)a5;
    a1->f0x84_32 = a2;
    a1->f0x7c_32 = a3;
    *(uint128_t *)a1 = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)v2;
    a1->f0x44_32 = v1;
    a1->f0x74_32 = 0;
    return;
}
