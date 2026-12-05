#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141648db0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006bb0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140040120.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140079d80.h"
#include "unsorted/14008eee0.h"
#include "unsorted/140188910.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140225460.h"
#include "unsorted/140266690.h"
#include "unsorted/140275110.h"
#include "unsorted/140500c20.h"
#include "unsorted/140860bd0.h"
#include "unsorted/140975c10.h"
#include "unsorted/140a0f6d0.h"
#include "unsorted/140cfb250.h"
#include "unsorted/1419ead30.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/143775ae0.h"
#include "unsorted/1438a2e80.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2b9f0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e681d0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144e9ce90.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/144eeabd0.h"
#include "unsorted/144eebb60.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f56f90.h"
#include "unsorted/144f8f410.h"
#include "unsorted/144fc23a0.h"
#include "unsorted/144fc6490.h"
#include "unsorted/14506f090.h"
#include "unsorted/145092970.h"
#include "unsorted/1450b4750.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/1450b8120.h"
#include "unsorted/145274c00.h"
#include "unsorted/1452f8660.h"
#include "unsorted/1454cb640.h"
#include "unsorted/14557a4e0.h"
#include "unsorted/1455bf620.h"
#include "unsorted/1455bf640.h"
#include "unsorted/145647140.h"

void class_146470d20::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v3, v6, v7, v11;
    struct s_141648db0_33 *v2;
    uint64_t v4;
    struct s_141648db0_34 *v5;
    void *v8;
    uint128_t v9;
    struct s_141648db0_32 *v10;

    ((struct class_14646f650 *)((struct class_14646f650 *)this))->vf2(a2, a3, a4);
    v1 = (this->f0xb6c_32 & 0xfdffffff) | ((a2->f0xb0_32 << 11) & 0x2000000);
    this->f0xb6c_32 = v1;
    if ((a2->f0x100_8 & 0x40) != 0) {
        v2 = (struct s_141648db0_33 *)sub_144dd11e0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x27c_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                if (v5 != NULL) {
                    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                        v7 = v5->f0x30_32;
                        if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                            v8 = ((char *)((void *)this)) + 825;
                            v9 = *(uint128_u *)v8;
                            *(uint128_u *)v8 = v_select8x16(u128(0xffffffffffffffff, 0xffffffffffffff00), v9 & u128(0xfafafafafafafafa, 0xfafafafafafafafa), v9 | u128(0x101010101010101, 0x101010101010101));
                            this->f0x349_32 = this->f0x349_32 & 0xfafafafa;
                            this->f0x34d_8 = this->f0x34d_8 & 0xfa;
                            this->f0x34e_8 = this->f0x34e_8 & 0xfa;
                            this->f0x34f_8 = this->f0x34f_8 & 0xfa;
                            *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)((void *)this)) + 860) = v256(0, 0, 0, 0);
                        }
                    }
                }
            }
        }
    }
    this->f0x123_8 = this->f0x123_8 & 0xf7;
    if ((this->f0x126_8 & 4) != 0) {
        v10 = (struct s_141648db0_32 *)sub_144f56f90(this);
        if (v10 != NULL) {
            this->f0xb64_32 = v10->f0x680_32;
            v11 = (v1 & 0xfeffffff) | (((uint32_t)v10->f0x8b0_8 & 1) << 24);
            this->f0xb6c_32 = v11;
            this->f0xb68_32 = v10->f0x684_32;
            this->f0xb6c_32 = (v11 & 0xff000000) | (v10->f0x8ac_32 & 0xffffff);
        }
    }
    return;
}

void class_14646f650::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v7, v10, v12, v33, v43, v46, v48, v50, v54, v59, v63, v68, v70, v81, v84, v86, v87, v89,
        v101, v106, v115, v123, v128, v130, v133, v136, v140, v141, v146, v147, v148, v149, v150, v151,
        v152, v154, v155, v157, v163, v165, v166, v167, v168, v175, v176, v177, v182, v183, v188, v196;
    uint8_t v2, v3, v4, v5, v8, v11, v16, v31, v55, v60, v71, v72, v74, v83, v91, v94, v96, v97, v98,
        v102, v174, v178, v185, v189, v193, v198;
    struct s_141648f60_32 *v6;
    struct s_141648f60_33 *v9;
    uint128_t v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_141648f60_35 *v17;
    uint32_t v18, v35, v36, v39, v40, v41, v42, v47, v69, v75, v76, v77, v78, v79, v82, v88, v93, v95,
        v100, v103, v104, v110, v111, v114, v121, v122, v124, v137, v138, v139, v143, v158, v162, v170,
        v172, v173, v179, v180, v184, v186, v192, v195;
    struct s_141648f60_36 *v28;
    struct s_141648f60_37 *v29;
    struct s_141648f60_38 *v30;
    struct s_141648f60_39 *v32;
    void *v34, *v37, *v49, *v58, *v80, *v112, *v118, *v144, *v159, *v160, *v181, *v187, *v190, *v191,
        *v197;
    struct s_141648f60_40 *v38;
    struct s_1419ead90_1 *v44;
    struct s_141648f60_41 *v45;
    struct s_141648f60_42 *v51;
    struct s_141648f60_43 *v52;
    int8_t v53;
    struct s_141648f60_44 *v56;
    uint16_t v57;
    struct s_140cfb550_0 *v61;
    struct s_141648f60_46 *v62;
    struct s_141648f60_47 *v64, *v65, *v67;
    bool v66, v92;
    struct s_141648f60_48 *v73;
    struct s_141648f60_50 *v85;
    struct s_141648f60_49 *v90;
    struct s_141648f60_51 *v99;
    struct s_141648f60_52 *v105;
    struct s_141648f60_53 *v107;
    struct s_141648f60_54 *v108;
    struct s_141648f60_55 *v109;
    struct s_141648f60_57 *v113;
    struct s_141648f60_58 *v116;
    v256_t v117;
    struct s_141648f60_59 *v119;
    struct s_141648f60_60 *v120;
    int64_t v125;
    int32_t v126;
    struct s_141648f60_62 *v127, *v131;
    struct s_141648f60_63 *v129, *v132;
    int16_t v134;
    struct s_141648f60_61 *v135;
    struct s_141648f60_65 *v142, *v161, *v194;
    struct s_141648f60_70 *v145;
    struct s_144e9d060_0 *v153;
    struct s_144e9d060_1 *v156;
    struct s_141648f60_66 *v164;
    struct s_141648f60_67 *v169;
    struct s_140079d80_1 *v171;
    struct s_141648f60_68 *v199;
    uint128_t local_108;
    uint8_t local_f8[32];
    uint8_t local_d8[128];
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
    local_58 = xmm6;
    v1 = a3;
    v2 = this->f0xb17_8;
    *(uint64_u *)&local_d8[16] = a4;
    v3 = this->f0x10_32 == a3 - 1;
    v4 = (this->f0x127_8 & 4) == 0;
    v5 = v2 & 0xfd;
    this->f0xb17_8 = v5;
    this->f0xb18_8 = this->f0xb18_8 & 0xfd;
    v6 = (struct s_141648f60_32 *)sub_144e34680(a2->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0x10_64;
        this->f0x840_64 = v7;
        if (v7 == 0) {
            this->f0x10_32 = a3;
            return;
        }
        v8 = a2->f0x30_8;
        *(uint64_u *)&local_d8[80] = v7;
        *(uint64_u *)&local_d8[56] = v1;
        *(ptr_u *)&local_d8[88] = a2;
        if (v8 != 2) {
            v9 = (struct s_141648f60_33 *)sub_144e258f0(a2);
            if (v9 != NULL) {
                if (sub_1450b8120(((struct s_140007c20_0 *)(v9->f0x170_64))) != 0) {
                    this->f0xb17_8 = v2 | 2;
                }
            }
            *(uint32_u *)&local_d8[100] = 0;
            v10 = (uint64_t)&local_108;
            v11 = 0;
        } else {
            v12 = ((uint64_t)(sub_144ec8c40(a2->f0x9c_32)));
            if (v12 == 0) {
                v11 = 0;
            } else {
                v12 = ((int8_t (*)(FD_ANYARGS))sub_14506f560)(  &v13);
                v11 = as_f32((uint32_t)v13) > 0.001f;
            }
            *(uint32_u *)&local_d8[100] = (v12 & 0xffffffffffffff00) | (this->f0xb60_8 & 0x10);
            sub_144f2b0e0(local_f8);
            *(uint128_t *)local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(local_d8, &local_108);
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
            v14 = a2->f0x50_64;
            v15 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_f8, local_108), v_shuffle32x4(v14, v14, 1, 0, 6, 7));
            v16 = (this->f0xb16_8 & 0xbf) | ((as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) > as_f32((uint32_t)v15)) << 6);
            this->f0xb16_8 = !(0.0f > a2->f0x68_f32) ? (uint32_t)v16 : (uint32_t)(v16 ^ 0x40);
            v17 = (struct s_141648f60_35 *)sub_144e98ae0(((struct s_140007c20_0 *)(*(uint64_u *)(sub_144e258f0(a2) + 368))));
            if (v17 != NULL) {
                this->f0xb17_8 = v5 | ((v17->f0xf4_32 != 0) << 1);
            }
            v18 = *(uint32_u *)&local_d8[100];
            *(uint32_u *)&local_d8[100] = ((uint64_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 >> 4);
            v10 = (uint64_t)&local_108;
        }
        *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_f8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_f8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_f8[24] = 0xff7fffffff7fffff;
        sub_144f412b0(a2, local_f8);
        v19 = *(uint128_t *)local_f8;
        v20 = *(uint128_t *)&local_f8[16];
        v21 = v_fmul32x4(v_fsub32x4(v20, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
        if (as_f32((uint32_t)v_shuffle32x4(v26, v26, 3, 3, 7, 7)) > 4.0f) {
            v27 = 0;
        } else {
            v19 = v_fmul32x4(v_fadd32x4(v20, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v27 = v_shuffle32x4(v19, v26, 0, 1, 2, 7);
        }
        if ((this->f0xb17_8 & 2) != 0) {
            v27 = 0;
        }
        *(uint128_t *)(((char *)((void *)this)) + 2096) = v27;
        v28 = (struct s_141648f60_36 *)sub_144e681d0(a2->f0x9c_32);
        if (v28 != NULL) {
            this->f0xb0c_32 = v28->f0x64_32;
        }
        v29 = ((struct s_14003dfb0_32 *)(*(ptr_u *)&local_d8[80]));
        *(ptr_u *)&local_d8[72] = v28;
        this->f0xb1a_8 = v29->f0xc4_8;
        v30 = (struct s_141648f60_38 *)a2->f0x20_64;
        if (v30 == NULL) {
            v31 = 0;
        } else {
            v31 = (v11 & ((v30->f0x9c_8 & 8) >> 3)) << 4;
        }
        this->f0xb16_8 = (this->f0xb16_8 & 0xef) | v31;
        v32 = (struct s_141648f60_39 *)VCALL(a2, 21)(a2, v19, v20, u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (v32 == NULL) {
            v33 = 0;
        } else {
            v33 = v32->f0x1d4_32;
        }
        v34 = ((char *)((void *)this)) + 2528;
        v35 = (uint32_t)(v33 + 31) >> 5;
        this->f0xb00_32 = v35;
        *(ptr_u *)&local_d8[32] = v34;
        sub_1455bf620(v35, v34);
        v36 = this->f0xb00_32;
        v37 = ((char *)((void *)this)) + 2672;
        *(ptr_u *)&local_d8[48] = v37;
        sub_1455bf620(v36, v37);
        v38 = (struct s_141648f60_40 *)sub_144f56f90(this);
        v39 = *(uint64_u *)&local_d8[56];
        if (v38 != NULL) {
            v40 = v38->f0x184_32;
            if ((uint32_t)v33 != 0) {
                if ((*(uint8_t *)&g_14908f7ee & 1) != 0) {
                    if (((uint8_t)v40 & 1) != 0) {
                        v41 = v40;
                        goto L_b30;
                    }
                    v42 = v40 | 1;
                    goto L_b224;
                }
            }
            if (((uint8_t)v40 & 1) == 0) {
                v41 = v40;
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
                v39 = *(uint64_u *)&local_d8[56];
                goto L_b30;
            }
            v42 = v40 & 0xfffffffe;
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
            v39 = *(uint64_u *)&local_d8[56];
        L_b224:
            v38->f0x184_32 = v42;
            sub_1450b6bd0(((struct class_1465006b0 *)(v38)));
            v41 = v38->f0x184_32;
        L_b30:
            if (((uint8_t)v41 & 2) != 0) {
                v38->f0x184_32 = v41 & 0xfffffffd;
                sub_1450b6bd0(((struct class_1465006b0 *)(v38)));
            }
        }
        v43 = this->f0x840_64;
        v44 = ((struct s_140275110_33 *)(*(ptr_u *)&local_d8[80]));
        *(ptr_u *)&local_d8[104] = this;
        *(uint64_u *)&local_d8[40] = v33;
        if (v43 != 0) {
            if ((uint8_t)sub_1435aa740(((struct class_14646f650 *)(*(uint64_u *)&local_d8[104])), a2, v44) != 0) {
                v45 = ((struct s_141648f60_41 *)(*(ptr_u *)&local_d8[104]));
                if ((v3 & v4) == 0) {
                    v46 = 0;
                } else {
                    v46 = (v45->f0x127_8 & 4) == 0;
                }
                v47 = v45->f0x854_32;
                *(uint32_u *)&local_d8[124] = v46;
                if (v47 == 0) {
                    *(uint32_u *)&local_d8[68] = 0;
                    v48 = 0;
                } else {
                    v49 = (void *)v45->f0x858_64;
                    v50 = 0;
                    for (;;) {
                        v51 = ((struct s_141648f60_42 *)(*(ptr_u *)(((char *)(v49)) + v50)));
                        if (v51->f0x4_32 == 0xd418625e) break;
                        v50 = v50 + 8;
                        if ((uint64_t)v47 << 3 == v50) {
                            *(uint32_u *)&local_d8[68] = 0;
                            v48 = 0;
                            goto L_b50;
                        }
                    }
                    v52 = (struct s_141648f60_43 *)v51->f0x18_64;
                    v53 = v52->f0x5c_8;
                    *(uint32_u *)&local_d8[68] = v53;
                    v54 = VCALL(v52, 17)(v52, 0, v51, v46);
                    if (((v54 == 0) | (v53 < 2)) != 0) {
                        v48 = 0;
                    } else {
                        v55 = v52->f0x40_8;
                        if (v55 > 3) {
                            v48 = 0;
                        } else {
                            v56 = ((struct s_140040120_33 *)(*(ptr_u *)(v54 + ((uint64_t)v55 << 3) + 80)));
                            if (v56 == NULL) {
                                v48 = 0;
                            } else {
                                v57 = v56->f0x8_16;
                                if (v57 == 0) {
                                    v48 = 0;
                                } else {
                                    v58 = (void *)v56->f0x0_64;
                                    v59 = 0;
                                    v48 = 0;
                                    for (;;) {
                                        v60 = (*(uint8_t *)(*(uint64_u *)(((char *)(v58)) + (v59 << 3)) + 49) & 8) >> 3;
                                        v48 = (v48 & 0xffffffffffffff00) | v60;
                                        if (v60 != 0) break;
                                        if ((uint64_t)v57 - 1 != v59) {
                                            v59 = v59 + 1;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b50:
                *(uint32_u *)&local_d8[28] = v48;
                v61 = (struct s_140cfb550_0 *)sub_1454cb640(v45);
                if (v61 != NULL) {
                    v62 = (struct s_141648f60_46 *)v45->f0x840_64;
                    if (v62 != NULL) {
                        v63 = sub_1435aab50(v62->f0xbc_32);
                        sub_140cfb550(v61, (uint32_t)v63);
                    }
                }
                v64 = (struct s_141648f60_47 *)sub_144e681d0(a2->f0x9c_32);
                v65 = ((struct s_140975d90_35 *)(((char *)((void *)v64)) + 16));
                v66 = v64 == NULL;
                v67 = v66 ? v64 : v65;
                if (v66) {
                    v68 = ((uint64_t)(uint32_t)((r14 & 0xffffffffffffff00) | v4) & 0xffffffffffffff00) | v45->f0xb17_8;
                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
                } else {
                    v69 = ((uint64_t)v45 & 0xffffffffffffff00) | v64->f0x250_8;
                    v70 = sub_144fc2800(v69);
                    v71 = v45->f0xb17_8;
                    v68 = ((uint64_t)v45 & 0xffffffffffffff00) | v71;
                    if ((uint8_t)v70 == 0) {
                        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
                    } else {
                        v72 = (uint8_t)sub_144da4370(v69);
                        if ((((v71 & 8) >> 3) | v72) != 0 || (v45->f0x12a_8 & 4) != 0) {
                            if (v72 == 0) {
                                v73 = (struct s_141648f60_48 *)(((uint64_t)v45 & 0xffffffffffffff00) | ((v71 >> 3) & 1));
                            } else {
                                sub_143775ae0(((struct s_14001ae10_33 *)(v65)));
                                v73 = (struct s_141648f60_48 *)(((uint64_t)v45 & 0xffffffffffffff00) | 1);
                            }
                            v74 = v45->f0x12a_8;
                            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
                            if ((v74 & 4) != 0) {
                                v75 = *(uint32_u *)&g_14abbef44;
                                v76 = v45->f0xb3c_32;
                                if (v76 == 0) {
                                    v77 = v75;
                                    v45->f0xb3c_32 = v77;
                                    v73 = (struct s_141648f60_48 *)(((uint64_t)v73 & 0xffffffffffffff00) | 1);
                                } else {
                                    v73 = (struct s_141648f60_48 *)(((uint64_t)v73 & 0xffffffffffffff00) | 1);
                                    if (v75 - v76 >= 11) {
                                        v45->f0x12a_8 = v74 & 0xfb;
                                        v78 = 0;
                                        v45->f0xb3c_32 = v78;
                                        v73 = (struct s_141648f60_48 *)(((uint64_t)v73 & 0xffffffffffffff00) | 1);
                                    }
                                }
                            }
                            v79 = v45->f0x854_32;
                            if (v79 != 0) {
                                v80 = (void *)v45->f0x858_64;
                                v81 = (uint64_t)v80 + ((uint64_t)v79 << 3);
                                *(uint64_u *)&local_d8[112] = v81;
                                if (((uint8_t)(uint64_t)v73 & 1) == 0) {
                                    do {
                                        v73 = ((struct s_140050480_35 *)(*(ptr_u *)v80));
                                        v82 = v73->f0x14_32;
                                        if (v82 == 0) goto continue_b83;
                                        v83 = *(uint8_t *)&g_14908f6fa;
                                        v81 = (v81 & 0xffffffffffffff00) | v83;
                                        if (v83 != 1) goto continue_b83;
                                        v84 = 0;
                                        do {
                                            if (((uint8_t)v81 & 1) != 0) {
                                                v85 = ((struct s_141648f60_49 *)(*(ptr_u *)(((char *)((void *)v73)) + v84 + 24)));
                                                v86 = VCALL(v85, 17)(v85, 0);
                                                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
                                                ((void (*)(FD_ANYARGS))sub_1438a5710)(v85, v45, v86, v67,   &v87);
                                                v81 = (v87 & 0xffffffffffffff00) | *(uint8_t *)&g_14908f6fa;
                                            }
                                            v84 = v84 + 8;
                                        } while ((uint64_t)v82 << 3 != v84);
                                    continue_b83:
                                        v80 = ((char *)(v80)) + 8;
                                    } while ((uint64_t)v80 != *(uint64_u *)&local_d8[112]);
                                } else {
                                    do {
                                        v73 = ((struct s_140050480_35 *)(*(ptr_u *)v80));
                                        v88 = v73->f0x14_32;
                                        if (v88 == 0) goto continue_b75;
                                        v89 = 0;
                                        do {
                                            v90 = ((struct s_141648f60_49 *)(*(ptr_u *)(((char *)((void *)v73)) + v89 + 24)));
                                            sub_140a0fa00(((struct class_146514850 *)(v90)), 0);
                                            if (*(uint8_t *)&g_14908f6fa == 1) {
                                                sub_1438a5710(v90, ((struct class_14646f650 *)(v45)), VCALL(v90, 17)(v90, 0), ((struct s_140dda4f0_34 *)(v67)));
                                            }
                                            v89 = v89 + 8;
                                        } while ((uint64_t)v88 << 3 != v89);
                                    continue_b75:
                                        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
                                        v80 = ((char *)(v80)) + 8;
                                    } while ((uint64_t)v80 != *(uint64_u *)&local_d8[112]);
                                }
                            }
                            v91 = v45->f0xb17_8 & 0xf7;
                            v45->f0xb17_8 = v91;
                            v68 = ((uint64_t)v73 & 0xffffffffffffff00) | v91;
                        } else {
                            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
                        }
                    }
                }
                v92 = a2->f0x30_8 != 2;
                v93 = v92 ? 0 : (uint32_t)(uint8_t)(*(uint8_t *)&g_14908f6dc << 5);
                v94 = (uint8_t)v68 & 0xdf;
                v95 = (v68 & 0xffffffffffffff00) | v94;
                v96 = (uint8_t)v93 | v94;
                v97 = v96;
                v45->f0xb17_8 = v96;
                if (!v92) {
                    if ((uint8_t)sub_144fc6490(*(uint32_u *)(a2->f0x20_64 + 92)) == 0 || *(uint8_t *)&g_14908f6dd == 1) {
                        v98 = a2->f0xfa_8;
                        if ((uint8_t)(v98 - 12) > 2) {
                            if ((uint8_t)(v98 - 9) <= 2 && *(uint8_t *)&g_14908f6df != 1) {
                                v97 = v95;
                                goto L_b96;
                            }
                        } else if (*(uint8_t *)&g_14908f6de == 0) {
                            v97 = v95;
                            goto L_b96;
                        }
                        if (v98 <= 6 && ((uint32_t)98 >> ((uint32_t)v98 & 0x1f)) & 1) {
                            v97 = *(uint8_t *)&g_14908f6e0 != 0 ? (uint32_t)v96 : (uint32_t)v94;
                        }
                    } else {
                        v97 = v95;
                    }
                }
            L_b96:
                v99 = ((struct s_140860bd0_35 *)(*(ptr_u *)&local_d8[72]));
                v45->f0xb17_8 = (v97 & 0xbf) | (*(uint8_t *)&g_14908f6e2 << 6);
                if (v99 != NULL && *(uint8_t *)&g_14908f6e3 != 0 && (v99->f0x4e9_8 & 8) != 0) {
                    v45->f0xb17_8 = v97 & 0x9f;
                }
                v100 = v45->f0x854_32;
                v101 = *(uint64_u *)&local_d8[80];
                v102 = *(uint32_u *)&local_d8[124];
                v103 = *(uint32_u *)&local_d8[68];
                v104 = *(uint32_u *)&local_d8[28];
                v39 = *(uint64_u *)&local_d8[56];
                *(uint64_u *)&local_d8[112] = v100;
                if (v100 != 0) {
                    v105 = ((struct s_141648f60_52 *)(*(ptr_u *)&local_d8[104]));
                    *(uint64_u *)&local_d8[112] = *(uint64_u *)&local_d8[112] << 3;
                    *(uint64_u *)&local_d8[72] = v105->f0x858_64;
                    v106 = 0;
                    do {
                        v107 = ((struct s_141648f60_53 *)(*(ptr_u *)&local_d8[104]));
                        sub_1450b4750(((struct s_1450b4750_0 *)(*(uint64_u *)(*(uint64_u *)&local_d8[72] + v106))), ((struct class_14646f650 *)(v107)), a2, v39, v102, (v107->f0x127_8 & 8) >> 3, v101, v103, v107->f0xb1a_8, (uint8_t)v104);
                        v106 = v106 + 8;
                        v104 = v104;
                        v103 = v103;
                    } while (*(uint64_u *)&local_d8[112] != v106);
                }
            }
        }
        v108 = ((struct class_14646f650 *)(*(ptr_u *)&local_d8[104]));
        if (a2->f0x30_8 == 2) {
            v109 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe7d0));
            v110 = (uint32_t)(((uint64_t)a2 - v109->f0x0_64) / v109->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)&g_14ab75fd0 + ((uint64_t)(v110 >> 5) << 2)) >> (v110 & 0x1f)) & 1) {
                sub_145274c00(a2);
            }
        }
        ((struct class_14646d210 *)((struct class_14646d210 *)v108))->vf2(a2, v39, *(uint64_u *)&local_d8[16]);
        if ((v108->f0x123_8 & 1) == 0) {
            sub_1452f8660(v108);
        }
        if (v108->f0xb14_16 != 16) {
            *(uint32_u *)&local_d8[124] = 0;
        } else {
            v111 = v108->f0x854_32;
            if (v111 != 0) {
                v112 = *(ptr_u *)(*(uint64_u *)&local_d8[104] + 2136);
                *(ptr_u *)&local_d8[112] = ((char *)(v112)) + ((uint64_t)v111 << 3);
                do {
                    v113 = ((struct s_140050480_35 *)(*(ptr_u *)v112));
                    v114 = v113->f0x14_32;
                    if (v114 == 0) goto continue_b118;
                    v115 = 0;
                    do {
                        v116 = ((struct s_141648f60_58 *)(*(ptr_u *)(((char *)((void *)v113)) + v115 + 24)));
                        if ((uint32_t)VCALL(v116, 13)(v116)   == 0) {
                            *(v256_u *)(((char *)((void *)v116)) + 96) = v256(0, 0, 0, 0);
                            v116->f0x80_64 = 0xffffffff;
                            v116->f0x88_64 = 0;
                            *(v256_u *)(((char *)((void *)v116)) + 168) = v256(0, 0, 0, 0);
                            v116->f0xc8_64 = 0xffffffff;
                            v116->f0xd0_64 = 0;
                            *(v256_u *)(((char *)((void *)v116)) + 240) = v256(0, 0, 0, 0);
                            v116->f0x110_64 = 0xffffffff;
                            v116->f0x118_64 = 0;
                        } else if ((uint32_t)VCALL(v116, 13)(v116)   == 1) {
                            *(uint128_u *)(((char *)((void *)v116)) + 96) = 0;
                        }
                        v115 = v115 + 8;
                    } while ((uint64_t)v114 << 3 != v115);
                continue_b118:
                    v112 = ((char *)(v112)) + 8;
                } while ((uint64_t)v112 != *(uint64_u *)&local_d8[112]);
            }
            v108 = ((struct class_14646f650 *)(*(ptr_u *)&local_d8[104]));
            v117 = or256(*(v256_u *)(((char *)((void *)v108)) + 768), *(v256_u *)(((char *)((void *)v108)) + 704));
            if (eq1_256(or256(or256(*(v256_u *)(((char *)((void *)v108)) + 736), *(v256_u *)(((char *)((void *)v108)) + 672)), v117), v256(0, 0, 0, 0))) {
                *(uint32_u *)&local_d8[124] = 0;
            } else {
                v118 = *(ptr_u *)&local_d8[88];
                v119 = (struct s_141648f60_59 *)VCALL(v118, 32)(v118, trunc128_256(v117));
                if (v119 == NULL) {
                    *(uint32_u *)&local_d8[124] = 0;
                } else {
                    v120 = (struct s_141648f60_60 *)v119->f0x170_64;
                    if (v120 == NULL) {
                        *(uint32_u *)&local_d8[124] = 0;
                    } else {
                        v121 = v108->f0xb00_32;
                        v122 = *(uint32_u *)(v119->f0x1a0_64 + 20);
                        __chkstk();
                        v123 = v10 - ((((uint64_t)v121 << 2) + 15) & 0xfffffffffffffff0);
                        *(uint64_u *)&local_d8[72] = v123;
                        sub_1455bf620(v121, ((void *)(v123)));
                        v124 = *(uint64_u *)&local_d8[40];
                        if (v124 != 0) {
                            v125 = 0;
                            do {
                                v126 = v120->f0x1c4_32;
                                if (v125 >= v126) {
                                    v127 = (struct s_141648f60_62 *)v120->f0x100_64;
                                    v128 = v127->f0x1a0_64;
                                    *(ptr_u *)&local_d8[112] = v127;
                                    *(uint64_u *)&local_d8[80] = v128;
                                    if (v128 == 0) {
                                        v129 = (struct s_141648f60_63 *)v120->f0x468_64;
                                        if (v129 == NULL) {
                                            v129 = (struct s_141648f60_63 *)v120->f0x4a0_64;
                                        }
                                        v127 = (struct s_141648f60_62 *)v129->f0x100_64;
                                    }
                                    if (v125 >= *(int32_u *)(v127->f0x178_64 + 468)) {
                                        sub_144f8f9e0(((void *)(*(uint64_u *)&local_d8[72])), (uint32_t)v125);
                                        goto continue_b129;
                                    }
                                    v130 = (uint32_t)v125;
                                    do {
                                        if (*(uint64_u *)&local_d8[80] != 0) {
                                            v131 = ((struct s_141648f60_62 *)(*(ptr_u *)&local_d8[112]));
                                        } else {
                                            v132 = (struct s_141648f60_63 *)v120->f0x468_64;
                                            if (v132 == NULL) {
                                                v132 = (struct s_141648f60_63 *)v120->f0x4a0_64;
                                            }
                                            v131 = (struct s_141648f60_62 *)v132->f0x100_64;
                                        }
                                        v130 = sub_144e2c200(((struct class_146699e40 *)(v131->f0x178_64)), (uint32_t)v130);
                                        if ((uint32_t)v130 == -1) {
                                            sub_144f8f9e0(((void *)(*(uint64_u *)&local_d8[72])), (uint32_t)v125);
                                            goto continue_b129;
                                        }
                                    } while ((int32_t)v130 >= v126);
                                    v133 = v120->f0x1c8_64 + (uint64_t)(uint32_t)v130 * 6 + 2;
                                } else {
                                    v133 = v120->f0x1c8_64 + v125 * 6 + 2;
                                }
                                v134 = *(uint16_u *)v133;
                                if (v134 == -1) {
                                    sub_144f8f9e0(((void *)(*(uint64_u *)&local_d8[72])), (uint32_t)v125);
                                } else if (!((*(uint32_u *)(*(uint64_u *)&local_d8[104] + ((uint64_t)((uint32_t)v134 >> 5) << 2) + 672) >> ((uint32_t)(uint16_t)v134 & 0x1f)) & 1)) {
                                    sub_144f8f9e0(((void *)(*(uint64_u *)&local_d8[72])), (uint32_t)v125);
                                }
                            continue_b129:
                                v125 = v125 + 1;
                            } while ((uint64_t)v125 != v124);
                        }
                        __chkstk();
                        v10 = v123 - ((((uint64_t)v122 << 2) + 15) & 0xfffffffffffffff0);
                        *(uint32_u *)v10 = 0;
                        if (v122 >= 2) {
                            v135 = (struct s_141648f60_61 *)v119->f0x1a0_64;
                            v136 = 0;
                            v137 = 0;
                            do {
                                v138 = v137 + *(uint16_u *)(*(uint64_u *)(((char *)((void *)v135)) + (v136 << 3) + 24) + 108);
                                *(uint32_u *)(v10 + (v136 << 2) + 4) = v138;
                                v136 = v136 + 1;
                                v137 = v138;
                            } while ((uint64_t)v122 - 1 != v136);
                        }
                        v108 = ((struct class_14646f650 *)(*(ptr_u *)&local_d8[104]));
                        *(uint32_u *)&local_d8[124] = __clobbered_r10;
                        if (((uint8_t)__clobbered_r10 & 1) != 0) {
                            v139 = v108->f0x854_32;
                            if (v139 != 0) {
                                v140 = v108->f0x858_64;
                                *(uint64_u *)&local_d8[40] = v140 + ((uint64_t)v139 << 3);
                                v141 = v10;
                                do {
                                    v142 = ((struct s_140050480_35 *)(*(ptr_u *)v140));
                                    *(uint64_u *)&local_d8[80] = v140;
                                    v143 = v142->f0x14_32;
                                    if (v143 == 0) goto continue_b221;
                                    v144 = ((char *)((void *)v142)) + 24;
                                    do {
                                        v145 = ((struct s_141648f60_70 *)(*(ptr_u *)v144));
                                        if ((v145->f0x5e_8 & 0x10) == 0) goto continue_b220;
                                        v146 = v141 - 32;
                                        if ((uint8_t)VCALL(v145, 26)(v145)   == 0) goto continue_b220;
                                        v147 = VCALL(v145, 13)(v145);
                                        *(uint32_u *)&local_d8[112] = (uint32_t)VCALL(v145, 13)(v145);
                                        v148 = VCALL(v145, 15)(v145);
                                        if (v122 == 0) {
                                            v149 = 0;
                                        } else {
                                            v149 = 0;
                                            while (*(uint32_u *)(v10 + (v149 << 2)) != (uint32_t)v148) {
                                                v149 = v149 + 1;
                                                if (v122 == v149) goto continue_b220;
                                            }
                                        }
                                        if ((uint32_t)v149 == v122) goto continue_b220;
                                        if ((uint32_t)v147 == 0) {
                                            v150 = VCALL(v145, 26)(v145);
                                            v151 = (uint8_t)v150 == 0 ? 0 : ((*(uint8_t *)&g_14908f7ee & 1) != 0 ? *(uint64_u *)&local_d8[32] : 0);
                                            if ((uint8_t)VCALL(v145, 26)(v145)   == 0) {
                                                v152 = 0;
                                            } else if ((*(uint8_t *)(*(uint64_u *)&local_d8[104] + 892) & 0x20) != 0) {
                                                v152 = *(uint8_t *)&g_14908f7ee != 0 ? *(uint64_u *)&local_d8[48] : 0;
                                            } else {
                                                v152 = 0;
                                            }
                                            *(uint64_u *)(v141 - 24) = v152;
                                            v153 = ((struct class_14646f650 *)(*(ptr_u *)&local_d8[104]));
                                            v154 = *(uint64_u *)&local_d8[72];
                                            *(uint64_u *)v146 = v151;
                                            *(uint8_t *)(v141 - 16) = 1;
                                            sub_144e9ce90(v153, ((struct s_144e9ce90_1 *)(v145)), v154, (uint32_t)v148, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                            v155 = v141 - 64;
                                            v141 = v155 + 64;
                                        } else {
                                            if (*(uint32_u *)&local_d8[112] != 1) goto continue_b220;
                                            *(uint8_t *)&local_d8[112] = v145->f0x40_8;
                                            v156 = (struct s_144e9d060_1 *)VCALL(v145, 16)(v145);
                                            *(ptr_u *)(v141 - 8) = ((char *)((void *)v145)) + 96;
                                            *(uint128_u *)(v141 - 24) = 0;
                                            *(uint32_u *)v146 = v148;
                                            sub_144e9d060(((struct class_14646f650 *)(*(uint64_u *)&local_d8[104])), v156, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_d8[112], *(uint64_u *)&local_d8[72], __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                                            v157 = v141 - 64;
                                            v141 = v157 + 64;
                                        }
                                    continue_b220:
                                        v144 = ((char *)(v144)) + 8;
                                    } while ((uint64_t)v144 != (uint64_t)v142 + ((uint64_t)v143 << 3) + 24);
                                continue_b221:
                                    v140 = *(uint64_u *)&local_d8[80] + 8;
                                } while (v140 != *(uint64_u *)&local_d8[40]);
                                v108 = ((struct class_14646f650 *)(*(ptr_u *)&local_d8[104]));
                                v10 = v141;
                            }
                        }
                    }
                }
            }
        }
        if (v108->f0xb14_16 == 16 && v108->f0x840_64 != 0 && *(uint8_t *)&g_14908f7ee == 1 && (*(uint8_t *)&local_d8[124] & 1) == 0) {
            v158 = v108->f0x854_32;
            if (v158 != 0) {
                v159 = (void *)v108->f0x858_64;
                v160 = v159;
                do {
                    v161 = ((struct s_140050480_35 *)(*(ptr_u *)v160));
                    v162 = v161->f0x14_32;
                    if (v162 == 0) goto continue_b158;
                    v163 = 0;
                    do {
                        v164 = ((struct s_141648f60_66 *)(*(ptr_u *)(((char *)((void *)v161)) + v163 + 24)));
                        if ((uint32_t)VCALL(v164, 13)(v164)   != 0 || (v164->f0x5e_8 & 0x10) == 0) goto continue_b157;
                        if ((uint8_t)VCALL(v164, 26)(v164)   != 0) {
                            v165 = VCALL(v164, 15)(v164);
                            v166 = *(uint64_u *)&local_d8[48];
                            v167 = *(uint64_u *)&local_d8[32];
                            *(uint8_t *)(v10 - 16) = 0;
                            *(uint64_u *)(v10 - 24) = v166;
                            *(uint64_u *)(v10 - 32) = v167;
                            sub_144e9ce90(v108, ((struct s_144e9ce90_1 *)(v164)), 0, (uint32_t)v165, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                        }
                    continue_b157:
                        v163 = v163 + 8;
                    } while ((uint64_t)v162 << 3 != v163);
                continue_b158:
                    v160 = ((char *)(v160)) + 8;
                } while ((uint64_t)v160 != (uint64_t)v159 + ((uint64_t)v158 << 3));
            }
        }
        v108->f0xb04_64 = 0xffffffffffffffff;
        v168 = v10 - 32;
        v169 = (struct s_141648f60_67 *)sub_144f56f90(v108);
        v170 = *(uint64_u *)&local_d8[56];
        v171 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
        if (v169 != NULL) {
            if ((int32_t)v169->f0x14_32 >= 0 && (*(uint8_t *)&g_14908f7ee & 1) != 0) {
                v172 = v108->f0xb00_32;
                if (v172 == 0) {
                    v173 = 0;
                } else {
                    v108->f0xb04_32 = (uint32_t)sub_14557a4e0(v172, ((void *)(*(uint64_u *)&local_d8[32])));
                    v173 = v108->f0xb00_32;
                }
                if ((uint8_t)sub_1455bf640(v173, ((void *)(*(uint64_u *)&local_d8[48]))) != 0) {
                    v108->f0xb08_32 = (uint32_t)sub_14557a4e0(v173, ((void *)(*(uint64_u *)&local_d8[48])));
                }
            }
        }
        v174 = (v108->f0x127_8 & 8) >> 3;
        v175 = v170;
        *(uint32_u *)v168 = ((uint32_t)v108->f0x37d_8 >> 4) & 1;
        v176 = v10 - 16;
        *(uint8_t *)v176 = 1;
        v177 = v10 - 24;
        *(uint8_t *)v177 = 0;
        sub_140079d80(((struct s_140031d50_1 *)(((char *)((void *)v108)) + 432)), v171, v175, v174, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        if ((v108->f0x37c_8 & 0x20) != 0) {
            v178 = (v108->f0x127_8 & 8) >> 3;
            *(uint32_u *)v168 = ((uint32_t)v108->f0x37d_8 >> 4) & 1;
            *(uint8_t *)v176 = 1;
            *(uint8_t *)v177 = 1;
            sub_140079d80(((struct s_140031d50_1 *)(((char *)((void *)v108)) + 472)), v171, v175, v178, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        }
        v179 = v108->f0x854_32;
        if (v179 == 0) {
            v180 = 0;
        } else {
            v181 = (void *)v108->f0x858_64;
            v182 = 0;
            do {
                sub_145092970(((struct s_140050480_35 *)(*(uint64_u *)(((char *)(v181)) + v182))), v108);
                v182 = v182 + 8;
            } while ((uint64_t)v179 << 3 != v182);
            v183 = *(uint64_u *)&local_d8[16];
            v184 = v108->f0x854_32;
            v185 = (*(uint64_u *)&g_1498e6428 & v183) == 0;
            if (((v184 == 0) | v185) != 0) {
                v180 = v184;
            } else {
                v186 = v108->f0xb28_32;
                if (v186 == 0) {
                    v180 = v184;
                } else {
                    v187 = (void *)v108->f0xb20_64;
                    v188 = 0;
                    while (*(uint32_u *)(((char *)(v187)) + (v188 << 2)) == 0) {
                        v188 = v188 + 1;
                        if (v186 == v188) {
                            v180 = v184;
                            goto L_b180;
                        }
                    }
                    sub_144eebb60(((char *)((void *)v108)) + 2848, (uint8_t)*(uint32_u *)&local_d8[100]);
                    v180 = v108->f0x854_32;
                }
            }
        }
    L_b180:
        v189 = (v108->f0xb18_8 & 0xfe) | (v108->f0xb17_8 >> 7);
        v108->f0xb18_8 = v189;
        if (v180 != 0) {
            v190 = (void *)v108->f0x858_64;
            v191 = v190;
            v192 = 0;
            v193 = v189;
            do {
                v194 = ((struct s_140050480_35 *)(*(ptr_u *)v191));
                v195 = v194->f0x14_32;
                if (v195 != 0) {
                    v196 = 0;
                    do {
                        v197 = *(ptr_u *)(((char *)((void *)v194)) + (v196 << 3) + 24);
                        if (v197 != NULL) {
                            v192 = v192 + ((uint32_t)VCALL(v197, 13)(v197)   == 0);
                            v197 = (void *)__clobbered_rcx;
                        }
                        if (v192 > 1) {
                            v198 = v108->f0xb18_8 | 2;
                            v108->f0xb18_8 = v198;
                            v193 = v198;
                            goto L_b190;
                        }
                        v196 = v196 + 1;
                    } while (v195 != v196);
                    v193 = v108->f0xb18_8;
                }
            L_b190:
                if ((v193 & 2) != 0) break;
                v191 = ((char *)(v191)) + 8;
            } while ((uint64_t)v191 != (uint64_t)v190 + ((uint64_t)v180 << 3));
        }
        if ((v108->f0x126_8 & 4) == 0) {
            return;
        }
        v199 = (struct s_141648f60_68 *)sub_144f56f90(v108);
        v108->f0xb30_64 = v199->f0x684_64;
        v108->f0xb38_32 = v199->f0x8ac_32 & 0xffffff;
        return;
    }
    this->f0x840_64 = 0;
    this->f0x10_32 = a3;
    return;
}
