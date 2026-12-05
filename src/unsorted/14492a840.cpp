#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14492a840.h"
#include "unsorted/140003340.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/140168500.h"
#include "unsorted/140193c00.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144efb7e0.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/145162950.h"
#include "unsorted/145464ab0.h"
#include "unsorted/145647140.h"

void class_146697940::vf9(struct s_14492a840_1 *a2)
{
    void *v1, *v5, *v14, *v15, *v16, *v18, *v60, *v61, *v86, *v87, *v96, *v118, *v145, *v153, *v155, *v157,
        *v165;
    uint64_t v2, v3, v8, v9, v11, v13, v17, v25, v26, v30, v44, v46, v57, v67, v68, v75, v76, v81, v82,
        v84, v92, v93, v102, v107, v122, v128, v134, v140, v143, v148, v149, v151, v154, v156, v158, v166,
        v167;
    struct s_144f62a80_2 *v4;
    struct s_14492a840_35 *v6, *v42, *v58, *v64, *v69, *v72, *v77, *v79, *v89, *v94, *v98, *v108, *v110,
        *v146, *v168;
    int32_t v7, v41, v63, v71, v80, v88, v97, v147;
    struct s_14492a840_37 *v10;
    uint32_t v12, v19, v28, v85, v101, v112, v113, v114, v117, v152, v170, v171;
    bool v20, v23;
    float v21, v45, v48, v55, v56, v62, v106;
    uint128_t v22, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v49, v50, v51, v52, v53, v54, v103,
        v104, v105, v119, v120, v121, v123, v124, v125, v126, v127, v129, v130, v131, v132, v133, v135,
        v136, v137, v138, v139, v141, v142, v161, v162, v163, v164;
    uint8_t v24, v40, v111, v169;
    struct s_14492a840_46 *v27;
    struct s_14492a840_51 *v43;
    struct s_14492a840_36 *v47, *v66, *v74, *v91, *v100, *v160;
    struct s_14492a840_52 *v59;
    struct s_14492a840_49 *v65;
    struct s_14492a840_50 *v70;
    struct s_14492a840_41 *v73;
    struct s_14492a840_42 *v78;
    struct s_14492a840_40 *v83;
    struct s_14492a840_47 *v90;
    struct s_14492a840_48 *v95;
    struct s_14492a840_53 *v99;
    struct s_14492a840_54 *v109;
    struct s_14492a840_56 *v115;
    struct s_14492a840_55 *v116;
    struct s_144f62a80_2 *v144;
    struct s_14492a840_58 *v150;
    struct s_14492a840_60 *v159;
    struct s_14492a840_61 *v172;
    struct s_14492a840_59 *v173;
    uint8_t local_3ce0[24];
    uint8_t local_3cc8[80];
    uint8_t local_3c78[12];
    uint8_t local_3c68[16];
    uint128_t local_3c48;
    uint64_t local_3c38;
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
    v3 = VCALL(a2, 1)(a2);
    if (v2 != 0) {
        if ((uint32_t)v3 > 11) {
            return;
        }
        switch ((uint64_t)(uint32_t)v3) {
        case 0:
            v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v5 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
            *(ptr_u *)&local_3cc8[72] = ((char *)((void *)a2)) + 8;
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v6 = (struct s_14492a840_35 *)a2->f0x38_64;
            if (v6 == NULL) goto L_b146;
            *(ptr_u *)&local_3ce0[16] = ((char *)((void *)this)) + 336;
            for (;;) {
                v7 = *(uint32_u *)*(uint64_u *)&local_3cc8[72];
                if (lshr32(v6->f0x8c_32, (uint32_t)(v7 != 0)) & 1) {
                    v8 = 0xffff000000000000;
                } else {
                    v8 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v7 << 1) + 240) << 48;
                }
                v9 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v7 << 3) + 40))), *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v7 << 1) + 40));
                v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v12 = v10->f0x10_32;
                    v11 = v12 + (v12 == 0);
                }
                sub_140193c00(((uint64_t)(local_3ce0)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v9 << 32) | (v11 | v8));
                v13 = *(uint64_u *)(a2->f0x28_64 + 32);
                if (v13 == 0 || v13 != *(uint64_u *)(a2->f0x30_64 + 32)) {
                    v14 = *(ptr_u *)local_3ce0;
                    if ((uint32_t)VCALL(v14, 52)(v14, *(uint32_u *)&local_3ce0[8])   != 22) {
                        v15 = *(ptr_u *)local_3ce0;
                        if (((uint64_t)0x7f80 >> (VCALL(v15, 52)(v15, *(uint32_u *)&local_3ce0[8])   & 0x3f)) & 1) {
                            v16 = *(ptr_u *)local_3ce0;
                            v17 = VCALL(v16, 52)(v16, *(uint32_u *)&local_3ce0[8]);
                            v18 = *(ptr_u *)local_3ce0;
                            v19 = (uint64_t)1 << ((uint8_t)v17 & 0x3f);
                            v20 = ((uint32_t)((uint64_t)1 << ((uint8_t)VCALL(v18, 52)(v18, *(uint32_u *)&local_3ce0[8])   & 0x3f)) & (((uint64_t)1920 >> ((uint64_t)(uint32_t)v17 & 0x3f)) & 1 ? (uint32_t)1024 : 0x4000)) == 0;
                            if (v20) {
                                v21 = *(float_u *)(*(uint64_u *)&local_3ce0[16] + (uint64_t)((v19 & 0x780) == 0) * 352 + 180);
                                v22 = u128(0xbf800000, 0x0);
                            } else {
                                v23 = (v19 & 0x780) == 0;
                                v21 = *(float_u *)(*(uint64_u *)&local_3ce0[16] + (uint64_t)v23 * 352 + 180);
                                v24 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + v23 + 142);
                                ((struct class_146698b00 *)((struct class_146698b00 *)local_3c68))->ctor_2(&local_3c38, v24, v23);
                                *(ptr_u *)local_3c68 = (void *)&g_14669b000;
                                v25 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c68[8] + 0x3b30) + 8))));
                                v26 = VCALL(local_3c68, 1)(local_3c68);
                                v27 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3c68[8]));
                                v28 = *(uint32_u *)(v25 + ((int64_t)(int32_t)v26 << 2) + 108);
                                *(ptr_u *)local_3c78 = v27;
                                *(uint32_u *)&local_3c78[8] = v28;
                                sub_1415f93a0(((struct s_14001cf40_32 *)(local_3c78)), &local_3c48);
                                if (v28 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v27->f0x8_64)))) {
                                    v29 = u128(0x3f80000000000000, 0x0);
                                } else {
                                    v30 = VCALL(v27, 30)(v27, v28);
                                    VCALL(v27, 33)(v27, (uint32_t)v30, local_3cc8);
                                    v29 = *(uint128_t *)local_3cc8;
                                }
                                v31 = local_3c48;
                                v32 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
                                v33 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
                                v34 = v_fneg32x4(v33);
                                v35 = v_fmuladd32x4(v34, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v32, v_shuffle32x4(v31, v31, 2, 0, 5, 7)));
                                v36 = v_fadd32x4(v35, v35);
                                v37 = v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v32));
                                v38 = v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v29, v29, 3, 3, 7, 7), v31), v37);
                                VCALL(&local_3c38, 17)(&local_3c38, local_3cc8, v37, v33);
                                v39 = (uint32_t)v38;
                                v22 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), *(uint128_u *)&local_3cc8[32], v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), *(uint128_u *)&local_3cc8[16], v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)local_3cc8)));
                            }
                            v40 = v20 & this->f0x696_8;
                            a2->f0x10_32 = 0;
                            v41 = a2->f0x14_32;
                            if (v41 >= 1) {
                                v42 = (struct s_14492a840_35 *)a2->f0x38_64;
                                v43 = (struct s_14492a840_51 *)sub_145165400();
                                v44 = v42->f0x70_16 * v43->f0x14_32 + v43->f0x8_64;
                                a2->f0x40_64 = v44;
                                v45 = f32_fma(v21, 0.110000014f, 0.89f);
                                v46 = 0;
                                do {
                                    v47 = (struct s_14492a840_36 *)a2->f0x40_64;
                                    v48 = v47->f0x2c_f32;
                                    if (v20) {
                                        if (v40 == 0) {
                                            v44 = 0;
                                        } else {
                                            v49 = *(uint128_t *)(((char *)((void *)v47)) + 64);
                                            if (a2->f0xc_32 != 0) {
                                                v49 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
                                            }
                                            v50 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v49), 0, 0, 1, 2, 7);
                                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                            v44 = (v44 & 0xffffffffffffff00) | (uint8_t)(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)) & 0x7fffffff));
                                        }
                                    } else {
                                        v52 = *(uint128_t *)(((char *)((void *)v47)) + 64);
                                        if (a2->f0xc_32 != 0) {
                                            v52 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        }
                                        v53 = v_shuffle32x4(v_fmul32x4(v22, v52), 0, 0, 1, 2, 7);
                                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                        if (0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) {
                                            v45 = 0.0f;
                                            v44 = 0;
                                            goto L_b63;
                                        }
                                        v44 = 0;
                                    }
                                    if (f32_lessgreater(v45, 1.0f) || f32_unordered(v45, 1.0f) || (uint8_t)v44 != 0) {
                                    L_b63:
                                        v55 = v45 * v48;
                                        if ((uint8_t)v44 == 0) {
                                            v56 = v55;
                                        } else {
                                            v56 = f32_min_x86(this->f0x584_f32, v55);
                                        }
                                        v47->f0x2c_f32 = v56;
                                    } else {
                                        v45 = 1.0f;
                                    }
                                    v57 = v46 + 1;
                                    a2->f0x10_32 = v57;
                                    if (v57 < (uint64_t)v41) {
                                        v58 = (struct s_14492a840_35 *)a2->f0x38_64;
                                        v59 = (struct s_14492a840_52 *)sub_145165400();
                                        v44 = *(uint16_u *)(((char *)((void *)v58)) + (v46 << 1) + 114) * v59->f0x14_32 + v59->f0x8_64;
                                        a2->f0x40_64 = v44;
                                    }
                                    v46 = v57;
                                } while (v46 < (uint64_t)v41);
                            }
                        } else if (this->f0x696_8 == 1) {
                            v60 = *(ptr_u *)local_3ce0;
                            if (((uint64_t)72 >> (VCALL(v60, 52)(v60, *(uint32_u *)&local_3ce0[8])   & 0x3f)) & 1) {
                                v61 = *(ptr_u *)local_3ce0;
                                v62 = *(float_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)VCALL(v61, 52)(v61, *(uint32_u *)&local_3ce0[8])   != 3) << 2) + 1596);
                                a2->f0x10_32 = 0;
                                v63 = a2->f0x14_32;
                                if (v63 >= 1) {
                                    v64 = (struct s_14492a840_35 *)a2->f0x38_64;
                                    v65 = (struct s_14492a840_49 *)sub_145165400();
                                    v66 = (struct s_14492a840_36 *)(v64->f0x70_16 * v65->f0x14_32 + v65->f0x8_64);
                                    a2->f0x40_64 = (uint64_t)v66;
                                    v67 = 0;
                                    do {
                                        if (v66->f0x2c_f32 > v62) {
                                            v66->f0x2c_f32 = v62;
                                        }
                                        v68 = v67 + 1;
                                        a2->f0x10_32 = v68;
                                        if (v68 < (uint64_t)v63) {
                                            v69 = (struct s_14492a840_35 *)a2->f0x38_64;
                                            v70 = (struct s_14492a840_50 *)sub_145165400();
                                            v66 = (struct s_14492a840_36 *)(*(uint16_u *)(((char *)((void *)v69)) + (v67 << 1) + 114) * v70->f0x14_32 + v70->f0x8_64);
                                            a2->f0x40_64 = (uint64_t)v66;
                                        }
                                        v67 = v68;
                                    } while (v67 < (uint64_t)v63);
                                }
                            }
                        }
                    } else {
                        a2->f0x10_32 = 0;
                        v71 = a2->f0x14_32;
                        if (v71 >= 1) {
                            v72 = (struct s_14492a840_35 *)a2->f0x38_64;
                            v73 = (struct s_14492a840_41 *)sub_145165400();
                            v74 = (struct s_14492a840_36 *)(v72->f0x70_16 * v73->f0x14_32 + v73->f0x8_64);
                            a2->f0x40_64 = (uint64_t)v74;
                            v75 = 0;
                            do {
                                v76 = v75 + 1;
                                v74->f0x2c_f32 = f32_min_x86(v74->f0x2c_f32, 0.2f);
                                a2->f0x10_32 = v76;
                                if (v76 < (uint64_t)v71) {
                                    v77 = (struct s_14492a840_35 *)a2->f0x38_64;
                                    v78 = (struct s_14492a840_42 *)sub_145165400();
                                    v74 = (struct s_14492a840_36 *)(*(uint16_u *)(((char *)((void *)v77)) + (v75 << 1) + 114) * v78->f0x14_32 + v78->f0x8_64);
                                    a2->f0x40_64 = (uint64_t)v74;
                                }
                                v75 = v76;
                            } while (v75 < (uint64_t)v71);
                        }
                    }
                } else {
                    v79 = (struct s_14492a840_35 *)a2->f0x38_64;
                    v80 = a2->f0xc_32;
                    if (lshr32(v79->f0x8c_32, (uint32_t)(v80 != 0)) & 1) {
                        v81 = 0xffff000000000000;
                    } else {
                        v81 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v80 << 1) + 240) << 48;
                    }
                    v82 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v80 << 3) + 40))), *(uint16_u *)(((char *)((void *)v79)) + ((uint64_t)(uint32_t)v80 << 1) + 40));
                    v83 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                    if (v83 == NULL) {
                        v84 = 0;
                    } else {
                        v85 = v83->f0x10_32;
                        v84 = v85 + (v85 == 0);
                    }
                    sub_140193c00(((uint64_t)(local_3cc8)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v82 << 32) | (v84 | v81));
                    v86 = *(ptr_u *)local_3ce0;
                    if (!(((uint64_t)0x7f80 >> (VCALL(v86, 52)(v86, *(uint32_u *)&local_3ce0[8])   & 0x3f)) & 1)) {
                        v87 = *(ptr_u *)local_3cc8;
                        if (!(((uint64_t)0x7f80 >> (VCALL(v87, 52)(v87, *(uint32_u *)&local_3cc8[8])   & 0x3f)) & 1)) goto L_b69;
                    }
                    a2->f0x10_32 = 0;
                    v88 = a2->f0x14_32;
                    if (v88 >= 1) {
                        v89 = (struct s_14492a840_35 *)a2->f0x38_64;
                        v90 = (struct s_14492a840_47 *)sub_145165400();
                        v91 = (struct s_14492a840_36 *)(v89->f0x70_16 * v90->f0x14_32 + v90->f0x8_64);
                        a2->f0x40_64 = (uint64_t)v91;
                        v92 = 0;
                        do {
                            v93 = v92 + 1;
                            v91->f0x2c_f32 = f32_min_x86(v91->f0x2c_f32, 0.001f);
                            a2->f0x10_32 = v93;
                            if (v93 < (uint64_t)v88) {
                                v94 = (struct s_14492a840_35 *)a2->f0x38_64;
                                v95 = (struct s_14492a840_48 *)sub_145165400();
                                v91 = (struct s_14492a840_36 *)(*(uint16_u *)(((char *)((void *)v94)) + (v92 << 1) + 114) * v95->f0x14_32 + v95->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v91;
                            }
                            v92 = v93;
                        } while (v92 < (uint64_t)v88);
                    }
                }
            L_b69:
                if (this->f0x696_8 == 1) {
                    v96 = *(ptr_u *)local_3ce0;
                    if (((uint64_t)0x78001 >> (VCALL(v96, 52)(v96, *(uint32_u *)&local_3ce0[8])   & 0x3f)) & 1) {
                        a2->f0x10_32 = 0;
                        v97 = a2->f0x14_32;
                        if (v97 >= 1) {
                            v98 = (struct s_14492a840_35 *)a2->f0x38_64;
                            v99 = (struct s_14492a840_53 *)sub_145165400();
                            v100 = (struct s_14492a840_36 *)(v98->f0x70_16 * v99->f0x14_32 + v99->f0x8_64);
                            a2->f0x40_64 = (uint64_t)v100;
                            v101 = a2->f0xc_32;
                            v102 = 0;
                            do {
                                v103 = *(uint128_t *)(((char *)((void *)v100)) + 64);
                                if (v101 != 0) {
                                    v103 = v103 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v104 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v103), 0, 0, 1, 2, 7);
                                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                                if (0.5f > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    v106 = this->f0x584_f32;
                                    if (v100->f0x2c_f32 > v106) {
                                        v100->f0x2c_f32 = v106;
                                    }
                                }
                                v107 = v102 + 1;
                                a2->f0x10_32 = v107;
                                if (v107 < (uint64_t)v97) {
                                    v108 = (struct s_14492a840_35 *)a2->f0x38_64;
                                    v109 = (struct s_14492a840_54 *)sub_145165400();
                                    v100 = (struct s_14492a840_36 *)(*(uint16_u *)(((char *)((void *)v108)) + (v102 << 1) + 114) * v109->f0x14_32 + v109->f0x8_64);
                                    a2->f0x40_64 = (uint64_t)v100;
                                }
                                v102 = v107;
                            } while (v102 < (uint64_t)v97);
                        }
                    }
                }
                v110 = (struct s_14492a840_35 *)a2->f0x38_64;
                if (v110 == NULL) goto L_b146;
                v6 = (struct s_14492a840_35 *)v110->f0x20_64;
                a2->f0x38_64 = (uint64_t)v6;
                if (v6 == NULL) goto L_b146;
                a2->f0x10_32 = 0;
                v111 = v6->f0x8b_8;
                a2->f0x14_32 = v111;
                if (v111 == 0) {
                    v112 = 1;
                    for (;;) {
                        v113 = v6->f0x8b_8;
                        if (v112 < v113) break;
                        v6 = (struct s_14492a840_35 *)v6->f0x20_64;
                        if (v6 == NULL || a2->f0x18_8 == 0) goto continue_b93;
                        while (v6->f0x8b_8 == 0 || v6->f0x4c_8 == 1) {
                            v6 = (struct s_14492a840_35 *)v6->f0x20_64;
                            if (v6 == NULL) {
                                v114 = v111;
                                goto break_b145;
                            }
                        }
                    continue_b93:
                        if (v6 == NULL) {
                            v114 = v111;
                            goto break_b145;
                        }
                        v112 = 0;
                    }
                    a2->f0x10_32 = v112;
                    v115 = (struct s_14492a840_56 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)v112 << 1) + 112) * v115->f0x14_32 + v115->f0x8_64;
                    a2->f0x14_32 = v113;
                    a2->f0x38_64 = (uint64_t)v6;
                } else {
                    v116 = (struct s_14492a840_55 *)sub_145165400();
                    a2->f0x40_64 = v6->f0x70_16 * v116->f0x14_32 + v116->f0x8_64;
                }
            }
            break;
        case 1: case 5: case 6: case 7: case 8: case 9: case 10:
            return;
        case 2: case 3:
            goto L_b97;
        case 4:
            v117 = *(uint32_u *)(a2->f0x10_64 + 20) - 19;
            if (v117 > 3) {
                return;
            }
            v118 = (void *)a2->f0x8_64;
            switch ((uint64_t)v117) {
            case 0:
                if (*(uint32_u *)v118 == 0) {
                    return;
                }
                v119 = *(uint128_t *)(((char *)(v118)) + 16);
                v120 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v121 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v120), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v120, v120), v119));
                v122 = v_truncsats32to16x4(v_ftosi_rtz32x4(v121));
                v123 = v_shuffle32x4(v_shuffle32x4(v119, v_fmuladd32x4(v_fneg32x4(v121), u128(0x4200000042000000, 0x4200000042000000), v119), 4, 5, 2, 3), ((uint128_t)v122 << 64) | v122, 0, 1, 2, 4);
                v124 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v123, v123, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(((char *)((void *)this)) + 400) = v_fmuladd32x4(v_shuffle64x2(v124, v124, 1, 3), 0x4200000042000000, v123);
                this->f0x19c_32 = 1;
                *(uint128_t *)(((char *)((void *)this)) + 416) = *(uint128_t *)(((char *)(v118)) + 32);
                this->f0x1ac_32 = 1;
                return;
            case 1:
                if (*(uint32_u *)v118 == 0) {
                    return;
                }
                v125 = *(uint128_t *)(((char *)(v118)) + 16);
                v126 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v127 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v126), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v126, v126), v125));
                v128 = v_truncsats32to16x4(v_ftosi_rtz32x4(v127));
                v129 = v_shuffle32x4(v_shuffle32x4(v125, v_fmuladd32x4(v_fneg32x4(v127), u128(0x4200000042000000, 0x4200000042000000), v125), 4, 5, 2, 3), ((uint128_t)v128 << 64) | v128, 0, 1, 2, 4);
                v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v129, v129, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(((char *)((void *)this)) + 752) = v_fmuladd32x4(v_shuffle64x2(v130, v130, 1, 3), 0x4200000042000000, v129);
                this->f0x2fc_32 = 1;
                *(uint128_t *)(((char *)((void *)this)) + 768) = *(uint128_t *)(((char *)(v118)) + 32);
                this->f0x30c_32 = 1;
                return;
            case 2:
                if (*(uint32_u *)v118 == 0) {
                    return;
                }
                v131 = *(uint128_t *)(((char *)(v118)) + 16);
                v132 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v133 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v132), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v132, v132), v131));
                v134 = v_truncsats32to16x4(v_ftosi_rtz32x4(v133));
                v135 = v_shuffle32x4(v_shuffle32x4(v131, v_fmuladd32x4(v_fneg32x4(v133), u128(0x4200000042000000, 0x4200000042000000), v131), 4, 5, 2, 3), ((uint128_t)v134 << 64) | v134, 0, 1, 2, 4);
                v136 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v135, v135, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(((char *)((void *)this)) + 1120) = v_fmuladd32x4(v_shuffle64x2(v136, v136, 1, 3), 0x4200000042000000, v135);
                *(uint128_t *)(((char *)((void *)this)) + 1152) = *(uint128_t *)(((char *)(v118)) + 32);
                this->f0x46c_32 = 1;
                return;
            case 3:
                if (*(uint32_u *)v118 == 0) {
                    return;
                }
                v137 = *(uint128_t *)(((char *)(v118)) + 16);
                v138 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v139 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v138), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v138, v138), v137));
                v140 = v_truncsats32to16x4(v_ftosi_rtz32x4(v139));
                v141 = v_shuffle32x4(v_shuffle32x4(v137, v_fmuladd32x4(v_fneg32x4(v139), u128(0x4200000042000000, 0x4200000042000000), v137), 4, 5, 2, 3), ((uint128_t)v140 << 64) | v140, 0, 1, 2, 4);
                v142 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v141, v141, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(((char *)((void *)this)) + 1136) = v_fmuladd32x4(v_shuffle64x2(v142, v142, 1, 3), 0x4200000042000000, v141);
                *(uint128_t *)(((char *)((void *)this)) + 1168) = *(uint128_t *)(((char *)(v118)) + 32);
                this->f0x47c_32 = 1;
                return;
            default:
                __unreachable();
            }
            break;
        case 11:
            v143 = *(uint64_u *)(a2->f0x28_64 + 32);
            if (v143 != 0 && v143 == *(uint64_u *)(a2->f0x30_64 + 32)) {
                return;
            }
            v144 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v145 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v145)) + ((uint64_t)*(uint8_t *)(((char *)(v145)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v144);
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v146 = (struct s_14492a840_35 *)a2->f0x38_64;
            if (v146 == NULL) goto L_b146;
            for (;;) {
                v147 = a2->f0x8_32;
                if (lshr32(v146->f0x8c_32, (uint32_t)(v147 != 0)) & 1) {
                    v148 = 0xffff000000000000;
                } else {
                    v148 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v147 << 1) + 240) << 48;
                }
                v149 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v147 << 3) + 40))), *(uint16_u *)(((char *)((void *)v146)) + ((uint64_t)(uint32_t)v147 << 1) + 40));
                v150 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v150 == NULL) {
                    v151 = 0;
                } else {
                    v152 = v150->f0x10_32;
                    v151 = v152 + (v152 == 0);
                }
                sub_140cf2ee0(((uint64_t)(local_3cc8)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v149 << 32) | (v151 | v148));
                v153 = *(ptr_u *)local_3cc8;
                v154 = VCALL(v153, 52)(v153, *(uint32_u *)&local_3cc8[8]);
                v155 = *(ptr_u *)local_3cc8;
                v156 = VCALL(v155, 52)(v155, *(uint32_u *)&local_3cc8[8]);
                if (((uint64_t)0x7f80 >> ((uint64_t)(uint32_t)v154 & 0x3f)) & 1) {
                    *(uint8_t *)(((char *)((void *)this)) + 336 + (uint64_t)((uint32_t)((uint64_t)0xfffffffffffff87f >> ((uint8_t)v156 & 0x3f)) & 1) * 352 + 219) = 1;
                } else if (((uint64_t)72 >> ((uint64_t)(uint32_t)v156 & 0x3f)) & 1) {
                    this->f0x692_8 = 1;
                } else {
                    v157 = *(ptr_u *)local_3cc8;
                    if (((uint64_t)0x78001 >> (VCALL(v157, 52)(v157, *(uint32_u *)&local_3cc8[8])   & 0x3f)) & 1) {
                        a2->f0x10_32 = 0;
                        if ((int32_t)a2->f0x14_32 >= 1) {
                            v158 = a2->f0x38_64 + 112;
                            for (;;) {
                                v159 = (struct s_14492a840_60 *)sub_145165400();
                                v160 = (struct s_14492a840_36 *)(v159->f0x8_64 + *(uint16_u *)v158 * v159->f0x14_32);
                                a2->f0x40_64 = (uint64_t)v160;
                                v161 = *(uint128_t *)(((char *)((void *)v160)) + 64);
                                if (a2->f0x8_32 != 0) {
                                    v161 = v161 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v162 = v_shuffle32x4(v_fmul32x4(v161, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                                if (0.25f > as_f32((uint32_t)(v164 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    this->f0x691_8 = 1;
                                }
                                if (this->f0x696_8 == 1) {
                                    v165 = *(ptr_u *)local_3cc8;
                                    v166 = VCALL(v165, 52)(v165, *(uint32_u *)&local_3cc8[8]);
                                    if (as_f32((uint32_t)v164) > 0.9f && (uint32_t)v166 == 0) {
                                        this->f0x693_8 = 1;
                                    }
                                }
                                if (this->f0x693_8 == 1 && this->f0x691_8 != 0) break;
                                v167 = (int64_t)(int32_t)a2->f0x10_32 + 1;
                                a2->f0x10_32 = v167;
                                if ((int32_t)v167 >= (int32_t)a2->f0x14_32) break;
                                v158 = a2->f0x38_64 + (v167 << 1) + 112;
                            }
                        }
                    }
                }
                v168 = (struct s_14492a840_35 *)a2->f0x38_64;
                if (v168 == NULL) goto L_b146;
                v146 = (struct s_14492a840_35 *)v168->f0x20_64;
                a2->f0x38_64 = (uint64_t)v146;
                if (v146 == NULL) goto L_b146;
                a2->f0x10_32 = 0;
                v169 = v146->f0x8b_8;
                a2->f0x14_32 = v169;
                if (v169 == 0) {
                    v170 = 1;
                    for (;;) {
                        v171 = v146->f0x8b_8;
                        if (v170 < v171) break;
                        v146 = (struct s_14492a840_35 *)v146->f0x20_64;
                        if (v146 == NULL || a2->f0x18_8 == 0) goto continue_b127;
                        while (v146->f0x8b_8 == 0 || v146->f0x4c_8 == 1) {
                            v146 = (struct s_14492a840_35 *)v146->f0x20_64;
                            if (v146 == NULL) {
                                v114 = v169;
                                goto break_b145;
                            }
                        }
                    continue_b127:
                        if (v146 == NULL) {
                            v114 = v169;
                            goto break_b145;
                        }
                        v170 = 0;
                    }
                    a2->f0x10_32 = v170;
                    v172 = (struct s_14492a840_61 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v146)) + ((uint64_t)v170 << 1) + 112) * v172->f0x14_32 + v172->f0x8_64;
                    a2->f0x14_32 = v171;
                    a2->f0x38_64 = (uint64_t)v146;
                } else {
                    v173 = (struct s_14492a840_59 *)sub_145165400();
                    a2->f0x40_64 = v146->f0x70_16 * v173->f0x14_32 + v173->f0x8_64;
                }
            }
            break;
        default:
            __unreachable();
        }
    break_b145:
        a2->f0x10_32 = v114;
        a2->f0x38_64 = 0;
    L_b146:
        local_3c38 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3c28);
        return;
    }
    if (((uint32_t)v3 & 0xfffffffe) != 2) {
        return;
    }
L_b97:
    this->f0x61_8 = 1;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return;
}
