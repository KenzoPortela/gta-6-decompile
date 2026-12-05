#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bb5990.h"
#include "unsorted/140003340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400955c0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/141c886d0.h"
#include "unsorted/141e0d870.h"
#include "unsorted/141e102b0.h"
#include "unsorted/142142930.h"
#include "unsorted/144bb2d60.h"
#include "unsorted/145033d30.h"
#include "unsorted/145647140.h"

int8_t sub_144bb5990(void *a1, struct s_144bb5990_1 *a2, struct s_144bb5990_2 *a3)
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
    uint32_t v1, v2, v10, v13, v14, v19, v20, v21, v28, v29, v36, v41, v43, v44, v51, v68, v75, v79, v86,
        v87, v91, v93, v101, v102, v107, v111, v115, v116, v117;
    bool v3, v77;
    uint64_t v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v22, v23, v24, v26, v27, v31, v50, v63, v64,
        v66, v67, v69, v70, v80, v84, v88, v89, v92, v95, v105, v106, v108;
    struct s_144bb5990_32 *v9;
    struct s_144bb5990_33 *v16;
    void *v25, *v32, *v48, *v62, *v65, *v72, *v73, *v74, *v82, *v83, *v90, *v96, *v99, *v104;
    struct s_144bb5990_34 *v30;
    struct s_142142930_0 *v33;
    struct s_144bb5990_36 *v34;
    struct s_141e0d870_0 *v35;
    struct s_144bb5990_35 *v37;
    struct s_144bb5990_37 *v38;
    uint8_t v39, v81, v94, v97, v103, v113;
    uint16_t v40, v42, v52, v54, v55, v56, v58, v60, v61, v85, v109, v112;
    struct s_144bb5990_40 *v45;
    int32_t v46;
    struct s_144bb5990_41 *v47;
    struct s_144bb5990_42 *v49;
    struct s_144bb5990_43 *v53;
    struct s_144bb5990_38 *v57;
    struct s_144bb5990_44 *v59;
    struct s_144bb5990_45 *v71;
    float v76, v78, v100, v110;
    struct s_144bb5990_47 *v98;
    struct s_144bb5990_48 *v114;
    uint8_t local_128[128];
    uint8_t local_a8[80];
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
    v1 = a3->f0x0_32;
    v2 = a3->f0x10_32;
    *(ptr_u *)&local_a8[48] = a1;
    v3 = v1 == 0;
    if (v3) {
        *(uint64_u *)&local_a8[40] = 0;
        *(uint64_u *)&local_a8[56] = 0;
        v4 = (uint64_t)local_128;
    } else {
        v5 = (uint64_t)v1 << 4;
        __chkstk();
        v6 = (uint64_t)local_128 - v5;
        *(uint64_u *)&local_a8[40] = v6;
        __chkstk();
        v4 = v6 - v5;
        *(uint64_u *)&local_a8[56] = v4;
    }
    __chkstk();
    v7 = v4 - 208;
    __chkstk();
    v8 = v4 - 256;
    v9 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)&local_128[96] = v8;
    v10 = v9->f0x10_32;
    if (v10 == -1) {
        v11 = 0;
        v12 = 0;
    } else {
        v12 = (uint64_t)(v10 + 1) << 2;
        __chkstk();
        v8 = v8 - ((v12 + 15) & 0xfffffffffffffff0);
        v11 = v8;
    }
    *(uint64_u *)&local_a8[64] = 0;
    *(uint64_u *)&local_a8[16] = v11;
    memset(v11, 0, v12);
    if (v2 == 0) {
        *(uint64_u *)&local_a8[32] = 0;
    } else {
        __chkstk();
        *(uint64_u *)&local_a8[32] = v8 - ((((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0);
    }
    *(v256_u *)(v4 - 48) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 - 80) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 - 112) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 - 144) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 - 176) = v256(0, 0, 0, 0);
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    *(uint64_u *)(v4 - 18) = 0;
    a2->f0x90_8 = 0;
    if (v3) {
        *(uint64_u *)&local_a8[72] = 0;
        v13 = 0;
        v14 = 0;
    } else {
        *(uint64_u *)&local_a8[72] = 0;
        *(uint64_u *)&local_a8[64] = 0;
        v15 = 0;
        v14 = 0;
        v13 = 0;
        do {
            v16 = *(ptr_u *)(a3->f0x20_64 + (v15 << 3));
            v17 = sub_141c88cc0(v16->f0x20_64, v16->f0x5a_8);
            if (v16->f0x5a_8 != 2) {
                v18 = *(uint64_u *)&local_a8[56] + ((uint64_t)v14 << 4);
                *(ptr_u *)v18 = v16;
                *(uint16_u *)(v18 + 8) = v17;
                v14 = v14 + 1;
            } else {
                v19 = *(uint64_u *)&local_a8[64];
                *(ptr_u *)(*(uint64_u *)&local_a8[32] + ((uint64_t)v19 << 3)) = v16;
                v20 = *(uint64_u *)&local_a8[72];
                *(uint64_u *)&local_a8[64] = v19 + 1;
                *(uint64_u *)&local_a8[72] = v20 + 1;
            }
            v13 = v13 + (uint32_t)v17;
            v15 = v15 + 1;
        } while (v15 < a3->f0x0_32);
    }
    v21 = a3->f0x8_32;
    *(ptr_u *)&local_128[112] = a2;
    *(uint64_u *)local_a8 = v7;
    if (v21 != 0) {
        v22 = 0;
        v23 = 0;
        do {
            v24 = a3->f0x40_64 + v22;
            v25 = (void *)(v24 + 90);
            v26 = sub_141c88cc0(*(uint64_u *)(v24 + 32), *(uint8_t *)v25);
            if (*(uint8_t *)v25 != 2) {
                v27 = *(uint64_u *)&local_a8[56] + ((uint64_t)v14 << 4);
                *(uint64_u *)v27 = v24;
                *(uint16_u *)(v27 + 8) = v26;
                v14 = v14 + 1;
            } else {
                v28 = *(uint64_u *)&local_a8[64];
                *(uint64_u *)(*(uint64_u *)&local_a8[32] + ((uint64_t)v28 << 3)) = v24;
                v29 = *(uint64_u *)&local_a8[72];
                *(uint64_u *)&local_a8[64] = v28 + 1;
                *(uint64_u *)&local_a8[72] = v29 + 1;
            }
            v23 = v23 + 1;
            v13 = v13 + (uint32_t)v26;
            v22 = v22 + 96;
        } while (v23 < a3->f0x8_32);
    }
    v30 = *(ptr_u *)&local_a8[56];
    v31 = v14;
    v32 = (void *)v30 + (v31 << 4);
    *(ptr_u *)&local_128[80] = v32;
    sub_141e102b0(v30, v32, v31);
    if (v14 == 0) {
        v33 = *(ptr_u *)local_a8;
        v34 = *(ptr_u *)&local_128[112];
        v35 = *(ptr_u *)&local_a8[40];
        *(uint64_u *)&local_a8[24] = 0;
        v36 = 0;
    } else {
        v37 = *(ptr_u *)&local_a8[48];
        v34 = *(ptr_u *)&local_128[112];
        v33 = *(ptr_u *)local_a8;
        v35 = *(ptr_u *)&local_a8[40];
        *(uint64_u *)&local_a8[24] = 0;
        *(ptr_u *)&local_128[88] = a3;
        *(uint32_u *)&local_a8[12] = v13;
        *(uint64_u *)&local_128[120] = v37->f0x1248_64;
        v36 = 0;
        do {
            v38 = (struct s_144bb5990_37 *)v30->f0x0_64;
            *(ptr_u *)&local_a8[56] = v30;
            v39 = v38->f0x5a_8;
            *(ptr_u *)&local_128[104] = v38;
            if (v39 > 2) {
                if (v39 == 3) {
                    v40 = v38->f0x8_16;
                    if (v40 == 0 || !((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_128[120] + 16) + ((uint64_t)((uint32_t)v40 >> 5) << 2)) >> ((uint32_t)v40 & 0x1f)) & 1)) {
                        v41 = 0;
                        goto L_b52;
                    }
                    v42 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)&local_128[120] + ((uint64_t)v40 << 1));
                    v43 = *(uint32_u *)(*(uint64_u *)&local_a8[16] + ((uint64_t)v42 << 2));
                    *(uint16_u *)local_128 = v42;
                    if (v43 == -1) {
                        v41 = 32;
                        goto L_b52;
                    }
                    v44 = 1;
                    v41 = clz32(~v43);
                    goto L_b46;
                }
                v45 = (struct s_144bb5990_40 *)v38->f0x0_64;
                v46 = v45->f0x24_32;
                if (v46 < 1) {
                    v41 = 0;
                    v35 = *(ptr_u *)&local_a8[40];
                    goto L_b52;
                }
                v47 = *(ptr_u *)&local_a8[48];
                v48 = (void *)v45->f0x28_64;
                *(uint32_u *)&local_a8[8] = v36;
                v49 = (struct s_144bb5990_42 *)v47->f0x1248_64;
                v50 = 0;
                v44 = 0;
                v51 = 0;
                do {
                    v52 = *(uint16_u *)(v48 + (v50 << 1));
                    v53 = (struct s_144bb5990_43 *)sub_145033d30();
                    v54 = *(uint16_u *)(v53->f0x8_64 + v52 * v53->f0x14_32 + 56);
                    if (v54 != 0 && (*(uint32_u *)(v49->f0x10_64 + ((uint64_t)((uint32_t)v54 >> 5) << 2)) >> ((uint32_t)v54 & 0x1f)) & 1) {
                        v55 = *(uint16_u *)(v49->f0x0_64 + ((uint64_t)v54 << 1));
                        v51 = v51 | *(uint32_u *)(*(uint64_u *)&local_a8[16] + ((uint64_t)v55 << 2));
                        *(uint16_u *)(local_a8 + ((uint64_t)v44 << 1) - 128) = v55;
                        v44 = v44 + 1;
                    }
                    v50 = v50 + 1;
                } while ((uint64_t)v46 != v50);
            } else {
                v56 = v38->f0x10_16;
                if (v56 == 0) {
                    v57 = *(ptr_u *)&local_128[120];
                    v44 = 0;
                    v51 = 0;
                } else {
                    v57 = *(ptr_u *)&local_128[120];
                    if ((*(uint32_u *)(v57->f0x10_64 + ((uint64_t)((uint32_t)v56 >> 5) << 2)) >> ((uint32_t)v56 & 0x1f)) & 1) {
                        v58 = *(uint16_u *)(v57->f0x0_64 + ((uint64_t)v56 << 1));
                        v51 = *(uint32_u *)(*(uint64_u *)&local_a8[16] + ((uint64_t)v58 << 2));
                        *(uint16_u *)local_128 = v58;
                        v44 = 1;
                    } else {
                        v44 = 0;
                        v51 = 0;
                    }
                }
                v59 = *(ptr_u *)&local_128[104];
                *(uint32_u *)&local_a8[8] = v36;
                v60 = v59->f0x14_16;
                if (v60 != 0 && (*(uint32_u *)(v57->f0x10_64 + ((uint64_t)((uint32_t)v60 >> 5) << 2)) >> ((uint32_t)v60 & 0x1f)) & 1) {
                    v61 = *(uint16_u *)(v57->f0x0_64 + ((uint64_t)v60 << 1));
                    v51 = v51 | *(uint32_u *)(*(uint64_u *)&local_a8[16] + ((uint64_t)v61 << 2));
                    *(uint16_u *)(local_a8 + ((uint64_t)v44 << 1) - 128) = v61;
                    v44 = v44 + 1;
                }
            }
            v34 = *(ptr_u *)&local_128[112];
            a3 = *(ptr_u *)&local_128[88];
            v35 = *(ptr_u *)&local_a8[40];
            v36 = *(uint32_u *)&local_a8[8];
            if (v51 == -1) {
                v33 = *(ptr_u *)local_a8;
                v13 = *(uint32_u *)&local_a8[12];
                v41 = 32;
                goto L_b52;
            }
            v33 = *(ptr_u *)local_a8;
            v41 = clz32(~v51);
            v13 = *(uint32_u *)&local_a8[12];
            if (v44 != 0) {
            L_b46:
                v62 = *(ptr_u *)&local_a8[16];
                v63 = 0;
                do {
                    v64 = v63 + 1;
                    v65 = v62 + ((uint64_t)*(uint16_u *)(local_a8 + (v63 << 1) - 128) << 2);
                    *(uint32_u *)v65 = *(uint32_u *)v65 | ((uint32_t)0x80000000 >> ((uint8_t)v41 & 0x1f));
                    v63 = v64;
                } while (v44 != v63);
            }
        L_b52:
            v66 = v41;
            v67 = (uint64_t)v34 + (v66 << 2) + 8;
            v68 = *(uint32_u *)v67;
            *(uint16_u *)v67 = v68 + 1;
            if ((uint16_t)v68 == 0) {
                v34->f0x90_8 = v34->f0x90_8 + 1;
            }
            v69 = *(uint64_u *)&local_a8[24];
            v70 = *(uint64_u *)&local_128[104];
            v71 = *(ptr_u *)&local_a8[56];
            *(uint64_u *)&local_a8[24] = v69 + 1;
            v72 = (void *)v35 + (v69 << 4);
            *(uint8_t *)v72 = v41;
            *(uint64_u *)(v72 + 8) = v70;
            v73 = (void *)v33 + v66 * 6;
            *(uint8_t *)v73 = v41;
            v74 = v73 + 2;
            v75 = v71->f0x8_32;
            v30 = (void *)v71 + 16;
            v36 = v36 + v75;
            *(uint32_u *)v74 = v_add16x8((uint128_t)*(uint32_u *)v74, insert128(u128(0x1000100010001, 0x1000100010001), (uint16_t)v75, 16, 16));
        } while ((uint64_t)v30 != *(uint64_u *)&local_128[80]);
    }
    v76 = (float)(int32_t)(uint32_t)(uint16_t)v13;
    v77 = (uint16_t)v13 == 0;
    if (v77) {
        v78 = 0.0f;
    } else {
        v78 = (float)(int32_t)(uint32_t)(uint16_t)v36 / v76;
    }
    if (*(float_u *)(*(uint64_u *)&local_a8[48] + 3884) > v78) {
        return 0;
    }
    v79 = v34->f0x90_32;
    v80 = (uint8_t)((uint8_t)v79 < 32 ? v79 : 32);
    sub_142142930(v33, (void *)v33 + v80 * 6, v80);
    v81 = v34->f0x90_8;
    v82 = *(ptr_u *)&local_128[96];
    if (v81 != 0) {
        v83 = (void *)v33 + 2;
        v84 = 0;
        do {
            v85 = *(uint16_u *)v83;
            *(uint8_t *)(v82 + *(uint8_t *)(v83 - 2)) = v84;
            *(uint16_u *)((void *)v34 + (v84 << 2) + 8) = v85;
            v84 = v84 + 1;
            v83 = v83 + 6;
        } while (v81 != v84);
    }
    v86 = v36;
    v87 = *(uint64_u *)&local_a8[24];
    if (v87 == 0) {
        v88 = 0;
    } else {
        v89 = 0;
        do {
            v90 = (void *)v35 + v89;
            *(uint8_t *)v90 = *(uint8_t *)(v82 + *(uint8_t *)v90);
            v89 = v89 + 16;
        } while ((uint64_t)v87 << 4 != v89);
        v88 = v87;
    }
    sub_141e0d870(v35, (void *)v35 + (v88 << 4), v88);
    v91 = *(uint64_u *)&local_a8[24];
    v34->f0x8c_16 = (uint32_t)*(uint64_u *)&local_a8[72] + v91;
    if (v91 != 0) {
        v92 = 0;
        do {
            *(uint64_u *)(v34->f0x0_64 + v92) = *(uint64_u *)((void *)v35 + (v92 << 1) + 8);
            v92 = v92 + 8;
        } while (v88 << 3 != v92);
    }
    v93 = *(uint64_u *)&local_a8[72];
    memcpy((v88 << 3) + v34->f0x0_64, *(uint64_u *)&local_a8[32] + ((uint64_t)((uint32_t)*(uint64_u *)&local_a8[64] - v93) << 3), (uint64_t)v93 << 3);
    v34->f0xa_16 = 0;
    v94 = v34->f0x90_8;
    if (v94 >= 2) {
        v95 = 0;
        do {
            v96 = (void *)v34 + (v95 << 2);
            *(uint16_u *)(v96 + 14) = *(uint16_u *)(v96 + 8) + *(uint16_u *)(v96 + 10);
            v95 = v95 + 1;
        } while ((uint64_t)v94 - 1 != v95);
    }
    if (v94 == 0) {
        v97 = 0;
    } else {
        v98 = *(ptr_u *)&local_a8[48];
        v99 = (void *)v33 + 4;
        v100 = v98->f0xf2c_f32;
        v101 = v98->f0xf20_32;
        v102 = v94;
        v103 = v94;
        for (;;) {
            v104 = v99;
            v105 = 0;
            for (;;) {
                if (v101 > *(uint16_u *)v104) {
                    v106 = v105;
                    break;
                }
                v106 = v105 + 1;
                if (v106 >= (uint8_t)v102) break;
                if (v105 == 31) break;
                v104 = v104 + 6;
                v105 = v106;
            }
            if ((uint8_t)v102 == (uint8_t)v106) {
                v97 = v102;
                break;
            }
            v107 = (uint8_t)v106 >= v103 ? (uint32_t)v103 : (uint32_t)(uint8_t)v106;
            if ((uint8_t)v107 == 0) {
                v103 = 0;
                v86 = 0;
            } else {
                v108 = 0;
                v86 = 0;
                v103 = 0;
                do {
                    v109 = *(uint16_u *)(v99 + v108);
                    v86 = v86 + v109;
                    v103 = v103 + 1 - (v109 == 0);
                    v108 = v108 + 6;
                } while ((uint64_t)(v107 << 1) * 3 != v108);
            }
            v34->f0x90_8 = v103;
            if (v77) {
                v110 = 0.0f;
            } else {
                v110 = (float)(int32_t)(uint32_t)(uint16_t)v86 * (1.0f / v76);
            }
            if (v100 > v110) {
                return 0;
            }
            if ((uint8_t)v106 == 0) {
                v97 = 0;
                break;
            }
            v102 = v106;
        }
    }
    v111 = *(uint64_u *)&local_a8[64];
    v112 = a3->f0x0_32 - v111;
    v34->f0x164_16 = v112;
    v113 = v34->f0x184_8;
    if (v111 == 0) {
        v34->f0x184_8 = v113 & 0xfe;
    } else {
        v34->f0x184_8 = v113 | 1;
        memcpy(((uint32_t)v112 << 3) + v34->f0x0_64, *(uint64_u *)&local_a8[32], (uint64_t)v111 << 3);
    }
    if (((v97 >= v94) | (v97 == 0)) == 0) {
        v34->f0x166_16 = *(uint16_u *)((void *)v34 + ((uint64_t)v97 << 2) + 10);
        v34->f0x184_8 = v34->f0x184_8 | 2;
    }
    v114 = *(ptr_u *)&local_a8[48];
    v34->f0x90_8 = v97;
    v115 = (uint16_t)v86 / (uint64_t)v114->f0xf24_32;
    v116 = v114->f0xf28_32;
    v117 = v116 < v115 ? v116 : v115;
    v34->f0x91_8 = v117;
    return 1;
}
