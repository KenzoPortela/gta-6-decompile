#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418e0540.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/14043b290.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141922710.h"
#include "unsorted/141c1a120.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145537290.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456e7c60.h"
#include "unsorted/1458f69f0.h"

void sub_1418e0540(struct s_1418e0540_0 *a1)
{
    uint64_t v1, v5, v6, v10, v12, v17, v18, v25, v27, v30, v31, v32, v35, v36, v43, v49, v50, v54, v56,
        v57, v60, v62, v63, v64, v65, v70, v71, v74, v76, v77, v78, v84, v85, v86, v88, v99, v104, v109,
        v110, v115, v118, v120, v121;
    struct s_1418e0540_0 *v2;
    int64_t v3, v8;
    struct s_1418e0540_33 *v4, *v7;
    struct s_1418e0540_34 *v9;
    void *v11, *v13, *v20, *v21, *v38, *v41, *v58, *v59, *v87, *v89, *v91, *v100, *v107, *v112, *v113,
        *v116, *v122;
    struct s_1418e0540_35 *v14;
    uint16_t v15, v19, v40, v102, v105, v106, v124;
    uint32_t v16, v22, v24, v26, v28, v29, v37, v52, v53, v55, v61, v66, v67, v68, v73, v75, v90, v92,
        v93, v95, v97, v101, v108, v111, v114, v117, v119, v123, v125, v126, v127, v128;
    bool v23, v51;
    struct s_1418e0540_36 *v33;
    uint8_t v34, v69, v98;
    struct s_1418e0540_37 *v39, *v103;
    v256_t v42, v44, v45, v46, v48;
    uint128_t v47, v80, v81, v82, v83, v94, v96;
    struct s_1418e0540_43 *v72;
    struct s_1418e0540_44 *v79;
    uint8_t local_138[48];
    uint8_t local_104[28];
    uint8_t local_e8[80];

    v1 = a1->f0x270_64;
    *(ptr_u *)&local_138[32] = a1;
    if (v1 != 0) {
        sub_144d9c130(v1);
        v2 = *(ptr_u *)&local_138[32];
    } else {
        v2 = a1;
    }
    v2->f0x270_64 = 0;
    v2->f0x278_32 = 0;
    v3 = (uint64_t)*(uint16_u *)&g_147ed0c90 + 109;
    sub_1456e7c60((void *)a1 + 624, v3, 0);
    v4 = *(ptr_u *)&local_138[32];
    v4->f0x278_16 = v3;
    v5 = (uint64_t)v3 & 0xffff;
    if (v5 != 0) {
        memset(a1->f0x270_64, 0, (uint32_t)v5 << 3);
        v4 = *(ptr_u *)&local_138[32];
    }
    v6 = v4->f0x280_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
        v7 = *(ptr_u *)&local_138[32];
    } else {
        v7 = v4;
    }
    v7->f0x280_64 = 0;
    v7->f0x288_32 = 0;
    v8 = (uint64_t)*(uint16_u *)&g_147ed0c90 + 109;
    sub_141c1a120((void *)v4 + 640, v8, 0);
    v9 = *(ptr_u *)&local_138[32];
    v9->f0x288_16 = v8;
    v10 = (uint64_t)v8 & 0xffff;
    v11 = (void *)v9->f0x280_64;
    if (v10 != 0) {
        v12 = 0;
        do {
            *(ptr_u *)(v11 + v12) = (void *)&g_14678d1bb;
            v12 = v12 + 8;
        } while ((uint32_t)v10 << 3 != v12);
        v11 = (void *)v4->f0x280_64;
    }
    *(ptr_u *)&local_e8[64] = (void *)v4 + 640;
    *(ptr_u *)&local_e8[72] = (void *)a1 + 624;
    *(ptr_u *)v11 = "None";
    v13 = (void *)v9 + 64;
    *(ptr_u *)&local_104[20] = v13;
    sub_1458f69f0(v13);
    v14 = *(ptr_u *)&local_138[32];
    v15 = v14->f0x28_16;
    if (v15 == 0) {
        v16 = 109;
    } else {
        v16 = 109;
        v17 = 0;
        v18 = 0;
        v19 = v15;
        do {
            v20 = (void *)v14->f0x20_64;
            *(uint32_u *)&local_138[40] = v16;
            v21 = *(ptr_u *)(v20 + v17 + 248);
            if (v21 != NULL) {
                *(uint32_u *)local_e8 = 2;
                v22 = (uint32_t)sub_1418e1050(&g_146dd09b8, v21, local_e8);
                v23 = *(uint32_u *)local_e8 != 0;
                v24 = v23 ? v16 : v22;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v21,   &v25);
                v26 = v14->f0x48_32;
                if (v26 == 0) {
                    sub_141922710(*(uint64_u *)&local_104[20]);
                    v14 = *(ptr_u *)&local_138[32];
                    v27 = v14->f0x48_32;
                    v25 = (uint32_t)v25;
                } else {
                    v27 = v26;
                }
                v28 = v14->f0x50_32;
                *(uint8_t *)&local_104[12] = v23;
                *(ptr_u *)&local_104[4] = v20;
                v29 = v28 + 1;
                v14->f0x50_32 = v29;
                if (v29 == (uint32_t)v27 && v14->f0x57_8 != 0) {
                    v30 = sub_1400f6200(v27);
                    sub_14043b290(*(uint64_u *)&local_104[20], (uint32_t)v30);
                    v25 = (uint32_t)v25;
                    v27 = v14->f0x48_32;
                }
                v31 = *(uint64_u *)*(uint64_u *)&local_104[20] + ((uint64_t)((uint32_t)v25 % (uint32_t)v27) << 3);
                v32 = *(uint64_u *)v31;
                v33 = (struct s_1418e0540_36 *)sub_144f97130(16);
                if (v33 != NULL) {
                    v33->f0x0_32 = v25;
                    v33->f0x4_32 = v24;
                    v33->f0x8_64 = v32;
                }
                v34 = *(uint8_t *)&local_104[12];
                v35 = *(uint64_u *)&local_104[4];
                *(ptr_u *)v31 = v33;
                v14 = *(ptr_u *)&local_138[32];
                *(uint32_u *)&local_138[40] = *(uint32_u *)&local_138[40] + v34;
                v36 = (uint64_t)v24 << 3;
                *(uint64_u *)(v14->f0x270_64 + v36) = v35 + v17;
                *(ptr_u *)(v14->f0x280_64 + v36) = v21;
                v19 = v14->f0x28_16;
            }
            v16 = *(uint32_u *)&local_138[40];
            v18 = v18 + 1;
            v17 = v17 + 272;
        } while (v18 < v19);
    }
    if (v16 > v14->f0x27a_16) {
        sub_1456e7c60(*(uint64_u *)&local_e8[72], v16, v14->f0x278_16);
        v14 = *(ptr_u *)&local_138[32];
    }
    v14->f0x278_16 = v16;
    if (v16 > v14->f0x28a_16) {
        sub_141c1a120(*(uint64_u *)&local_e8[64], v16, v14->f0x288_16);
        v14 = *(ptr_u *)&local_138[32];
        v14->f0x288_16 = v16;
        v37 = 32 - clz32(v16);
    } else {
        v14->f0x288_16 = v16;
        if (v16 == 0) {
            v37 = 0;
        } else {
            v37 = 32 - clz32(v16);
        }
    }
    v38 = (void *)v14 + 88;
    v14->f0x2a0_32 = v37;
    *(ptr_u *)&local_138[40] = v38;
    sub_1458f69f0(v38);
    v39 = *(ptr_u *)&local_138[32];
    v40 = v39->f0x38_16;
    v41 = (void *)v39 + 112;
    v42 = v_shuffle32x8(zext256_16(v40), zext256_16(v40), 0, 0, 0, 0, 0, 0, 0, 0);
    v43 = 0;
    do {
        v44 = v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0);
        v45 = concat256_128(v_truncsats32to16x8(v_slt64x4(xor256(or256(v44, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000007f, 0x800000000000007f, 0x800000000000007f, 0x800000000000007f))), v_truncsats32to16x8(v_slt64x4(xor256(or256(v44, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000007f, 0x800000000000007f, 0x800000000000007f, 0x800000000000007f))));
        v46 = v_shuffle64x4(v45, v45, 0, 2, 1, 3);
        v47 = ((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46));
        v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v47, v47, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v43,   v41,   trunc128_256(v42),   trunc128_256(v48),   extract128_256(v42, 128),   extract128_256(v48, 128));
        v43 = v43 + 8;
    } while (v43 != 128);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = *(ptr_u *)&local_138[32];
    }
    v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v50 = *(uint64_u *)v49;
    if (v50 == 0) {
        *(uint128_t *)&local_e8[48] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(uint64_u *)v49;
        v39 = *(ptr_u *)&local_138[32];
    }
    if (v50 == 0) {
        *(uint128_t *)local_e8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(uint64_u *)v49;
        v39 = *(ptr_u *)&local_138[32];
    }
    if (v50 == 0) {
        *(uint128_t *)&local_e8[16] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(uint64_u *)v49;
        v39 = *(ptr_u *)&local_138[32];
    }
    if (v50 == 0) {
        *(uint128_t *)&local_e8[32] = 0;
    }
    *(ptr_u *)&local_104[12] = v41;
    v51 = v40 == 0;
    if (v51) {
        v52 = 2;
        v53 = 0;
    } else {
        *(uint32_u *)&local_104[4] = 0;
        v54 = 0;
        v55 = 0;
        v56 = 0;
        do {
            v57 = v39->f0x30_64 + v54;
            v58 = (void *)(v57 + 8);
            v59 = *(ptr_u *)v58;
            if (v59 == NULL) goto continue_b51;
            *(uint32_u *)local_104 = 2;
            v60 = sub_1418e1050(&g_146ba75f0, v59, local_104);
            if (*(uint32_u *)local_104 != 0 || (uint32_t)(v60 - 1) > 125) {
                *(uint32_u *)&local_104[4] = *(uint32_u *)&local_104[4] + 1;
                v60 = 0;
            } else {
                *(uint32_u *)(*(uint64_u *)&local_104[12] + ((uint64_t)(uint32_t)v60 << 2)) = v56;
                v61 = (uint32_t)1 << ((uint8_t)v60 & 0x1f);
                v62 = (uint64_t)local_138 + ((uint32_t)v60 >> 5 << 2);
                v63 = v62 + 128;
                v64 = v62 + 80;
                v65 = v62 + 96;
                v66 = ~((uint32_t)1 << ((uint32_t)v60 & 0x1f));
                v67 = *(uint32_u *)v64 & v66;
                v68 = *(uint32_u *)v65 & v66;
                *(uint32_u *)v63 = (*(uint32_u *)v63 & v66) | (-(uint32_t)*(uint8_t *)(v57 + 276) & v61);
                v69 = *(uint8_t *)(v57 + 277);
                *(uint32_u *)v64 = v67 | (-((uint32_t)v69 & 1) & v61);
                *(uint32_u *)v65 = v68 | (((int8_t)(v69 << 6) >> 7) & v61);
                v70 = v62 + 112;
                *(uint32_u *)v70 = (*(uint32_u *)v70 & v66) | (((int8_t)(v69 << 5) >> 7) & v61);
                v55 = v55 + 1;
            }
            *(uint32_u *)v57 = v60;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)v58,   &v71);
            v72 = *(ptr_u *)&local_138[32];
            v73 = v72->f0x60_32;
            if (v73 == 0) {
                sub_141922710(*(uint64_u *)&local_138[40]);
                v72 = *(ptr_u *)&local_138[32];
                v74 = v72->f0x60_32;
            } else {
                v74 = v73;
            }
            v75 = v72->f0x68_32 + 1;
            v72->f0x68_32 = v75;
            if (v75 == (uint32_t)v74 && v72->f0x6f_8 != 0) {
                v76 = sub_1400f6200(v74);
                sub_14043b290(*(uint64_u *)&local_138[40], (uint32_t)v76);
                v74 = v72->f0x60_32;
            }
            v77 = *(uint64_u *)*(uint64_u *)&local_138[40] + ((uint64_t)((uint32_t)v71 % (uint32_t)v74) << 3);
            v78 = *(uint64_u *)v77;
            v79 = (struct s_1418e0540_44 *)sub_144f97130(16);
            if (v79 != NULL) {
                v79->f0x0_32 = v71;
                v79->f0x4_32 = v56;
                v79->f0x8_64 = v78;
            }
            *(ptr_u *)v77 = v79;
        continue_b51:
            v39 = *(ptr_u *)&local_138[32];
            v56 = v56 + 1;
            v54 = v54 + 296;
        } while (v40 != v56);
        v52 = v55 + 2;
        v53 = *(uint32_u *)&local_104[4];
    }
    if (v39->f0x28_16 != 0) {
        v80 = *(uint128_t *)&local_e8[48];
        v81 = *(uint128_t *)local_e8;
        v82 = *(uint128_t *)&local_e8[16];
        v83 = *(uint128_t *)&local_e8[32];
        v84 = 224;
        v85 = 0;
        do {
            v86 = v39->f0x20_64 + v84;
            v87 = (void *)(v86 + 24);
            v88 = *(uint64_u *)v87;
            if (v88 == 0) goto continue_b63;
            v89 = (void *)(v86 + 32);
            v90 = *(uint32_u *)v89;
            v91 = (void *)(v86 + 36);
            v92 = *(uint32_u *)v91;
            if ((v90 | v92) != 0) {
                v93 = v92;
            } else {
                if (*(uint32_u *)(v86 + 40) == 0 && *(uint32_u *)(v86 + 44) == 0) goto L_b62;
                v93 = 0;
            }
            v94 = v_shuffle64x2(insert128((uint128_t)v90, v93, 32, 32), (uint128_t)*(uint64_u *)(v86 + 40), 0, 2) | v80;
            *(uint128_u *)v89 = v94;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v95 = *(uint32_u *)v89;
                v96 = *(uint64_u *)v91;
                v97 = *(uint32_u *)(v86 + 44);
                v88 = *(uint64_u *)v87;
                v39 = *(ptr_u *)&local_138[32];
            } else {
                v95 = v94;
                v96 = (uint64_t)(v94 >> 32);
                v97 = (uint32_t)(v94 >> 96);
            }
            *(uint128_u *)v86 = (insert128(v_shuffle32x4(v_shuffle32x4(v96, v96, 0, 0, 1, 1), (uint128_t)v95, 4, 1, 2, 3), v97 & 0x7fffffff, 96, 32) ^ u128(0x7fffffffffffffff, 0xffffffffffffffff)) | *(uint128_u *)v86;
            if (v88 == 0) goto continue_b63;
        L_b62:
            v98 = *(uint8_t *)(v86 + 16);
            if (v98 == 0) goto continue_b63;
            if ((v98 & 1) != 0) {
                *(uint128_u *)v86 = v81 | *(uint128_u *)v86;
            }
            if ((v98 & 2) != 0) {
                *(uint128_u *)v86 = v82 | *(uint128_u *)v86;
            }
            if ((v98 & 4) != 0) {
                *(uint128_u *)v86 = v83 | *(uint128_u *)v86;
            }
        continue_b63:
            v85 = v85 + 1;
            v84 = v84 + 272;
        } while (v85 < v39->f0x28_16);
    }
    v99 = v39->f0x290_64;
    if (v99 != 0) {
        sub_144d9c130(v99);
        v39 = *(ptr_u *)&local_138[32];
    }
    v100 = *(ptr_u *)&local_104[12];
    v101 = v52 + v53;
    v39->f0x290_64 = 0;
    v39->f0x298_32 = 0;
    if (v101 == 0) {
        v102 = 0;
        sub_141c1a120((void *)v39 + 656, (uint64_t)v102 + 16, v102);
        v103 = *(ptr_u *)&local_138[32];
        v104 = v103->f0x298_16;
    } else {
        sub_141c1a120((void *)v39 + 656, v101, 0);
        v105 = v39->f0x298_16;
        if (v105 == v39->f0x29a_16) {
            v106 = v105;
            sub_141c1a120((void *)v39 + 656, (uint64_t)v106 + 16, v106);
            v103 = *(ptr_u *)&local_138[32];
            v104 = v103->f0x298_16;
        } else {
            v103 = v39;
            v104 = v105;
        }
    }
    v107 = (void *)v103->f0x290_64;
    v108 = v104 + 1;
    v103->f0x298_16 = v108;
    *(ptr_u *)(v107 + ((uint64_t)(uint16_t)v104 << 3)) = "None";
    v109 = 0;
    v110 = v108;
    do {
        v111 = *(uint32_u *)(v100 + (v109 << 2));
        if (v111 == v40) goto continue_b82;
        v112 = (void *)v103->f0x30_64;
        if ((uint16_t)v110 == v103->f0x29a_16) {
            sub_141c1a120((void *)v39 + 656, (uint64_t)(uint16_t)v110 + 16, (uint16_t)v110);
            v103 = *(ptr_u *)&local_138[32];
            v110 = v103->f0x298_16;
        }
        v113 = (void *)v103->f0x290_64;
        v114 = (uint32_t)v110 + 1;
        v115 = *(uint64_u *)(v112 + (uint64_t)v111 * 296 + 8);
        v103->f0x298_16 = v114;
        *(uint64_u *)(v113 + ((uint64_t)(uint16_t)v110 << 3)) = v115;
        v110 = v114;
    continue_b82:
        v109 = v109 + 1;
    } while (v109 != 127);
    if ((uint16_t)v110 == v103->f0x29a_16) {
        sub_141c1a120((void *)v39 + 656, (uint64_t)(uint16_t)v110 + 16, (uint16_t)v110);
        v103 = *(ptr_u *)&local_138[32];
        v110 = v103->f0x298_16;
    }
    v116 = (void *)v103->f0x290_64;
    v117 = v110 + 1;
    v103->f0x298_16 = v117;
    *(ptr_u *)(v116 + ((uint64_t)(uint16_t)v110 << 3)) = (void *)&g_14678d1bb;
    if (!v51) {
        v118 = 0;
        v119 = v117;
        do {
            v120 = v103->f0x30_64 + v118;
            if (*(uint32_u *)v120 != 0) goto continue_b87;
            if ((uint16_t)v119 == v103->f0x29a_16) {
                sub_141c1a120((void *)v39 + 656, (uint64_t)(uint16_t)v119 + 16, (uint16_t)v119);
                v103 = *(ptr_u *)&local_138[32];
                v119 = v103->f0x298_16;
            }
            v121 = *(uint64_u *)(v120 + 8);
            v122 = (void *)v103->f0x290_64;
            v123 = v119 + 1;
            v103->f0x298_16 = v123;
            *(uint64_u *)(v122 + ((uint64_t)(uint16_t)v119 << 3)) = v121;
            v119 = v123;
        continue_b87:
            v118 = v118 + 296;
        } while ((uint64_t)v40 * 296 != v118);
    }
    v103->f0x2a4_32 = 0;
    v124 = v103->f0x38_16;
    if (v124 != 0) {
        v125 = v124;
        v126 = 0;
        v127 = v124;
        for (;;) {
            v125 = v125 >> 1;
            v128 = v126 + 1;
            if (v127 > 1) {
                v126 = v128;
                v127 = v125;
            } else {
                break;
            }
        }
        v103->f0x2a4_32 = v128;
    }
    return;
}

uint64_t sub_1418e1050(struct s_145537290_0 *a1, void *a2, void *a3)
{
    return sub_145537290(a1, a2, 0, a3);
}
