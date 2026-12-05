#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454ceb60.h"
#include "unsorted/14000ee10.h"
#include "unsorted/140034eb0.h"
#include "unsorted/140035c00.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401fef70.h"
#include "unsorted/140ee89c0.h"
#include "unsorted/1443a6b40.h"
#include "unsorted/144d9f670.h"
#include "unsorted/144d9f6a0.h"
#include "unsorted/144d9f6c0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144fc6c10.h"
#include "unsorted/1450bbd10.h"
#include "unsorted/1450bbf10.h"
#include "unsorted/145647140.h"

int32_t class_1465f49e0::vf0(uint128_t a2)
{
    uint128_t xmm0;
    uint32_t v1, v2, v5, v7, v14, v17, v20, v21, v22, v23, v29, v30, v31, v32, v38, v39, v40, v112, v115,
        v116, v118, v119, v120;
    uint64_t v3, v19, v24, v26, v27, v28, v33, v34, v35, v36, v42, v45, v46, v114;
    uint16_t v4, v18;
    uint8_t v6, v8, v41, v117;
    bool v9, v25;
    int32_t v10;
    float v11, v12, v13, v16;
    uint128_t v15, v43, v47, v48;
    void *v37, *v44, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62,
        *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78,
        *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94,
        *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109,
        *v110, *v111;
    struct s_1454ceb60_34 *v113;
    uint8_t local_10f8[96];
    uint8_t local_1098[2048];
    uint8_t local_898[2048];

    __chkstk();
    v1 = this->f0x7c_32;
    if ((uint8_t)v1 == 0) {
        v2 = v1;
    } else {
        v3 = 0;
        v2 = v1;
        do {
            v4 = *(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 8);
            if (v4 != 0xffff) {
                ((void (*)(FD_ANYARGS))sub_144d9f670)(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), v4,   &xmm0);
                v2 = this->f0x7c_32;
            }
            v3 = v3 + 1;
        } while (v3 < (uint8_t)v2);
    }
    v5 = this->f0x48_32;
    if (v5 == 0) {
        return 0;
    }
    if (this->f0x50_64 == 0 || this->f0x68_64 == 0) {
        return 0;
    }
    v6 = this->f0x80_8;
    if ((v6 & 8) != 0) {
        return 0;
    }
    if ((v2 >> 16) & 1 || v5 == 2) {
        this->f0x7c_32 = v2 | 0x10000;
    } else {
        if ((v6 & 4) == 0) {
            if ((uint8_t)sub_1401fef70(this) == 0) {
                return 0;
            }
            this->f0x80_8 = this->f0x80_8 | 4;
        }
        v7 = this->f0x74_32;
        v8 = this->f0x38_8;
        v9 = (uint16_t)v7 < 0xbb80;
        if ((v8 & 2) == 0 || (v8 & 1) == 0) {
            v10 = 256 - (uint32_t)this->f0x7d_8;
            if (v9) {
                v11 = (float)(int32_t)(uint32_t)(uint16_t)(v9 ? v7 : 0xbb80) * 2.0833333e-5f;
                v12 = f32_fma(v11, (float)v10, this->f0x44_f32);
                v13 = f32_round_floor(v12);
                *(uint64_u *)&local_10f8[72] = f32_to_i64_trunc(v13);
                v14 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(v12)) + 1;
                v15 = insert128(xmm0, as_u32(v11), 0, 32);
                v16 = v12;
            } else {
                *(uint64_u *)&local_10f8[72] = 0;
                v14 = v10;
                v15 = 0x3f800000;
                v16 = 0.0f;
                v13 = 0.0f;
            }
            v17 = this->f0x14_32;
            *(uint32_u *)&local_10f8[52] = v7;
            if (v17 != 0) {
                if ((uint8_t)sub_144ddb170(this->f0x2a_16) == 0) {
                    v18 = v7;
                } else {
                    sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)), 0, 0);
                    v18 = *(uint32_u *)&local_10f8[52];
                    sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)));
                }
            } else {
                v18 = v7;
            }
            if ((uint8_t)sub_144ddb170(this->f0x2a_16) != 0) {
                return 0;
            }
            if ((uint8_t)sub_1450bbea0(this) == 0) {
                return 0;
            }
            v19 = sub_1450bbf10(this);
            v20 = this->f0x7c_8;
            v21 = (uint32_t)v19 / v20;
            v22 = v14 < v21 ? v14 : v21;
            memset(local_1098, 0, 2048);
            sub_140ee89c0(this, local_898, (v20 * v22) << 1);
            v23 = this->f0x7c_32;
            if (v22 == 0) {
                v24 = 0;
            } else {
                v25 = (uint8_t)v23 == 0;
                v24 = 0;
                v26 = (uint64_t)local_1098;
                v27 = 0;
                do {
                    if (v25) goto continue_b23;
                    v28 = 0;
                    for (;;) {
                        v29 = (uint32_t)v24 + 1;
                        *(uint16_u *)(v26 + v28) = *(uint16_u *)(local_10f8 + ((uint64_t)(uint32_t)v24 << 1) + 2144);
                        v28 = v28 + 512;
                        if (((uint8_t)v23 + (uint32_t)v25) << 9 != v28) {
                            v24 = v29;
                        } else {
                            v24 = v29;
                            break;
                        }
                    }
                continue_b23:
                    v27 = v27 + 1;
                    v26 = v26 + 2;
                } while (v27 < v22);
            }
            *(uint32_u *)&local_10f8[56] = v22;
            *(uint32_u *)&local_10f8[60] = v10;
            if ((uint8_t)v23 == 0) {
                v30 = v23;
                v31 = 0;
            } else {
                v32 = v14 & 0xfffffff8;
                *(uint64_u *)&local_10f8[88] = v14 & 7;
                v33 = v14 >> 3;
                *(uint64_u *)&local_10f8[80] = v33 << 5;
                v34 = 0;
                v35 = (uint64_t)local_1098;
                v36 = (uint64_t)local_10f8 + (v33 << 4) + 96;
                do {
                    v37 = (void *)sub_144d9f6a0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40))), *(uint16_u *)(((char *)((void *)this)) + (v34 << 1) + 8));
                    if (v18 < 0xbb80) {
                        v38 = *(uint32_u *)&local_10f8[56];
                        v39 = *(uint64_u *)&local_10f8[72];
                        v40 = v38 < v39 ? v38 : v39;
                        *(uint32_u *)&local_10f8[48] = (uint32_t)sub_144fc76c0(v15, v37, local_10f8 + (v34 << 9) + 96, v14, *(uint32_u *)&local_10f8[60], this->f0x44_32);
                        sub_1450bbec0(this, v40);
                        if (v37 == NULL) {
                            v41 = 1;
                            v31 = *(uint32_u *)&local_10f8[48];
                            goto L_b35;
                        }
                        v31 = *(uint32_u *)&local_10f8[48];
                    } else {
                        if (v37 == NULL) {
                            sub_1450bbec0(this, v14);
                            v31 = v14;
                            v41 = 1;
                            goto L_b35;
                        }
                        if (v32 != 0) {
                            v42 = 0;
                            do {
                                v43 = *(uint128_t *)(v35 + (v42 << 1));
                                v44 = ((char *)(v37)) + (v42 << 2);
                                *(uint128_t *)v44 = v_fmul32x4(u128(0x3800010038000100, 0x3800010038000100), v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 0, 8, 1, 9, 2, 10, 3, 11), 16)));
                                *(uint128_t *)(((char *)(v44)) + 16) = v_fmul32x4(u128(0x3800010038000100, 0x3800010038000100), v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16)));
                                v42 = v42 + 8;
                            } while (v42 < v32);
                        }
                        if (((uint8_t)v14 & 7) != 0) {
                            v45 = *(uint64_u *)&local_10f8[80] + (uint64_t)v37;
                            v46 = 0;
                            for (;;) {
                                *(float_u *)(v45 + (v46 << 2)) = (float)(int32_t)*(int16_u *)(v36 + (v46 << 1)) * 3.051851e-5f;
                                v46 = v46 + 1;
                                if (*(uint64_u *)&local_10f8[88] == v46) break;
                            }
                        }
                        sub_1450bbec0(this, v14);
                        v31 = v14;
                    }
                    v47 = this->f0x60_32;
                    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        *(uint32_u *)&local_10f8[48] = v31;
                        if ((v_fcmp_une32x4(v48, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            sub_144d9f6c0(v37);
                            v41 = 0;
                        } else {
                            *(uint128_t *)v37 = v_fmul32x4(v48, *(uint128_u *)v37);
                            v49 = ((char *)(v37)) + 16;
                            *(uint128_t *)v49 = v_fmul32x4(v48, *(uint128_u *)v49);
                            v50 = ((char *)(v37)) + 32;
                            *(uint128_t *)v50 = v_fmul32x4(v48, *(uint128_u *)v50);
                            v51 = ((char *)(v37)) + 48;
                            *(uint128_t *)v51 = v_fmul32x4(v48, *(uint128_u *)v51);
                            v52 = ((char *)(v37)) + 64;
                            *(uint128_t *)v52 = v_fmul32x4(v48, *(uint128_u *)v52);
                            v53 = ((char *)(v37)) + 80;
                            *(uint128_t *)v53 = v_fmul32x4(v48, *(uint128_u *)v53);
                            v54 = ((char *)(v37)) + 96;
                            *(uint128_t *)v54 = v_fmul32x4(v48, *(uint128_u *)v54);
                            v55 = ((char *)(v37)) + 112;
                            *(uint128_t *)v55 = v_fmul32x4(v48, *(uint128_u *)v55);
                            v56 = ((char *)(v37)) + 128;
                            *(uint128_t *)v56 = v_fmul32x4(v48, *(uint128_u *)v56);
                            v57 = ((char *)(v37)) + 144;
                            *(uint128_t *)v57 = v_fmul32x4(v48, *(uint128_u *)v57);
                            v58 = ((char *)(v37)) + 160;
                            *(uint128_t *)v58 = v_fmul32x4(v48, *(uint128_u *)v58);
                            v59 = ((char *)(v37)) + 176;
                            *(uint128_t *)v59 = v_fmul32x4(v48, *(uint128_u *)v59);
                            v60 = ((char *)(v37)) + 192;
                            *(uint128_t *)v60 = v_fmul32x4(v48, *(uint128_u *)v60);
                            v61 = ((char *)(v37)) + 208;
                            *(uint128_t *)v61 = v_fmul32x4(v48, *(uint128_u *)v61);
                            v62 = ((char *)(v37)) + 224;
                            *(uint128_t *)v62 = v_fmul32x4(v48, *(uint128_u *)v62);
                            v63 = ((char *)(v37)) + 240;
                            *(uint128_t *)v63 = v_fmul32x4(v48, *(uint128_u *)v63);
                            v64 = ((char *)(v37)) + 256;
                            *(uint128_t *)v64 = v_fmul32x4(v48, *(uint128_u *)v64);
                            v65 = ((char *)(v37)) + 272;
                            *(uint128_t *)v65 = v_fmul32x4(v48, *(uint128_u *)v65);
                            v66 = ((char *)(v37)) + 288;
                            *(uint128_t *)v66 = v_fmul32x4(v48, *(uint128_u *)v66);
                            v67 = ((char *)(v37)) + 304;
                            *(uint128_t *)v67 = v_fmul32x4(v48, *(uint128_u *)v67);
                            v68 = ((char *)(v37)) + 320;
                            *(uint128_t *)v68 = v_fmul32x4(v48, *(uint128_u *)v68);
                            v69 = ((char *)(v37)) + 336;
                            *(uint128_t *)v69 = v_fmul32x4(v48, *(uint128_u *)v69);
                            v70 = ((char *)(v37)) + 352;
                            *(uint128_t *)v70 = v_fmul32x4(v48, *(uint128_u *)v70);
                            v71 = ((char *)(v37)) + 368;
                            *(uint128_t *)v71 = v_fmul32x4(v48, *(uint128_u *)v71);
                            v72 = ((char *)(v37)) + 384;
                            *(uint128_t *)v72 = v_fmul32x4(v48, *(uint128_u *)v72);
                            v73 = ((char *)(v37)) + 400;
                            *(uint128_t *)v73 = v_fmul32x4(v48, *(uint128_u *)v73);
                            v74 = ((char *)(v37)) + 416;
                            *(uint128_t *)v74 = v_fmul32x4(v48, *(uint128_u *)v74);
                            v75 = ((char *)(v37)) + 432;
                            *(uint128_t *)v75 = v_fmul32x4(v48, *(uint128_u *)v75);
                            v76 = ((char *)(v37)) + 448;
                            *(uint128_t *)v76 = v_fmul32x4(v48, *(uint128_u *)v76);
                            v77 = ((char *)(v37)) + 464;
                            *(uint128_t *)v77 = v_fmul32x4(v48, *(uint128_u *)v77);
                            v78 = ((char *)(v37)) + 480;
                            *(uint128_t *)v78 = v_fmul32x4(v48, *(uint128_u *)v78);
                            v79 = ((char *)(v37)) + 496;
                            *(uint128_t *)v79 = v_fmul32x4(v48, *(uint128_u *)v79);
                            v80 = ((char *)(v37)) + 512;
                            *(uint128_t *)v80 = v_fmul32x4(v48, *(uint128_u *)v80);
                            v81 = ((char *)(v37)) + 528;
                            *(uint128_t *)v81 = v_fmul32x4(v48, *(uint128_u *)v81);
                            v82 = ((char *)(v37)) + 544;
                            *(uint128_t *)v82 = v_fmul32x4(v48, *(uint128_u *)v82);
                            v83 = ((char *)(v37)) + 560;
                            *(uint128_t *)v83 = v_fmul32x4(v48, *(uint128_u *)v83);
                            v84 = ((char *)(v37)) + 576;
                            *(uint128_t *)v84 = v_fmul32x4(v48, *(uint128_u *)v84);
                            v85 = ((char *)(v37)) + 592;
                            *(uint128_t *)v85 = v_fmul32x4(v48, *(uint128_u *)v85);
                            v86 = ((char *)(v37)) + 608;
                            *(uint128_t *)v86 = v_fmul32x4(v48, *(uint128_u *)v86);
                            v87 = ((char *)(v37)) + 624;
                            *(uint128_t *)v87 = v_fmul32x4(v48, *(uint128_u *)v87);
                            v88 = ((char *)(v37)) + 640;
                            *(uint128_t *)v88 = v_fmul32x4(v48, *(uint128_u *)v88);
                            v89 = ((char *)(v37)) + 656;
                            *(uint128_t *)v89 = v_fmul32x4(v48, *(uint128_u *)v89);
                            v90 = ((char *)(v37)) + 672;
                            *(uint128_t *)v90 = v_fmul32x4(v48, *(uint128_u *)v90);
                            v91 = ((char *)(v37)) + 688;
                            *(uint128_t *)v91 = v_fmul32x4(v48, *(uint128_u *)v91);
                            v92 = ((char *)(v37)) + 704;
                            *(uint128_t *)v92 = v_fmul32x4(v48, *(uint128_u *)v92);
                            v93 = ((char *)(v37)) + 720;
                            *(uint128_t *)v93 = v_fmul32x4(v48, *(uint128_u *)v93);
                            v94 = ((char *)(v37)) + 736;
                            *(uint128_t *)v94 = v_fmul32x4(v48, *(uint128_u *)v94);
                            v95 = ((char *)(v37)) + 752;
                            *(uint128_t *)v95 = v_fmul32x4(v48, *(uint128_u *)v95);
                            v96 = ((char *)(v37)) + 768;
                            *(uint128_t *)v96 = v_fmul32x4(v48, *(uint128_u *)v96);
                            v97 = ((char *)(v37)) + 784;
                            *(uint128_t *)v97 = v_fmul32x4(v48, *(uint128_u *)v97);
                            v98 = ((char *)(v37)) + 800;
                            *(uint128_t *)v98 = v_fmul32x4(v48, *(uint128_u *)v98);
                            v99 = ((char *)(v37)) + 816;
                            *(uint128_t *)v99 = v_fmul32x4(v48, *(uint128_u *)v99);
                            v100 = ((char *)(v37)) + 832;
                            *(uint128_t *)v100 = v_fmul32x4(v48, *(uint128_u *)v100);
                            v101 = ((char *)(v37)) + 848;
                            *(uint128_t *)v101 = v_fmul32x4(v48, *(uint128_u *)v101);
                            v102 = ((char *)(v37)) + 864;
                            *(uint128_t *)v102 = v_fmul32x4(v48, *(uint128_u *)v102);
                            v103 = ((char *)(v37)) + 880;
                            *(uint128_t *)v103 = v_fmul32x4(v48, *(uint128_u *)v103);
                            v104 = ((char *)(v37)) + 896;
                            *(uint128_t *)v104 = v_fmul32x4(v48, *(uint128_u *)v104);
                            v105 = ((char *)(v37)) + 912;
                            *(uint128_t *)v105 = v_fmul32x4(v48, *(uint128_u *)v105);
                            v106 = ((char *)(v37)) + 928;
                            *(uint128_t *)v106 = v_fmul32x4(v48, *(uint128_u *)v106);
                            v107 = ((char *)(v37)) + 944;
                            *(uint128_t *)v107 = v_fmul32x4(v48, *(uint128_u *)v107);
                            v108 = ((char *)(v37)) + 960;
                            *(uint128_t *)v108 = v_fmul32x4(v48, *(uint128_u *)v108);
                            v109 = ((char *)(v37)) + 976;
                            *(uint128_t *)v109 = v_fmul32x4(v48, *(uint128_u *)v109);
                            v110 = ((char *)(v37)) + 992;
                            *(uint128_t *)v110 = v_fmul32x4(v48, *(uint128_u *)v110);
                            v111 = ((char *)(v37)) + 1008;
                            *(uint128_t *)v111 = v_fmul32x4(v48, *(uint128_u *)v111);
                            v41 = 0;
                        }
                        v31 = *(uint32_u *)&local_10f8[48];
                    } else {
                        v41 = 0;
                    }
                L_b35:
                    v112 = this->f0x20_32;
                    if (v112 != -1) {
                        v113 = ((struct s_140034eb0_35 *)(*(ptr_u *)&g_14a924088));
                        *(uint32_u *)&local_10f8[48] = v31;
                        if (v113->f0x1548_32 != v112) {
                            v31 = *(uint32_u *)&local_10f8[48];
                        } else {
                            *(uint64_u *)&local_10f8[64] = this->f0x24_16;
                            if (v41 == 0) {
                                v114 = (uint32_t)(*(uint64_u *)&local_10f8[64] << 2);
                                memset(((char *)(v37)) + v114, 0, 1024 - v114);
                            }
                            v115 = *(uint32_u *)&local_10f8[48];
                            v116 = *(uint64_u *)&local_10f8[64];
                            v31 = v115 < v116 ? v115 : v116;
                        }
                    }
                    v18 = *(uint32_u *)&local_10f8[52];
                    if (v41 != 0) goto continue_b39;
                    v117 = this->f0x38_8;
                    if ((v117 & 2) != 0) {
                        if ((v117 & 1) != 0) goto continue_b39;
                        sub_1443a9290(v37);
                        v118 = v31;
                    } else {
                        if ((v117 & 1) == 0) goto continue_b39;
                        sub_1443a9860(v37);
                        v118 = v31;
                    }
                    v31 = v118;
                continue_b39:
                    v119 = this->f0x7c_32;
                    v34 = v34 + 1;
                    v35 = v35 + 512;
                    v36 = v36 + 512;
                } while (v34 < (uint8_t)v119);
                v24 = v32;
                v30 = v119;
            }
            if (v18 < 0xbb80) {
                this->f0x44_f32 = v16 - v13;
            }
            v120 = (v24 & 0xffffffffffffff00) | 1;
            if (!((v30 >> 16) & 1)) {
                return v120;
            }
            if ((uint8_t)sub_144ddb170(this->f0x2e_16) == 0) {
                return v120;
            }
            sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)), v31, 0);
            sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)));
            return v120;
        }
    }
    return 0;
}
