#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141456cd0.h"
#include "unsorted/140004550.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006a390.h"
#include "unsorted/14007a980.h"
#include "unsorted/140118560.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402edd50.h"
#include "unsorted/14032f010.h"
#include "unsorted/141457ae0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb14c0.h"

void sub_141456cd0(struct s_141456cd0_0 *a1)
{
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    uint32_t v1, v6, v11, v13, v27, v29, v36, v40, v43, v48, v49, v60, v62, v63, v71, v74;
    uint64_t v2, v12, v38, v47, v51, v68, v69, v75, v76, v78, v83, v84, v85, v89, v90, v91, v94, v104,
        v105, v107, v108, v115, v118, v119, v124, v138, v139, v140, v143, v144, v145, v148, v157, v158,
        v160, v161, v167, v170, v171, v176, v190, v193, v195;
    void *v3, *v8, *v14, *v15, *v16, *v42, *v52, *v53, *v64, *v70, *v73, *v79;
    struct s_141456cd0_32 *v4;
    uint16_t v5;
    bool v7;
    struct s_141456cd0_33 *v9;
    uint8_t v10, v19, v37, v56, v57;
    struct s_141456cd0_35 *v17;
    uint128_t v18, v20, v21, v22, v23, v24, v25, v33, v35, v39, v58, v61, v65, v81, v88, v93, v96, v98,
        v101, v109, v110, v114, v123, v142, v147, v151, v154, v162, v166, v175;
    struct s_141456cd0_36 *v26;
    struct s_141457a50_1 *v28;
    struct s_141456cd0_37 *v30;
    float v31, v32, v34, v54, v55, v59;
    struct s_141456cd0_40 *v41;
    struct s_141457a90_1 *v44, *v50;
    struct s_141456cd0_39 *v45;
    struct s_141456cd0_38 *v46;
    v256_t v66, v67, v77, v80, v82, v86, v87, v92, v95, v97, v99, v100, v102, v103, v106, v111, v112,
        v113, v116, v117, v120, v121, v122, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v141, v146, v149, v150, v152, v153, v155, v156, v159, v163, v164, v165, v168,
        v169, v172, v173, v174, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188;
    struct s_141456cd0_41 *v72, *v192;
    struct s_141456cd0_42 *v189, *v191, *v194;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)(v3 + (v2 << 3) + 3120);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return;
    }
    if (((v5 != 0) | v7) == 0) {
        return;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint64_t)v6 * 52;
    v10 = v9->f0x2c_8;
    if (v10 != 0) {
        local_110 = (uint64_t)a1;
        local_100 = (uint64_t)v3;
        local_108 = (uint64_t)v9;
        v11 = 0;
        v12 = (rbx & 0xffffffffffffff00) | v10;
        do {
            v13 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)v9->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v9->f0x26_16 + v11) << 5) + 4);
            v14 = *(ptr_u *)(v3 + ((uint64_t)(uint16_t)v13 << 3) + 3120);
            if (v14 == NULL) goto continue_b47;
            v15 = *(ptr_u *)v14;
            if (v15 == NULL) goto continue_b47;
            v16 = v15 + (uint64_t)(v13 >> 16) * 52;
            v17 = (struct s_141456cd0_35 *)sub_1402b1000(v3, v16, v9);
            if (v17 == NULL) goto continue_b47;
            v18 = *(uint128_u *)v16;
            sub_144eb5a10(v3, &local_f8, v16, v9);
            xmm12 = local_f8;
            v19 = v17->f0x1b_8;
            v20 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(xmm12, xmm12, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(xmm12, xmm12, 1, 2, 4, 7), 0x3f800000));
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
            if (v19 != 0) {
                v26 = (struct s_141456cd0_36 *)local_110;
                v27 = v26->f0xc_32;
                v28 = (struct s_141457a50_1 *)v26->f0x10_64;
                v29 = 0;
                do {
                    v30 = (struct s_141456cd0_37 *)sub_141457a50(v27, v28, *(uint32_u *)(v16 + 20), v29);
                    if (v30 == NULL) goto continue_b20;
                    v31 = (float)(int32_t)(uint32_t)(uint8_t)v29;
                    if ((v17->f0x14_8 & 0x20) != 0) {
                        v32 = v31 * v17->f0x8_f32;
                    } else if (v17->f0x1a_8 != 0) {
                        v33 = v_fmul32x4((uint128_t)v17->f0x8_64, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v31), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                    } else {
                        v34 = f32_fma((float)(int32_t)(uint32_t)v19, -0.5f, 0.5f + v31);
                        v32 = v34 * v17->f0x8_f32;
                    }
                    v35 = v_fmuladd32x4(v25, v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), v18);
                    v30->f0x20_64 = v35;
                    v30->f0x28_32 = (uint32_t)(v35 >> 64);
                    v30->f0x2c_64 = xmm12;
                    v30->f0x34_32 = (uint32_t)(xmm12 >> 64);
                continue_b20:
                    v36 = v29 + 1;
                    v29 = v36;
                } while (v19 != v29);
            }
            v37 = v17->f0x1a_8;
            v38 = (v12 & 0xffffffffffffff00) | v37;
            if (v37 == 0) {
                ymm12h = 0;
            } else {
                v39 = xmm12 ^ u128(0x8000000080000000, 0x8000000080000000);
                xmm12 = v_shuffle32x4(v39, v39, 2, 3, 4, 5);
                v40 = 0;
                ymm12h = 0;
                do {
                    v41 = (struct s_141456cd0_40 *)local_110;
                    v42 = v16 + 20;
                    v43 = v41->f0x1c_32;
                    v44 = (struct s_141457a90_1 *)v41->f0x20_64;
                    v45 = (struct s_141456cd0_39 *)sub_141457a90(v43, v44, *(uint32_u *)v42, v40);
                    if (v45 == NULL) {
                        v46 = (struct s_141456cd0_38 *)local_110;
                        if (v43 != v46->f0x18_32) {
                            v47 = v43;
                        } else {
                            v48 = (v43 < 2 ? 1 : v43 >> 1) + v43;
                            v44 = (struct s_141457a90_1 *)sub_144d9c140(4, ((uint64_t)v48 << 2) + ((uint64_t)v48 << 5));
                            v49 = v46->f0x1c_32;
                            v50 = (struct s_141457a90_1 *)v46->f0x20_64;
                            if (v49 != 0) {
                                v51 = 0;
                                do {
                                    v52 = (void *)v44 + v51;
                                    if (v52 != NULL) {
                                        v53 = (void *)v50 + v51;
                                        *(uint32_u *)v52 = *(uint32_u *)v53;
                                        *(uint64_u *)(v52 + 4) = *(uint64_u *)(v53 + 4);
                                        *(uint64_u *)(v52 + 12) = *(uint64_u *)(v53 + 12);
                                        *(uint64_u *)(v52 + 20) = *(uint64_u *)(v53 + 20);
                                        *(uint32_u *)(v52 + 28) = *(uint32_u *)(v53 + 28);
                                        *(uint8_t *)(v52 + 32) = *(uint8_t *)(v53 + 32);
                                    }
                                    v51 = v51 + 36;
                                } while (((uint64_t)v49 << 2) + ((uint64_t)v49 << 5) != v51);
                                v50 = (struct s_141457a90_1 *)v46->f0x20_64;
                            }
                            if (v50 != NULL) {
                                sub_144d9c130(v50);
                            }
                            v46->f0x20_64 = (uint64_t)v44;
                            v46->f0x18_32 = v48;
                            v47 = v46->f0x1c_32;
                            v38 = v48;
                            ymm12h = __clobbered_ymm12h;
                        }
                        v46->f0x1c_32 = v47 + 1;
                        v45 = (void *)v44 + (uint64_t)(uint32_t)v47 * 36;
                        if (v44 != NULL) {
                            sub_141457ac0(v45);
                        }
                        sub_141457ae0(v45);
                        *(uint32_u *)v45 = *(uint32_u *)v42;
                        *(uint8_t *)((void *)v45 + 32) = v40;
                        v38 = (v38 & 0xffffffffffffff00) | v17->f0x1a_8;
                    }
                    v54 = (float)(int32_t)(uint32_t)(uint8_t)v40;
                    if ((v17->f0x14_8 & 0x20) != 0) {
                        v55 = v54 * v17->f0x8_f32;
                        v56 = v38;
                    } else {
                        v57 = v17->f0x1b_8;
                        if (v57 != 0) {
                            if ((uint8_t)v38 == 0) {
                                v55 = f32_fma((float)(int32_t)(uint32_t)v57, -0.5f, v54 + 0.5f) * v17->f0x8_f32;
                                v56 = 0;
                                goto continue_b45;
                            }
                            v58 = v_fmul32x4((uint128_t)v17->f0x8_64, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v54), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                            v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                        } else {
                            v59 = f32_fma((float)(int32_t)(uint32_t)(uint8_t)v38, -0.5f, 0.5f + v54);
                            v55 = v59 * v17->f0x8_f32;
                        }
                        v56 = v38;
                    }
                continue_b45:
                    v60 = v40 + 1;
                    v61 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0), v18);
                    v45->f0x4_64 = v61;
                    v45->f0xc_32 = (uint32_t)(v61 >> 64);
                    v45->f0x10_64 = v39;
                    v45->f0x18_32 = xmm12;
                    v40 = v60;
                } while (v40 < v56);
            }
            v9 = (struct s_141456cd0_33 *)local_108;
            v12 = (v38 & 0xffffffffffffff00) | v9->f0x2c_8;
            v3 = (void *)local_100;
            a1 = (struct s_141456cd0_0 *)local_110;
        continue_b47:
            v62 = v11 + 1;
            v11 = v62;
        } while (v11 < (uint8_t)v12);
        xmm10 = u128(0x8000000080000000, 0x8000000080000000);
    }
    v63 = a1->f0x2c_32;
    if (v63 == 0) {
        return;
    }
    v64 = (void *)a1->f0x30_64;
    v65 = v_eq32x4(xmm10, xmm10);
    v66 = concat256_128(ymm12h, xmm12);
    v67 = v_eq32x8(v66, v66);
    v68 = 0;
    do {
        v69 = v68 + 1;
        v70 = v64 + v68 * 24;
        v71 = *(uint32_u *)(v70 + 12);
        if (v71 == 0) goto continue_b60;
        v72 = *(ptr_u *)(v70 + 16);
        v73 = v64 + (v69 != v63 ? v69 : 0) * 24;
        v74 = *(uint32_u *)(v73 + 12);
        if (v74 == 0) {
            v75 = (uint64_t)v71 + 0xfffffffffffffff;
            v76 = v75 & 0xfffffffffffffff;
            v77 = v_shuffle64x4(zext256_64(v76), zext256_64(v76), 0, 0, 0, 0);
            v78 = 0;
            v79 = (void *)v72 + 505;
            for (;;) {
                v80 = v_shuffle64x4(zext256_64(v78), zext256_64(v78), 0, 0, 0, 0);
                v81 = trunc128_256(v77) | u128(0x8000000000000000, 0x8000000000000000);
                v82 = or256(v80, v256(0x3, 0x2, 0x1, 0x0));
                v83 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v82) ^ u128(0x8000000000000000, 0x8000000000000000), v81));
                v84 = v_truncsats32to16x4(v65 ^ (((uint128_t)v83 << 64) | v83));
                v85 = v_truncsats16to8x8(((uint128_t)v84 << 64) | v84);
                if (((uint8_t)v85 & 1) != 0) {
                    *(uint8_t *)(v79 - 496) = 0;
                }
                if (((uint8_t)(v85 >> 8) & 1) != 0) {
                    *(uint8_t *)(v79 - 480) = 0;
                }
                v86 = or256(v77, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v87 = v_sgt64x4(xor256(v82, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86);
                v88 = extract32_256(v_shuffle16x16(v87, v87, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v89 = v_truncsats32to16x4(v65 ^ v_shuffle32x4(v88, v88, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 16) & 1) != 0) {
                    *(uint8_t *)(v79 - 464) = 0;
                }
                v90 = v_truncsats32to16x4(extract128_256(v87, 128));
                v91 = v_truncsats32to16x4(v65 ^ (((uint128_t)v90 << 64) | v90));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v91 << 64) | v91) >> 24) & 1) != 0) {
                    *(uint8_t *)(v79 - 448) = 0;
                }
                v92 = or256(v80, v256(0x7, 0x6, 0x5, 0x4));
                v93 = v_sgt64x2(trunc128_256(v92) ^ u128(0x8000000000000000, 0x8000000000000000), v81);
                v94 = v_truncsats32to16x4(v93);
                v95 = zext256_128(v65 ^ (((uint128_t)v94 << 64) | v94));
                v96 = v_truncsats32to16x8(v77);
                v97 = concat256_128(v96, v_truncsats32to16x8(v_shuffle64x4(v95, v95, 1, 1, 1, 1)));
                v98 = extract16_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(v79 - 432) = 0;
                }
                v99 = zext256_128(v65 ^ v_shuffle16x8(v93, v93, 0, 1, 2, 3, 4, 5, 4, 6));
                v100 = concat256_128(v96, v_truncsats32to16x8(v_shuffle64x4(v99, v99, 1, 1, 1, 1)));
                v101 = extract32_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v101, v101, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(v79 - 416) = 0;
                }
                v102 = v_sgt64x4(xor256(v92, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86);
                v103 = concat256_128(v_truncsats32to16x8(v102), v96);
                v104 = v_truncsats32to16x4(v65 ^ extract128_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v104 << 64) | v104) >> 48) & 1) != 0) {
                    *(uint8_t *)(v79 - 400) = 0;
                }
                v105 = v_truncsats32to16x4(v65 ^ extract128_256(v_shuffle16x16(v102, v102, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v105 << 64) | v105) >> 56) & 1) != 0) {
                    *(uint8_t *)(v79 - 384) = 0;
                }
                v106 = or256(v80, v256(0xb, 0xa, 0x9, 0x8));
                v107 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v106) ^ u128(0x8000000000000000, 0x8000000000000000), v81));
                v108 = v_truncsats32to16x4(v65 ^ (((uint128_t)v107 << 64) | v107));
                v109 = ((uint128_t)v108 << 64) | v108;
                v110 = v_truncsats16to8x16(v77);
                v111 = concat256_128(v110, v_truncsats16to8x16(v_zext16to32x8(v109)));
                if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 128) & 1) != 0) {
                    *(uint8_t *)(v79 - 368) = 0;
                }
                v112 = concat256_128(v110, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v109), zext256_128(v109), 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 136) & 1) != 0) {
                    *(uint8_t *)(v79 - 352) = 0;
                }
                v113 = v_sgt64x4(xor256(v106, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86);
                v114 = extract32_256(v_shuffle16x16(v113, v113, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v115 = v_truncsats32to16x4(v65 ^ v_shuffle32x4(v114, v114, 0, 0, 0, 0));
                v116 = zext256_128(((uint128_t)v115 << 64) | v115);
                v117 = concat256_128(v110, v_truncsats16to8x16(v_shuffle64x4(v116, v116, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 144) & 1) != 0) {
                    *(uint8_t *)(v79 - 336) = 0;
                }
                v118 = v_truncsats32to16x4(extract128_256(v113, 128));
                v119 = v_truncsats32to16x4(v65 ^ (((uint128_t)v118 << 64) | v118));
                v120 = zext256_128(((uint128_t)v119 << 64) | v119);
                v121 = concat256_128(v110, v_truncsats16to8x16(v_shuffle64x4(v120, v120, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 152) & 1) != 0) {
                    *(uint8_t *)(v79 - 320) = 0;
                }
                v122 = or256(v80, v256(0xf, 0xe, 0xd, 0xc));
                v123 = v_sgt64x2(trunc128_256(v122) ^ u128(0x8000000000000000, 0x8000000000000000), v81);
                v124 = v_truncsats32to16x4(v123);
                v125 = zext256_128(v65 ^ (((uint128_t)v124 << 64) | v124));
                v126 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v125, v125, 1, 1, 1, 1)), v96);
                v127 = concat256_128(v110, v_truncsats16to8x16(v_shuffle64x4(v126, v126, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), 160) & 1) != 0) {
                    *(uint8_t *)(v79 - 304) = 0;
                }
                v128 = zext256_128(v65 ^ v_shuffle16x8(v123, v123, 0, 1, 2, 3, 4, 5, 4, 6));
                v129 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v128, v128, 1, 1, 1, 1)), v96);
                v130 = concat256_128(v110, v_truncsats16to8x16(v_shuffle64x4(v129, v129, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 168) & 1) != 0) {
                    *(uint8_t *)(v79 - 288) = 0;
                }
                v131 = v_sgt64x4(xor256(v122, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86);
                v132 = concat256_128(v_truncsats32to16x8(v131), v96);
                v133 = concat256_128(v_truncsats32to16x8(xor256(v67, v_shuffle64x4(v132, v132, 0, 2, 1, 3))), v96);
                v134 = concat256_128(v110, v_truncsats16to8x16(v_shuffle64x4(v133, v133, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v134, v134, 0, 2, 1, 3), 176) & 1) != 0) {
                    *(uint8_t *)(v79 - 272) = 0;
                }
                v135 = concat256_128(v_truncsats32to16x8(xor256(v67, v_shuffle16x16(v131, v131, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v96);
                v136 = concat256_128(v110, v_truncsats16to8x16(v_shuffle64x4(v135, v135, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), 184) & 1) != 0) {
                    *(uint8_t *)(v79 - 256) = 0;
                }
                v137 = or256(v80, v256(0x13, 0x12, 0x11, 0x10));
                v138 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v137) ^ u128(0x8000000000000000, 0x8000000000000000), v81));
                v139 = v_truncsats32to16x4(v65 ^ (((uint128_t)v138 << 64) | v138));
                v140 = v_truncsats16to8x8(((uint128_t)v139 << 64) | v139);
                if (((uint8_t)v140 & 1) != 0) {
                    *(uint8_t *)(v79 - 240) = 0;
                }
                if (((uint8_t)(v140 >> 8) & 1) != 0) {
                    *(uint8_t *)(v79 - 224) = 0;
                }
                v141 = v_sgt64x4(xor256(v137, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86);
                v142 = extract32_256(v_shuffle16x16(v141, v141, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v143 = v_truncsats32to16x4(v65 ^ v_shuffle32x4(v142, v142, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v143 << 64) | v143) >> 16) & 1) != 0) {
                    *(uint8_t *)(v79 - 208) = 0;
                }
                v144 = v_truncsats32to16x4(extract128_256(v141, 128));
                v145 = v_truncsats32to16x4(v65 ^ (((uint128_t)v144 << 64) | v144));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v145 << 64) | v145) >> 24) & 1) != 0) {
                    *(uint8_t *)(v79 - 192) = 0;
                }
                v146 = or256(v80, v256(0x17, 0x16, 0x15, 0x14));
                v147 = v_sgt64x2(trunc128_256(v146) ^ u128(0x8000000000000000, 0x8000000000000000), v81);
                v148 = v_truncsats32to16x4(v147);
                v149 = zext256_128(v65 ^ (((uint128_t)v148 << 64) | v148));
                v150 = concat256_128(v96, v_truncsats32to16x8(v_shuffle64x4(v149, v149, 1, 1, 1, 1)));
                v151 = extract16_256(v_shuffle64x4(v150, v150, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v151, v151, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(v79 - 176) = 0;
                }
                v152 = zext256_128(v65 ^ v_shuffle16x8(v147, v147, 0, 1, 2, 3, 4, 5, 4, 6));
                v153 = concat256_128(v96, v_truncsats32to16x8(v_shuffle64x4(v152, v152, 1, 1, 1, 1)));
                v154 = extract32_256(v_shuffle64x4(v153, v153, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v154, v154, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(v79 - 160) = 0;
                }
                v155 = v_sgt64x4(xor256(v146, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86);
                v156 = concat256_128(v_truncsats32to16x8(v155), v96);
                v157 = v_truncsats32to16x4(v65 ^ extract128_256(v_shuffle64x4(v156, v156, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v157 << 64) | v157) >> 48) & 1) != 0) {
                    *(uint8_t *)(v79 - 144) = 0;
                }
                v158 = v_truncsats32to16x4(v65 ^ extract128_256(v_shuffle16x16(v155, v155, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v158 << 64) | v158) >> 56) & 1) != 0) {
                    *(uint8_t *)(v79 - 128) = 0;
                }
                v159 = or256(v80, *(v256_u *)&g_145fc3c80);
                v160 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v159) ^ u128(0x8000000000000000, 0x8000000000000000), v81));
                v161 = v_truncsats32to16x4(v65 ^ (((uint128_t)v160 << 64) | v160));
                v162 = ((uint128_t)v161 << 64) | v161;
                v163 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v162)), v110);
                if ((extract8_256(v_shuffle64x4(v163, v163, 0, 2, 1, 3), 192) & 1) != 0) {
                    *(uint8_t *)(v79 - 112) = 0;
                }
                v164 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v162), zext256_128(v162), 1, 1, 1, 1)), v110);
                if ((extract8_256(v_shuffle64x4(v164, v164, 0, 2, 1, 3), 200) & 1) != 0) {
                    *(uint8_t *)(v79 - 96) = 0;
                }
                v165 = v_sgt64x4(xor256(v159, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86);
                v166 = extract32_256(v_shuffle16x16(v165, v165, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v167 = v_truncsats32to16x4(v65 ^ v_shuffle32x4(v166, v166, 0, 0, 0, 0));
                v168 = zext256_128(((uint128_t)v167 << 64) | v167);
                v169 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v168, v168, 1, 1, 1, 1)), v110);
                if ((extract8_256(v_shuffle64x4(v169, v169, 0, 2, 1, 3), 208) & 1) != 0) {
                    *(uint8_t *)(v79 - 80) = 0;
                }
                v170 = v_truncsats32to16x4(extract128_256(v165, 128));
                v171 = v_truncsats32to16x4(v65 ^ (((uint128_t)v170 << 64) | v170));
                v172 = zext256_128(((uint128_t)v171 << 64) | v171);
                v173 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v172, v172, 1, 1, 1, 1)), v110);
                if ((extract8_256(v_shuffle64x4(v173, v173, 0, 2, 1, 3), 216) & 1) != 0) {
                    *(uint8_t *)(v79 - 64) = 0;
                }
                v174 = or256(v80, *(v256_u *)&g_145fc3c60);
                v175 = v_sgt64x2(trunc128_256(v174) ^ u128(0x8000000000000000, 0x8000000000000000), v81);
                v176 = v_truncsats32to16x4(v175);
                v177 = zext256_128(v65 ^ (((uint128_t)v176 << 64) | v176));
                v178 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v177, v177, 1, 1, 1, 1)), v96);
                v179 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v178, v178, 0, 2, 1, 3)), v110);
                if ((extract8_256(v_shuffle64x4(v179, v179, 0, 2, 1, 3), 224) & 1) != 0) {
                    *(uint8_t *)(v79 - 48) = 0;
                }
                v180 = zext256_128(v65 ^ v_shuffle16x8(v175, v175, 0, 1, 2, 3, 4, 5, 4, 6));
                v181 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v180, v180, 1, 1, 1, 1)), v96);
                v182 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v181, v181, 0, 2, 1, 3)), v110);
                if ((extract8_256(v_shuffle64x4(v182, v182, 0, 2, 1, 3), 232) & 1) != 0) {
                    *(uint8_t *)(v79 - 32) = 0;
                }
                v183 = v_sgt64x4(xor256(v174, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86);
                v184 = concat256_128(v_truncsats32to16x8(v183), v96);
                v185 = concat256_128(v_truncsats32to16x8(xor256(v67, v_shuffle64x4(v184, v184, 0, 2, 1, 3))), v96);
                v186 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v185, v185, 0, 2, 1, 3)), v110);
                if ((extract8_256(v_shuffle64x4(v186, v186, 0, 2, 1, 3), 240) & 1) != 0) {
                    *(uint8_t *)(v79 - 16) = 0;
                }
                v187 = concat256_128(v_truncsats32to16x8(xor256(v67, v_shuffle16x16(v183, v183, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v96);
                v188 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v187, v187, 0, 2, 1, 3)), v110);
                if ((extract8_256(v_shuffle64x4(v188, v188, 0, 2, 1, 3), 248) & 1) != 0) {
                    *(uint8_t *)v79 = 0;
                }
                v78 = v78 + 32;
                if (v76 - ((uint32_t)v75 & 0x1f) + 32 == v78) break;
                v79 = v79 + 512;
            }
        } else {
            v189 = *(ptr_u *)(v73 + 16);
            v190 = (uint64_t)v74 << 4;
            v191 = (void *)v189 + v190;
            v192 = v72;
            do {
                v193 = v192->f0x0_64;
                v194 = v189;
                v195 = v190;
                for (;;) {
                    if (v194->f0x0_64 == v193 && v194->f0x8_8 == v192->f0x8_8) break;
                    if (v195 == 16) {
                        v194 = v191;
                        break;
                    }
                    v194 = (void *)v194 + 16;
                    v195 = v195 - 16;
                }
                v192->f0x9_8 = v194 != v191;
                v192 = (void *)v192 + 16;
            } while ((uint64_t)v192 != ((uint64_t)v71 << 4) + (uint64_t)v72);
        }
    continue_b60:
        v68 = v69;
    } while (v68 != v63);
    return;
}

void *sub_141457a50(uint32_t a1, struct s_141457a50_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 6);
    do {
        if (a2->f0x18_32 == a3 && a2->f0x46_8 == a4) {
            return (void *)a2;
        }
        a2 = (void *)a2 + 80;
        v2 = v2 - 80;
    } while (v2 != 0);
    a2 = NULL;
    return (void *)a2;
}

void *sub_141457a90(uint32_t a1, struct s_141457a90_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 5);
    do {
        if (a2->f0x0_32 == a3 && a2->f0x20_8 == a4) {
            return (void *)a2;
        }
        a2 = (void *)a2 + 36;
        v2 = v2 - 36;
    } while (v2 != 0);
    a2 = NULL;
    return (void *)a2;
}

struct s_141457ac0_0 *sub_141457ac0(struct s_141457ac0_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    sub_141457ae0(a1);
    return a1;
}
