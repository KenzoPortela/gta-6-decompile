#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418e5320.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080870.h"
#include "unsorted/1400841c0.h"
#include "unsorted/140084520.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400e9f90.h"
#include "unsorted/14011c7c0.h"
#include "unsorted/140128cb0.h"
#include "unsorted/14012c050.h"
#include "unsorted/1408b8b10.h"
#include "unsorted/140987b30.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140cb2880.h"
#include "unsorted/140d60cc0.h"
#include "unsorted/140d81f80.h"
#include "unsorted/140d82230.h"
#include "unsorted/140d82250.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/14180f5a0.h"
#include "unsorted/141824f40.h"
#include "unsorted/141d561c0.h"
#include "unsorted/142057f10.h"
#include "unsorted/1424a67a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451ae770.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145253450.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int32_t sub_1418e5320(struct s_1408b8bd0_0 *a1, void *a2, uint64_t a3, void *a4, uint16_t a5)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[176];

    v1 = a5;
    *(ptr_u *)&local_f8[8] = local_e8;
    *(uint64_u *)local_f8 = 22;
    sub_1408b8bd0(a1, a3, ((struct s_140003fc0_0 *)(local_f8)));
    v2 = *(uint64_u *)&local_f8[8];
    v3 = *(uint32_u *)&local_f8[4];
    local_108 = *(uint128_t *)a2;
    v4 = sub_1418e53e0(a1, &local_108, a3, v1, ((uint64_t)(a4)), 0, v2, v3, 0);
    *(uint32_u *)&local_f8[4] = 0;
    v5 = *(uint64_u *)&local_f8[8];
    if ((uint64_t)local_e8 != v5 && v5 != 0) {
        sub_144d9c130(v5);
        v4 = (uint32_t)v4;
    }
    return v4;
}

int32_t sub_1418e53e0(struct s_1418e53e0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t r14;
    struct s_1418e53e0_33 *v1;
    struct s_1418e53e0_34 *v2;
    uint64_t v3, v11, v20, v23, v34, v41, v42, v43, v44, v45, v46, v47, v48, v50, v56, v57, v58, v60,
        v61, v62, v63, v64, v66, v70, v71, v73, v76, v77, v79, v83, v84, v85, v87, v88, v90, v94, v97,
        v98, v103, v104, v105, v113, v114, v115, v116, v118, v122, v123, v125, v128, v131, v132, v133,
        v134, v136, v138, v141, v144, v146, v147, v148, v149, v150, v151;
    uint128_t v4, v5, v7, v12, v14, v15, v16, v24, v26, v27, v28, v31, v32, v33, v37, v39, v40, v108;
    uint8_t v6, v8, v74, v75, v78, v99, v101, v126, v127, v145;
    uint32_t v9, v18, v21, v35, v38, v49, v52, v53, v54, v55, v96, v102, v110, v112, v130, v143;
    struct s_144e40a00_0 *v10;
    v256_t v13;
    float v17, v25;
    struct s_1418e53e0_35 *v19;
    struct s_1418e53e0_36 *v22;
    struct s_1418e53e0_37 *v29;
    void *v30, *v69, *v82, *v95, *v106, *v107, *v109, *v111, *v129, *v135, *v137, *v142;
    struct s_1418e53e0_38 *v36;
    int32_t v51;
    struct s_1418e53e0_47 *v59, *v67, *v68;
    uint16_t v65, v72, v89, v117, v124;
    struct s_140d60d70_1 *v80;
    struct s_1418e53e0_48 *v81;
    struct s_1418e53e0_50 *v86;
    struct s_1418e53e0_52 *v91, *v92;
    struct s_1418e53e0_53 *v93;
    bool v100;
    struct s_1418e53e0_46 *v119, *v120;
    struct s_1418e53e0_42 *v121;
    struct s_140d60d70_1 *v139;
    struct s_144f65500_0 *v140;
    uint8_t local_17b2[34];
    uint8_t local_1790[72];
    uint128_t local_1748;
    uint8_t local_1730[37];
    uint8_t local_1708[64];
    uint128_t local_16c8;
    uint128_t local_16b8;
    uint128_t local_16a8;
    uint128_t local_1698;
    uint128_t local_1688;
    uint128_t local_1678;
    uint128_t local_1668;
    uint128_t local_1658;
    uint128_t local_1648;
    uint128_t local_1638;
    uint8_t local_1628[16];
    uint128_t local_1618;
    uint128_t local_1608;
    uint8_t local_15f8[16];
    uint128_t local_15e8;
    uint128_t local_15d8;
    uint128_t local_15c8;
    uint128_t local_15b8;
    uint128_t local_15a8;
    uint8_t local_1598[1584];
    uint8_t local_f68[572];
    uint8_t local_d28[1584];
    uint8_t local_6f8[572];
    uint8_t local_4b8[1008];

    __chkstk();
    v1 = (struct s_1418e53e0_33 *)a9;
    v2 = (struct s_1418e53e0_34 *)a5;
    v3 = a4;
    *(uint16_u *)local_17b2 = a4;
    v4 = sub_144ef4340(v1);
    *(ptr_u *)&local_1790[40] = a2;
    if (v2 == NULL || v2->f0xe8_64 == 0) {
        v5 = *(uint128_t *)a2;
        v6 = v1 != NULL;
        local_1748 = v5;
        sub_140084520(a1, &local_1748, a3, ((struct s_140066da0_32 *)(local_1708)), ((uint64_t)(v1)));
        v7 = *(uint128_t *)&local_1708[48];
        *(uint32_u *)&local_17b2[2] = 0;
        if (v2 == NULL) {
            v8 = 0;
            goto L_b10;
        }
        v9 = 0;
    } else {
        v5 = *(uint128_t *)a2;
        if ((((a3 & 0x1800000000000000) != 0x800000000000000) | (v1 == NULL)) != 0) {
            *(uint32_u *)&local_17b2[2] = 0;
        } else {
            v10 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
            if (v10 == NULL) {
                *(uint32_u *)&local_17b2[2] = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v10, local_1598,   &v11);
                v12 = *(uint32_u *)&g_14abbef4c;
                v5 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_1598, v5);
                *(uint32_u *)&local_17b2[2] = (v11 & 0xffffffffffffff00) | 1;
            }
        }
        local_1748 = v5;
        sub_140084520(a1, &local_1748, a3, ((struct s_140066da0_32 *)(local_1708)), ((uint64_t)(v1)));
        v9 = (r14 & 0xffffffffffffff00) | (uint8_t)!((a3 >> 60) & 1);
        v7 = *(uint128_t *)&local_1708[48];
        v6 = v1 != NULL;
    }
    v13 = *(v256_u *)local_1708;
    *(v256_u *)(((char *)((void *)v2)) + 32) = *(v256_u *)&local_1708[32];
    *(v256_u *)v2 = v13;
    *(uint128_t *)(((char *)((void *)v2)) + 64) = v5;
    v2->f0x10c_8 = (uint8_t)sub_145253c00(a1->f0x30_8, a1->f0x9c_32);
    v8 = v9;
L_b10:
    v14 = v_fsub32x4(v5, v7);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    if (v17 > 1000000.0f) {
        return 0;
    }
    if (a1->f0x30_8 == 3) {
        v18 = a1->f0x9c_32;
        v19 = (struct s_1418e53e0_35 *)sub_144fa1860(v18);
        if (v19 != NULL && (v19->f0xe64_8 & 1) != 0) {
            return 0;
        }
        v20 = sub_144ef6280(v18);
        if (v20 != 0) {
            if (*(int8_t *)(v20 + 138) < 0 || *(int8_t *)(v20 + 278) < 0) {
                return 0;
            }
        }
        if (v6 == 0) {
            v21 = v18;
        } else {
            v22 = (struct s_1418e53e0_36 *)a9;
            if (v22->f0x30_8 != 3) {
                v21 = v18;
            } else {
                if (*(uint64_u *)&g_14ab56e38 == (uint64_t)a1) {
                    v21 = v18;
                } else {
                    if ((uint8_t)sub_145224af0(v22->f0x9c_32, a1) != 0) {
                        return 0;
                    }
                    v21 = a1->f0x9c_32;
                }
                if ((uint8_t)sub_142057f10(((struct s_1400016d0_33 *)(a9)), v21) != 0) {
                    return 0;
                }
            }
        }
        if (!((a3 >> 29) & 1)) {
            v23 = ((uint64_t)(sub_144f20050(v21)));
            if (v23 == 0) {
                v24 = 0x42700000;
            } else {
                v24 = sub_140080870(((struct class_146376fd0 *)(v23 + 24)), (uint16_t)a4, v4, 2, 1);
                v21 = a1->f0x9c_32;
            }
            if ((uint8_t)sub_144da28f0(v21) == 0) {
                v25 = as_f32((uint32_t)v24) * as_f32((uint32_t)v24);
                if ((a3 >> 40) & 1) {
                    v26 = v_fsub32x4(v7, v5);
                    v27 = v_fmul32x4(v26, v26);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > v25) {
                        return 0;
                    }
                } else if (v17 > v25) {
                    return 0;
                }
            }
        }
    }
    if (((uint32_t)a3 & 0x1000400) == 0x1000000) {
        if (a1->f0x30_8 != 3) {
            v28 = v_fmul32x4(v14, (uint128_t)a1->f0x50_64);
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
                return 0;
            }
        } else {
            v29 = (struct s_1418e53e0_37 *)sub_144f20050(a1->f0x9c_32);
            if (v29 == NULL) {
                return 0;
            }
            v30 = ((char *)((void *)v29)) + 24;
            v31 = sub_1400841c0(((struct class_146376fd0 *)(v30)), (uint8_t)a4, v4);
            v32 = sub_140080870(((struct class_146376fd0 *)(v30)), (uint16_t)a4, v4, 2, 1);
            v33 = sub_140d82230(v29->f0x60_32, v29->f0x88_32, v32);
            *(uint64_u *)local_1790 = 0;
            if ((a3 >> 50) & 1) {
                if ((uint8_t)sub_14011c7c0(((struct s_1400016d0_33 *)(v29->f0x48_64)), local_1790) != 0) {
                    v34 = *(uint64_u *)local_1790;
                    local_15a8 = v5;
                    if ((uint8_t)sub_14180f5a0(((struct class_146376fd0 *)(v30)), &local_15a8, local_17b2, v4, v34) != 0) goto L_b44;
                    local_15b8 = v5;
                    if ((uint8_t)sub_141824f40(((struct class_146376fd0 *)(v30)), &local_15b8, local_17b2, v4, v34) != 0) goto L_b44;
                }
            }
            if ((a3 >> 16) & 1) {
                local_15c8 = v5;
                if ((uint8_t)sub_140d81f80(((struct class_146376fd0 *)(v30)), &local_15c8, v32) != 0) goto L_b44;
            }
            *(uint128_t *)local_1598 = 0;
            *(uint128_t *)local_d28 = 0;
            *(uint128_t *)local_4b8 = 0;
            sub_140cb3d60(((struct class_146376fd0 *)(v30)), (uint8_t)a4, local_1598, local_d28, ((uint64_t)(local_4b8)), ((uint64_t)(local_1730)));
            v35 = *(uint32_u *)local_1730;
            local_15d8 = v5;
            if ((uint8_t)sub_140d82250(local_1708, &local_15d8, v31, v32, (uint32_t)v33, ((uint64_t)(local_1598)), ((uint64_t)(local_d28)), ((uint64_t)(local_4b8)), v35) == 0) {
                v36 = (struct s_1418e53e0_38 *)a5;
                if (v36 == NULL) {
                    return 0;
                }
                if (!(as_f32((uint32_t)v31) * as_f32((uint32_t)v31) > v17)) {
                    v37 = cosf(*(uint32_u *)&local_d28[4]);
                } else {
                    v38 = *(uint32_u *)local_1598;
                    v39 = cosf(*(uint32_u *)&local_1598[4]);
                    v40 = cosf(v38);
                    v37 = insert128(v40, as_u32(f32_max_x86(as_f32((uint32_t)v40), as_f32((uint32_t)v39))), 0, 32);
                }
                v36->f0x108_32 = v37;
                return 0;
            }
        }
    }
L_b44:
    v41 = (uint64_t)((uint32_t)!((a3 >> 34) & 1) << 22) | 0x1a00000;
    *(uint64_u *)&local_17b2[26] = (a3 >> 35) & 1 ? (uint64_t)((uint32_t)v41 & 0xe00000) : v41;
    v42 = (uint32_t)!((a3 >> 12) & 1) << 13;
    if ((a3 >> 17) & 1) {
        v43 = v42 | 4;
        v44 = a5;
    } else {
        v44 = a5;
        if ((a3 >> 47) & 1) {
            v43 = v42 | 0x44;
        } else if ((a3 >> 8) & 1) {
            v43 = v42 | 0x84;
        } else {
            v43 = v42 | 0x20000c4;
        }
    }
    v45 = ((~(uint32_t)a3 << 14) & 0x10000000) | v43;
    v46 = (a3 >> 19) & 1 ? v45 | 0xa00 : v45;
    v47 = ((uint8_t)a3 & 1) == 0 ? v46 : ((a3 >> 41) & 1 ? v46 : v46 | 0x80000);
    *(uint64_u *)&local_1790[56] = (a3 >> 9) & 1 ? v47 & 0x80000 : v47;
    v48 = (uint64_t)((a3 & 0x2000040016) == 0) << 1;
    v49 = (a3 >> 13) & 1 ? (uint32_t)(v48 + 17) : (uint32_t)v48;
    if ((a3 >> 54) & 1) {
        v50 = v49 | 0x100;
    } else {
        v50 = (a3 >> 53) & 1 ? v49 : v49 + 512;
    }
    v51 = *(uint32_u *)&g_1476128e8;
    *(uint64_u *)&local_17b2[18] = ((uint32_t)a3 << 16) & 0x80000000;
    if (v51 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476128e8);
        if (*(uint32_u *)&g_1476128e8 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476128b0))->ctor(0x7bc3875c);
            *(ptr_u *)&g_1476128b0 = (void *)&g_146719cd0;
            *(uint16_u *)&g_1476128e0 = 1;
            v52 = *(uint32_u *)&g_1476128bc;
            if ((*(uint64_u *)&g_1476128d0 | *(uint64_u *)&g_1476128c0) == 0) {
                v53 = *(uint32_u *)&g_1476128b8;
            } else {
                v53 = (uint32_t)((fn_t)*(uint64_u *)&g_1476128d8)(&g_1476128c0);
            }
            *(uint8_t *)&g_1476128e0 = (uint8_t)sub_1409d3e70(v53 + v52, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_1424a6a50);
            sub_1455db934(&g_1476128e8);
            v44 = a5;
        }
    }
    v54 = ((uint32_t)(a3 >> 51) & 0x80) | (uint32_t)v50;
    *(uint64_u *)&local_1790[64] = v50;
    *(uint32_u *)&local_17b2[14] = ((uint32_t)a3 >> 5) & 1;
    v55 = (uint32_t)(a3 >> 61) & 1;
    *(uint64_u *)&local_1790[48] = ((uint64_t)v55 & 0xffffffffffffff00) | ((uint8_t)v55 & *(uint8_t *)&g_1476128e0);
    if (v8 == 0) {
        v56 = 0;
    } else {
        v57 = v44 + 112;
        *(ptr_u *)(v44 + 120) = (void *)sub_1400e9f90;
        *(uint64_u *)(v44 + 128) = v44;
        *(uint32_u *)&local_1598[1552] = 0;
        *(uint128_u *)&local_1598[1560] = 0;
        *(ptr_u *)&local_1598[1576] = local_f68;
        *(uint32_u *)&local_1598[1568] = 6;
        *(uint64_u *)&local_f68[48] = 128;
        *(uint32_u *)&local_f68[568] = 0;
        sub_1409893b0(((struct s_140095710_0 *)(local_1598)));
        *(uint64_u *)&local_1598[1144] = *(uint64_u *)&local_17b2[26];
        *(uint64_u *)&local_1598[1560] = v57;
        v58 = v44 + 144;
        if (*(uint32_u *)v58 == 3) {
            sub_144e71130(*(uint32_u *)(v44 + 136));
            *(uint16_u *)(v44 + 142) = 0;
            *(uint32_u *)v58 = 0;
            v59 = ((struct s_1400dd220_37 *)(*(ptr_u *)v57));
            if (v59 == NULL) goto L_b143;
            v60 = v44 + 140;
            memset(v59, 0, (uint32_t)*(uint16_u *)v60 << 6);
            if (*(uint16_u *)v60 != 0) {
                v61 = 0;
                v62 = 42;
                do {
                    v61 = v61 + 1;
                    v63 = *(uint64_u *)v57 + v62;
                    *(uint64_u *)(v63 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v63 = 0;
                    *(uint16_u *)(v63 - 2) = 0xffff;
                    v62 = v62 + 64;
                } while (v61 < *(uint16_u *)v60);
            }
        }
        v64 = *(uint64_u *)v57;
        if (v64 == 0) {
        L_b143:
            sub_144ec6720();
            v65 = *(uint16_u *)(v44 + 140);
            v66 = (uint32_t)v65 << 6;
            v67 = (struct s_1418e53e0_47 *)sub_144f97130(v66);
            if (v65 != 0 && v67 != NULL) {
                v68 = v67;
                do {
                    *(v256_u *)(((char *)((void *)v68)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v68 = v256(0, 0, 0, 0);
                    v68->f0x20_64 = 0xffffffff00000000;
                    v68->f0x28_16 = 0xffff;
                    v68 = ((struct s_1400dd220_37 *)(((char *)((void *)v68)) + 64));
                } while ((uint64_t)v68 != (uint64_t)v67 + v66);
            }
            *(ptr_u *)v57 = v67;
            sub_144ec6670();
            *(uint8_t *)(v44 + 148) = 1;
            v64 = *(uint64_u *)v57;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1598)), ((void *)(v64)), *(uint16_u *)(v44 + 140), 0);
        *(uint64_u *)(*(uint64_u *)local_1598 + 16) = v57;
        v69 = (void *)sub_144febb80(local_1598);
        local_1668 = v5;
        local_1658 = v7;
        sub_1451ae4b0(v69, &local_1658, &local_1668);
        sub_1451ae770(((struct s_140095710_0 *)(local_1598)), ((void *)(a7)), a8, *(uint32_u *)&local_17b2[14]);
        v70 = *(uint64_u *)&local_17b2[18];
        *(uint64_u *)&local_1598[1136] = *(uint64_u *)&local_1790[56];
        *(uint64_u *)&local_1598[1152] = v70;
        *(uint32_u *)&local_f68[568] = v54;
        if ((int8_t)v54 < 0) {
            v71 = *(uint64_u *)local_1598 + 31;
            *(uint8_t *)v71 = *(uint8_t *)v71 | 4;
        }
        v72 = *(uint64_u *)&local_1790[64];
        if ((v72 >> 8) & 1) {
            v73 = *(uint64_u *)local_1598;
            v74 = (*(uint8_t *)(v73 + 31) & 0xfc) | 2;
        } else {
            v73 = *(uint64_u *)local_1598;
            v75 = *(uint8_t *)(v73 + 31) & 0xfc;
            if ((v72 >> 9) & 1) {
                v74 = v75 | 1;
            } else {
                v74 = v75;
            }
        }
        v76 = v73 + 31;
        *(uint8_t *)v76 = v74;
        v77 = sub_1452b3730(v54);
        v78 = *(uint8_t *)&local_1790[48];
        *(uint64_u *)(v73 + 8) = v77;
        if (v78 != 0) {
            *(uint8_t *)v76 = v74 | 0x20;
        }
        if ((a3 & 0x10000000000000) != 0) {
            *(uint64_u *)local_d28 = 0;
            *(ptr_u *)&local_d28[8] = (void *)sub_14012c050;
            sub_1451ae500(((struct s_140095710_0 *)(local_1598)), local_d28);
        }
        sub_1400d0610(((struct s_140095710_0 *)(local_1598)), 1);
        if ((a3 & 0x20000000000) != 0) {
            v79 = v44 + 152;
            *(ptr_u *)(v44 + 160) = (void *)sub_1400e9f90;
            *(uint64_u *)(v44 + 168) = v44;
            *(uint32_u *)&local_d28[1552] = 0;
            *(uint128_u *)&local_d28[1560] = 0;
            *(ptr_u *)&local_d28[1576] = local_6f8;
            *(uint32_u *)&local_d28[1568] = 6;
            *(uint64_u *)&local_6f8[48] = 128;
            *(uint32_u *)&local_6f8[568] = 0;
            sub_1415c8a40(((struct s_14129fec0_0 *)(local_d28)));
            v80 = (struct s_140d60d70_1 *)a9;
            local_1688 = v5;
            local_1678 = v7;
            sub_140d60cc0(a1, v80, &local_1678, &local_1688, ((uint64_t)(local_d28)));
            *(uint64_u *)&local_d28[1560] = v79;
            if (*(uint32_u *)(v44 + 184) == 3) {
                v81 = (struct s_1418e53e0_48 *)a5;
                sub_144e71130(v81->f0xb0_32);
                v81->f0xb6_16 = 0;
                v81->f0xb8_32 = 0;
                v82 = (void *)v81->f0x98_64;
                if (v82 == NULL) goto L_b153;
                v83 = a5 + 180;
                memset(v82, 0, (uint32_t)*(uint16_u *)v83 << 6);
                if (*(uint16_u *)v83 != 0) {
                    v84 = 0;
                    v85 = 42;
                    do {
                        v86 = (struct s_1418e53e0_50 *)a5;
                        v84 = v84 + 1;
                        v87 = v86->f0x98_64 + v85;
                        *(uint64_u *)(v87 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v87 = 0;
                        *(uint16_u *)(v87 - 2) = 0xffff;
                        v85 = v85 + 64;
                    } while (v84 < v86->f0xb4_16);
                }
            }
            v88 = *(uint64_u *)v79;
            if (v88 == 0) {
            L_b153:
                sub_144ec6720();
                v89 = *(uint16_u *)(a5 + 180);
                v90 = (uint32_t)v89 << 6;
                v91 = (struct s_1418e53e0_52 *)sub_144f97130(v90);
                if (v89 != 0 && v91 != NULL) {
                    v92 = v91;
                    do {
                        *(v256_u *)(((char *)((void *)v92)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v92 = v256(0, 0, 0, 0);
                        v92->f0x20_64 = 0xffffffff00000000;
                        v92->f0x28_16 = 0xffff;
                        v92 = ((struct s_1400dd220_37 *)(((char *)((void *)v92)) + 64));
                    } while ((uint64_t)v92 != (uint64_t)v91 + v90);
                }
                v93 = (struct s_1418e53e0_53 *)a5;
                v93->f0x98_64 = (uint64_t)v91;
                sub_144ec6670();
                v93->f0xbc_8 = 1;
                v88 = v93->f0x98_64;
            }
            v94 = a5;
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_d28)), ((void *)(v88)), *(uint16_u *)(v94 + 180), 0);
            v95 = (void *)a7;
            v96 = a8;
            v97 = *(uint32_u *)&local_17b2[14];
            *(uint64_u *)(*(uint64_u *)local_d28 + 16) = v79;
            sub_1451ae770(((struct s_140095710_0 *)(local_d28)), v95, v96, v97);
            *(uint64_u *)&local_d28[1152] = *(uint64_u *)&local_17b2[18];
            *(uint64_u *)&local_d28[1144] = *(uint64_u *)&local_17b2[26];
            sub_1400d0610(((struct s_140095710_0 *)(local_d28)), 1);
            *(uint64_u *)&local_6f8[48] = 128;
            *(uint32_u *)&local_d28[1572] = 0;
            v98 = *(uint64_u *)&local_d28[1576];
            if ((uint64_t)local_6f8 != v98 && v98 != 0) {
                sub_144d9c130(v98);
            }
            *(uint32_u *)&local_d28[1568] = 6;
            *(uint64_u *)&local_d28[1576] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_d28)));
            if (*(uint32_u *)(v94 + 144) == 2) {
                if (*(uint8_t *)&local_17b2[2] != 0) goto L_b78;
                v99 = 1;
                v56 = 0;
                goto L_b79;
            }
            v100 = *(uint32_u *)(v94 + 184) == 2;
            v73 = (uint64_t)local_d28;
            v44 = v94;
        } else {
            v100 = *(uint32_u *)v58 == 2;
            v94 = (uint64_t)local_f68;
        }
        v101 = !v100;
        if ((((uint8_t)*(uint32_u *)&local_17b2[2] ^ 1) | v101) != 0) {
            v99 = v100;
            v56 = (v94 & 0xffffffffffffff00) | v101;
        } else {
            v94 = v44;
        L_b78:
            v102 = a8;
            v103 = a9;
            v104 = a6;
            a3 = (a3 & 0xe7ffffffffffffff) | 0x1000000000000000;
            v105 = a7;
            local_15e8 = *(uint128_t *)*(uint64_u *)&local_1790[40];
            v56 = (uint32_t)sub_1418e53e0(a1, &local_15e8, a3, v3, v94, v104, v105, v102, v103);
            v99 = 0;
        }
    L_b79:
        *(uint64_u *)&local_f68[48] = 128;
        *(uint32_u *)&local_1598[1572] = 0;
        v106 = *(ptr_u *)&local_1598[1576];
        if ((void *)local_f68 != v106 && v106 != NULL) {
            sub_144d9c130(((uint64_t)(v106)));
        }
        *(uint32_u *)&local_1598[1568] = 6;
        *(uint64_u *)&local_1598[1576] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_1598)));
        if (v99 == 0) {
            return v56;
        }
    }
    *(uint64_u *)&local_17b2[2] = v54;
    *(v256_u *)&local_4b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_4b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[40] = 0xffff;
    *(v256_u *)&local_4b8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[104] = 0xffff;
    *(v256_u *)&local_4b8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[168] = 0xffff;
    *(v256_u *)&local_4b8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[232] = 0xffff;
    *(v256_u *)&local_4b8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[296] = 0xffff;
    *(v256_u *)&local_4b8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[360] = 0xffff;
    *(v256_u *)&local_4b8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[424] = 0xffff;
    *(v256_u *)&local_4b8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[488] = 0xffff;
    *(v256_u *)&local_4b8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[552] = 0xffff;
    *(v256_u *)&local_4b8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[616] = 0xffff;
    *(v256_u *)&local_4b8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[680] = 0xffff;
    *(v256_u *)&local_4b8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[744] = 0xffff;
    *(v256_u *)&local_4b8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[808] = 0xffff;
    *(v256_u *)&local_4b8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[872] = 0xffff;
    *(v256_u *)&local_4b8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[936] = 0xffff;
    *(v256_u *)&local_4b8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[1000] = 0xffff;
    *(ptr_u *)local_1790 = local_4b8;
    *(uint32_u *)&local_1598[1552] = 0;
    *(uint128_u *)&local_1790[8] = 0;
    *(uint64_u *)&local_1790[24] = 0x10ffffffff;
    *(uint32_u *)&local_1790[32] = 0;
    *(uint128_u *)&local_1598[1560] = 0;
    *(ptr_u *)&local_1598[1576] = local_f68;
    *(uint32_u *)&local_1598[1568] = 6;
    *(uint64_u *)&local_f68[48] = 128;
    *(uint32_u *)&local_f68[568] = 0;
    *(uint8_t *)&local_1790[36] = 0;
    sub_1409893b0(((struct s_140095710_0 *)(local_1598)));
    v107 = *(ptr_u *)&local_1790[40];
    *(uint64_u *)&local_1598[1144] = *(uint64_u *)&local_17b2[26];
    v108 = *(uint128_t *)v107;
    v109 = (void *)sub_144febb80(local_1598);
    local_16a8 = v108;
    local_1698 = v7;
    sub_1451ae4b0(v109, &local_1698, &local_16a8);
    v110 = *(uint32_u *)&local_1790[32];
    *(ptr_u *)&local_1598[1560] = local_1790;
    if (v110 == 3) {
        sub_144e71130(*(uint32_u *)&local_1790[24]);
        *(uint16_u *)&local_1790[30] = 0;
        *(uint32_u *)&local_1790[32] = 0;
        v111 = *(ptr_u *)local_1790;
        if (v111 == NULL) {
            v112 = *(uint64_u *)&local_17b2[2];
            goto L_b133;
        }
        memset(v111, 0, (uint32_t)*(uint16_u *)&local_1790[28] << 6);
        if (*(uint16_u *)&local_1790[28] != 0) {
            v113 = 0;
            v114 = 42;
            do {
                v113 = v113 + 1;
                v115 = *(uint64_u *)local_1790 + v114;
                *(uint64_u *)(v115 - 10) = 0xffffffff00000000;
                *(uint8_t *)v115 = 0;
                *(uint16_u *)(v115 - 2) = 0xffff;
                v114 = v114 + 64;
            } while (v113 < *(uint16_u *)&local_1790[28]);
        }
    }
    v116 = *(uint64_u *)local_1790;
    v112 = *(uint64_u *)&local_17b2[2];
    if (v116 == 0) {
    L_b133:
        sub_144ec6720();
        v117 = *(uint16_u *)&local_1790[28];
        v118 = (uint32_t)v117 << 6;
        v119 = (struct s_1418e53e0_46 *)sub_144f97130(v118);
        if (v117 != 0 && v119 != NULL) {
            v120 = v119;
            do {
                *(v256_u *)(((char *)((void *)v120)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v120 = v256(0, 0, 0, 0);
                v120->f0x20_64 = 0xffffffff00000000;
                v120->f0x28_16 = 0xffff;
                v120 = ((struct s_1400dd220_37 *)(((char *)((void *)v120)) + 64));
            } while ((uint64_t)v120 != (uint64_t)v119 + v118);
        }
        *(ptr_u *)local_1790 = v119;
        sub_144ec6670();
        *(uint8_t *)&local_1790[36] = 1;
        v116 = *(uint64_u *)local_1790;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1598)), ((void *)(v116)), *(uint16_u *)&local_1790[28], 0);
    v121 = ((struct s_140f770d0_45 *)(*(ptr_u *)local_1598));
    v122 = *(uint64_u *)&local_1790[56];
    v123 = *(uint64_u *)&local_17b2[18];
    v121->f0x10_64 = (uint64_t)local_1790;
    *(uint64_u *)&local_1598[1136] = v122;
    *(uint64_u *)&local_1598[1152] = v123;
    *(uint32_u *)&local_f68[568] = v112;
    if ((int8_t)v112 < 0) {
        v121->f0x1f_8 = v121->f0x1f_8 | 4;
    }
    v124 = *(uint64_u *)&local_1790[64];
    v125 = a5;
    if ((v124 >> 8) & 1) {
        v126 = (v121->f0x1f_8 & 0xfc) | 2;
    } else {
        v127 = v121->f0x1f_8 & 0xfc;
        if ((v124 >> 9) & 1) {
            v126 = v127 | 1;
        } else {
            v126 = v127;
        }
    }
    v121->f0x1f_8 = v126;
    v128 = sub_1452b3730(v112);
    v129 = (void *)a7;
    v130 = a8;
    v131 = *(uint32_u *)&local_17b2[14];
    v121->f0x8_64 = v128;
    sub_1451ae770(((struct s_140095710_0 *)(local_1598)), v129, v130, v131);
    if (*(uint8_t *)&local_1790[48] != 0) {
        v132 = *(uint64_u *)local_1598 + 31;
        *(uint8_t *)v132 = *(uint8_t *)v132 | 0x20;
    }
    if ((a3 & 0x10000000000000) != 0) {
        *(uint64_u *)local_d28 = 0;
        *(ptr_u *)&local_d28[8] = (void *)sub_14012c050;
        sub_1451ae500(((struct s_140095710_0 *)(local_1598)), local_d28);
    }
    sub_1400d0610(((struct s_140095710_0 *)(local_1598)), 0);
    if (*(uint16_u *)&local_1790[30] != 0 || ((uint32_t)a3 & 1) != 0) {
        v133 = v125 + 80;
        v134 = ((uint64_t)(sub_144febb80(local_1598)));
        v135 = (void *)(v134 + 64);
        v136 = a6;
        local_1608 = *(uint128_t *)v135;
        v137 = (void *)(v134 + 48);
        v138 = a9;
        local_1618 = *(uint128_t *)v137;
        if ((uint8_t)sub_140c60ff0(((struct s_140c60ff0_0 *)(local_1790)), a3, v136, v125 != 0 ? v133 : (uint64_t)local_15f8, 0, v138, ((uint64_t)(a1)), v125, ((uint64_t)(&local_1618)), ((uint64_t)(&local_1608))) == 0) {
            v56 = 0;
        } else if ((a3 & 0x20000000000) == 0) {
            v56 = (v56 & 0xffffffffffffff00) | 1;
        } else {
            *(uint32_u *)&local_d28[1552] = 0;
            *(uint128_u *)&local_d28[1560] = 0;
            *(ptr_u *)&local_d28[1576] = local_6f8;
            *(uint32_u *)&local_d28[1568] = 6;
            *(uint64_u *)&local_6f8[48] = 128;
            *(uint32_u *)&local_6f8[568] = 0;
            sub_1415c8a40(((struct s_14129fec0_0 *)(local_d28)));
            v139 = (struct s_140d60d70_1 *)a9;
            local_16c8 = *(uint128_t *)*(uint64_u *)&local_1790[40];
            local_16b8 = v7;
            sub_140d60cc0(a1, v139, &local_16b8, &local_16c8, ((uint64_t)(local_d28)));
            *(ptr_u *)&local_d28[1560] = local_1730;
            *(ptr_u *)local_1730 = local_4b8;
            *(uint128_u *)&local_1730[8] = 0;
            *(uint64_u *)&local_1730[24] = 0x8ffffffff;
            v140 = ((struct class_146208640 *)(*(ptr_u *)local_d28));
            *(uint32_u *)&local_1730[32] = 0;
            *(uint8_t *)&local_1730[36] = 0;
            sub_144f65500(v140, local_4b8, 8, 0);
            v141 = *(uint64_u *)&local_17b2[26];
            v142 = (void *)a7;
            v143 = a8;
            v144 = *(uint32_u *)&local_17b2[14];
            *(ptr_u *)(*(uint64_u *)local_d28 + 16) = local_1730;
            *(uint64_u *)&local_d28[1144] = v141;
            sub_1451ae770(((struct s_140095710_0 *)(local_d28)), v142, v143, v144);
            *(uint64_u *)&local_d28[1152] = *(uint64_u *)&local_17b2[18];
            sub_1400d0610(((struct s_140095710_0 *)(local_d28)), 0);
            if (*(uint16_u *)&local_1730[30] == 0) {
                v145 = 1;
            } else {
                v146 = a5;
                v147 = a6;
                local_1638 = *(uint128_t *)v135;
                v148 = a9;
                local_1648 = *(uint128_t *)v137;
                v149 = sub_140c60ff0(((struct s_140c60ff0_0 *)(local_1730)), a3, v147, v146 == 0 ? (uint64_t)local_1628 : v133, 0, v148, ((uint64_t)(a1)), v146, ((uint64_t)(&local_1648)), ((uint64_t)(&local_1638)));
                v145 = v149;
                v56 = (v56 & 0xffffffffffffff00) | ((uint8_t)v56 & (uint8_t)v149);
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_1730)));
            *(uint64_u *)&local_6f8[48] = 128;
            *(uint32_u *)&local_d28[1572] = 0;
            v150 = *(uint64_u *)&local_d28[1576];
            if ((uint64_t)local_6f8 != v150 && v150 != 0) {
                sub_144d9c130(v150);
            }
            *(uint32_u *)&local_d28[1568] = 6;
            *(uint64_u *)&local_d28[1576] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_d28)));
            if (v145 != 0) {
                v56 = (v56 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        v56 = (v56 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)&local_f68[48] = 128;
    *(uint32_u *)&local_1598[1572] = 0;
    v151 = *(uint64_u *)&local_1598[1576];
    if ((uint64_t)local_f68 != v151 && v151 != 0) {
        sub_144d9c130(v151);
    }
    *(uint32_u *)&local_1598[1568] = 6;
    *(uint64_u *)&local_1598[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1598)));
    sub_144e510e0(((struct class_1463708a0 *)(local_1790)));
    return v56;
}
