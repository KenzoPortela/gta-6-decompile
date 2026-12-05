#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145071950.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/144fdb170.h"
#include "unsorted/145072400.h"
#include "unsorted/145072460.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_145071950(void *a1, struct s_145071950_1 *a2, struct s_145071950_2 *a3, uint8_t a4)
{
    uint64_t v1, v5, v9, v11, v17, v25, v33, v37, v38, v40, v41, v48, v53, v55, v60, v68, v80, v81;
    float v2;
    uint32_t v3, v6, v16, v20, v21, v22, v26, v27, v28, v30, v32, v35, v36, v43, v49, v50, v59, v63, v64,
        v65, v69, v70, v71, v73, v75, v77, v78, v83;
    int8_t v4;
    struct s_145071950_38 *v7, *v76;
    int32_t v8, v39, v52, v79;
    void *v10, *v15, *v42, *v54, *v82;
    v256_t v12, v13, v44, v45, v46, v56, v57, v84, v85;
    uint8_t v14, v29, v58, v72;
    struct s_145071950_41 *v18;
    struct s_145071950_40 *v19;
    struct s_145071950_42 *v23;
    struct s_145071950_45 *v24;
    uint128_t v31, v74;
    struct s_145071950_33 *v34, *v51;
    struct s_145071950_43 *v47;
    struct s_145071950_36 *v61;
    struct s_145071950_35 *v62;
    struct s_145071950_37 *v66;
    struct s_145071950_44 *v67;
    uint8_t local_468[48];
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[120];
    uint8_t local_380[344];
    uint8_t local_228[120];
    uint8_t local_1b0[344];

    if (((*(uint32_u *)&g_14abbef44 != a2->f0x630_32) | a4) != 0) {
        v1 = *(uint64_u *)(a2->f0x0_64 + 568);
        if (v1 != (uint64_t)class_146488ca0__vf71) {
            ((fn_t)v1)(a2, a3, a1);
        } else {
            class_146488ca0__vf71((struct class_146488ca0 *)a2, a3, a1);
        }
        if (a2->f0x228_8 == 1) {
            v2 = a2->f0x200_f32;
            if (v2 > 0.0f) {
                a3->f0xb4_f32 = v2;
            }
            v3 = a2->f0x204_32;
            if (v3 != 0) {
                a3->f0x78_32 = v3;
            }
            v4 = a2->f0x227_8;
            v5 = a2->f0x218_64;
            if (((v5 == 0) | (v4 == -128)) == 0) {
                a3->f0xb8_64 = v4 < 0 ? (uint64_t)&a2->f0x218_64 : v5;
            }
        }
        v6 = *(uint32_u *)&g_14abbef44;
        sub_145072400(local_3f8, a3);
        v7 = (struct s_145071950_38 *)a3->f0x48_64;
        *(uint128_t *)&local_3f8[64] = *(uint128_t *)((void *)a3 + 64);
        if (v7 != NULL) {
            v7->f0x8_32 = v7->f0x8_32 + 1;
        }
        *(uint128_t *)&local_3f8[80] = *(uint128_t *)((void *)a3 + 80);
        *(uint16_u *)&local_3f8[96] = a3->f0x60_16;
        *(uint8_t *)&local_3f8[98] = a3->f0x62_8;
        *(uint128_u *)&local_3f8[99] = 0;
        *(uint8_t *)&local_3f8[115] = 0;
        v8 = a3->f0x74_32;
        *(uint32_u *)&local_3f8[116] = v8;
        if (v8 != 0) {
            v9 = 0;
            for (;;) {
                v10 = (void *)a3 + v9;
                v11 = (uint64_t)local_468 + v9;
                *(uint8_t *)(v11 + 214) = *(uint8_t *)(v10 + 102);
                *(uint16_u *)(v11 + 212) = *(uint16_u *)(v10 + 100);
                *(uint8_t *)(v11 + 215) = 0;
                v9 = v9 + 4;
                if ((uint64_t)((int64_t)v8 << 2) == v9) break;
            }
        }
        memcpy(local_380, (void *)a3 + 120, 208);
        *(uint32_u *)&local_380[208] = a3->f0x148_32;
        v12 = *(v256_u *)((void *)a3 + 336);
        v13 = *(v256_u *)((void *)a3 + 368);
        *(v256_u *)&local_380[280] = *(v256_u *)((void *)a3 + 400);
        *(v256_u *)&local_380[248] = v13;
        *(v256_u *)&local_380[216] = v12;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_380[312] = a3->f0x1b0_64;
            if (v14 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)&local_380[312] = a3->f0x1b0_64;
        }
        *(uint64_u *)&local_380[320] = a3->f0x1b8_64;
        *(uint128_t *)&local_380[328] = *(uint128_t *)((void *)a3 + 448);
        a2->f0x64d_64 = *(uint64_u *)&local_3f8[13];
        v15 = (void *)a2 + 1600;
        *(uint128_t *)v15 = *(uint128_t *)local_3f8;
        v16 = *(uint32_u *)&local_3f8[40];
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 == 0x1ffff) {
            v18 = NULL;
        } else {
            v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
            if (v19 == NULL) {
                v18 = NULL;
            } else {
                v20 = v19->f0x30_32;
                v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                v18 = (struct s_145071950_41 *)((((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0);
            }
        }
        v22 = a2->f0x668_32;
        v23 = (struct s_145071950_42 *)((uint64_t)v22 & 0x1ffff);
        if ((uint64_t)v23 != 0x1ffff) {
            v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
            if (v24 == NULL) {
                v25 = 0;
            } else {
                v26 = v24->f0x30_32;
                v27 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v23 << 2));
                v25 = (((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v24->f0x8_32 * (uint32_t)(uint64_t)v23 + v24->f0x0_64 : 0;
            }
        } else {
            v25 = 0;
        }
        if (v25 != (uint64_t)v18) {
            if (v18 == NULL) {
                v28 = 0x1ffff;
            } else {
                v29 = v18->f0x30_8;
                v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3));
                v30 = (uint32_t)(((uint64_t)v18 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                v28 = (((uint32_t)v29 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
            }
            a2->f0x668_32 = v28;
        }
        v31 = a2->f0x66c_32;
        v32 = *(uint32_u *)&local_3f8[44];
        local_438 = v32;
        local_428 = v31;
        if ((uint8_t)sub_144fdb170(&local_428, &local_438) != 0) {
            a2->f0x66c_32 = v32;
        }
        a2->f0x670_64 = *(uint64_u *)&local_3f8[48];
        v33 = *(uint64_u *)&local_3f8[64];
        if (a2->f0x680_64 != v33) {
            v34 = (struct s_145071950_33 *)a2->f0x688_64;
            *(uint64_u *)&local_468[40] = *(uint64_u *)&local_3f8[72];
            if (v34 != NULL) {
                v35 = v34->f0x8_32;
                v34->f0x8_32 = v35 - 1;
                if (v35 == 1) {
                    VCALL(v34, 1)(v34, __noarg, v23);
                    v36 = v34->f0xc_32;
                    v34->f0xc_32 = v36 - 1;
                    if (v36 == 1) {
                        VCALL(v34, 2)(v34);
                    }
                }
            }
            v37 = *(uint64_u *)&local_468[40];
            a2->f0x680_64 = v33;
            a2->f0x688_64 = v37;
            if (v37 != 0) {
                v38 = *(uint64_u *)&local_468[40] + 8;
                *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
            }
        }
        *(uint128_t *)((void *)a2 + 1680) = *(uint128_t *)&local_3f8[80];
        a2->f0x6a2_8 = *(uint8_t *)&local_3f8[98];
        a2->f0x6a0_16 = *(uint16_u *)&local_3f8[96];
        a2->f0x6a3_8 = 0;
        if ((void *)v15 != local_3f8) {
            v39 = *(uint32_u *)&local_3f8[116];
            a2->f0x6b4_32 = v39;
            if (v39 != 0) {
                v40 = 0;
                for (;;) {
                    v41 = (uint64_t)local_468 + v40;
                    v42 = (void *)a2 + v40;
                    *(uint8_t *)(v42 + 1702) = *(uint8_t *)(v41 + 214);
                    *(uint16_u *)(v42 + 1700) = *(uint16_u *)(v41 + 212);
                    *(uint8_t *)(v42 + 1703) = 0;
                    v40 = v40 + 4;
                    if ((uint64_t)((int64_t)v39 << 2) == v40) break;
                }
            }
        }
        memcpy((void *)a2 + 1720, local_380, 208);
        v43 = *(uint32_u *)&local_380[208];
        a2->f0x788_32 = v43;
        v44 = *(v256_u *)&local_380[216];
        v45 = *(v256_u *)&local_380[248];
        v46 = *(v256_u *)&local_380[280];
        *(v256_u *)((void *)a2 + 2000) = v46;
        *(v256_u *)((void *)a2 + 1968) = v45;
        *(v256_u *)((void *)a2 + 1936) = v44;
        *(uint128_t *)&a2->f0x7f0_64 = *(uint128_t *)&local_380[312];
        *(uint128_t *)((void *)a2 + 2048) = *(uint128_t *)&local_380[328];
        a2->f0x630_32 = v6;
        v47 = *(ptr_u *)&local_3f8[72];
        if (v47 == NULL) {
            v48 = v43;
        } else {
            v49 = v47->f0x8_32;
            v47->f0x8_32 = v49 - 1;
            if (v49 != 1) {
                v48 = v43;
            } else {
                v48 = VCALL(v47, 1)(v47, trunc128_256(v45), trunc128_256(v46));
                v50 = v47->f0xc_32;
                v47->f0xc_32 = v50 - 1;
                if (v50 == 1) {
                    v48 = VCALL(v47, 2)(v47);
                }
            }
        }
    } else {
        sub_145072400(local_228, (void *)a2 + 1600);
        v51 = (struct s_145071950_33 *)a2->f0x688_64;
        *(uint128_t *)&local_228[64] = *(uint128_t *)&a2->f0x680_64;
        if (v51 != NULL) {
            v51->f0x8_32 = v51->f0x8_32 + 1;
        }
        *(uint128_t *)&local_228[80] = *(uint128_t *)((void *)a2 + 1680);
        *(uint16_u *)&local_228[96] = a2->f0x6a0_16;
        *(uint8_t *)&local_228[98] = a2->f0x6a2_8;
        *(uint128_u *)&local_228[99] = 0;
        *(uint8_t *)&local_228[115] = 0;
        v52 = a2->f0x6b4_32;
        *(uint32_u *)&local_228[116] = v52;
        if (v52 != 0) {
            v53 = 0;
            for (;;) {
                v54 = (void *)a2 + v53;
                v55 = (uint64_t)local_468 + v53;
                *(uint8_t *)(v55 + 678) = *(uint8_t *)(v54 + 1702);
                *(uint16_u *)(v55 + 676) = *(uint16_u *)(v54 + 1700);
                *(uint8_t *)(v55 + 679) = 0;
                v53 = v53 + 4;
                if ((uint64_t)((int64_t)v52 << 2) == v53) break;
            }
        }
        memcpy(local_1b0, (void *)a2 + 1720, 208);
        *(uint32_u *)&local_1b0[208] = a2->f0x788_32;
        v56 = *(v256_u *)((void *)a2 + 1936);
        v57 = *(v256_u *)((void *)a2 + 1968);
        *(v256_u *)&local_1b0[280] = *(v256_u *)((void *)a2 + 2000);
        *(v256_u *)&local_1b0[248] = v57;
        *(v256_u *)&local_1b0[216] = v56;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v58 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_1b0[312] = a2->f0x7f0_64;
            if (v58 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)&local_1b0[312] = a2->f0x7f0_64;
        }
        *(uint64_u *)&local_1b0[320] = a2->f0x7f8_64;
        *(uint128_t *)&local_1b0[328] = *(uint128_t *)((void *)a2 + 2048);
        a3->f0xd_64 = *(uint64_u *)&local_228[13];
        *(uint128_t *)a3 = *(uint128_t *)local_228;
        v59 = *(uint32_u *)&local_228[40];
        v60 = (uint64_t)v59 & 0x1ffff;
        if (v60 == 0x1ffff) {
            v61 = NULL;
        } else {
            v62 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v59 >> 17) & 0x1f) << 3));
            if (v62 == NULL) {
                v61 = NULL;
            } else {
                v63 = v62->f0x30_32;
                v64 = *(uint32_u *)(v62->f0x28_64 + (v60 << 2));
                v61 = (struct s_145071950_36 *)((((v59 >> 22) ^ ((v64 >> 17) & 0x3ff)) | ((v64 & v63) ^ v63)) == 0 ? v62->f0x8_32 * (uint32_t)v60 + v62->f0x0_64 : 0);
            }
        }
        v65 = a3->f0x28_32;
        v66 = (struct s_145071950_37 *)((uint64_t)v65 & 0x1ffff);
        if ((uint64_t)v66 != 0x1ffff) {
            v67 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3));
            if (v67 == NULL) {
                v68 = 0;
            } else {
                v69 = v67->f0x30_32;
                v70 = *(uint32_u *)(v67->f0x28_64 + ((uint64_t)v66 << 2));
                v68 = (((v65 >> 22) ^ ((v70 >> 17) & 0x3ff)) | ((v70 & v69) ^ v69)) == 0 ? v67->f0x8_32 * (uint32_t)(uint64_t)v66 + v67->f0x0_64 : 0;
            }
        } else {
            v68 = 0;
        }
        if (v68 != (uint64_t)v61) {
            if (v61 == NULL) {
                v71 = 0x1ffff;
            } else {
                v72 = v61->f0x30_8;
                v66 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v72 << 3));
                v73 = (uint32_t)(((uint64_t)v61 - v66->f0x0_64) / v66->f0x8_32) & 0x1ffff;
                v71 = (((uint32_t)v72 & 0x1f) << 17) | v73 | ((*(uint32_u *)(v66->f0x28_64 + ((uint64_t)v73 << 2)) << 5) & 0xffc00000);
            }
            a3->f0x28_32 = v71;
        }
        v74 = a3->f0x2c_32;
        v75 = *(uint32_u *)&local_228[44];
        local_418 = v75;
        local_408 = v74;
        if ((uint8_t)sub_144fdb170(&local_408, &local_418) != 0) {
            a3->f0x2c_32 = v75;
        }
        a3->f0x30_64 = *(uint64_u *)&local_228[48];
        v76 = (struct s_145071950_38 *)a3->f0x48_64;
        if (v76 != NULL) {
            v77 = v76->f0x8_32;
            v76->f0x8_32 = v77 - 1;
            if (v77 == 1) {
                VCALL(v76, 1)(v76, __noarg, v66);
                v78 = v76->f0xc_32;
                v76->f0xc_32 = v78 - 1;
                if (v78 == 1) {
                    VCALL(v76, 2)(v76);
                }
            }
        }
        *(uint128_t *)((void *)a3 + 64) = *(uint128_t *)&local_228[64];
        *(uint128_t *)&local_228[64] = 0;
        *(uint128_t *)((void *)a3 + 80) = *(uint128_t *)&local_228[80];
        a3->f0x62_8 = *(uint8_t *)&local_228[98];
        a3->f0x60_16 = *(uint16_u *)&local_228[96];
        a3->f0x63_8 = 0;
        if ((void *)local_228 != a3) {
            v79 = *(uint32_u *)&local_228[116];
            a3->f0x74_32 = v79;
            if (v79 != 0) {
                v80 = 0;
                for (;;) {
                    v81 = (uint64_t)local_468 + v80;
                    v82 = (void *)a3 + v80;
                    *(uint8_t *)(v82 + 102) = *(uint8_t *)(v81 + 678);
                    *(uint16_u *)(v82 + 100) = *(uint16_u *)(v81 + 676);
                    *(uint8_t *)(v82 + 103) = 0;
                    v80 = v80 + 4;
                    if ((uint64_t)((int64_t)v79 << 2) == v80) break;
                }
            }
        }
        memcpy((void *)a3 + 120, local_1b0, 208);
        v83 = *(uint32_u *)&local_1b0[208];
        a3->f0x148_32 = v83;
        v84 = *(v256_u *)&local_1b0[216];
        v85 = *(v256_u *)&local_1b0[248];
        *(v256_u *)((void *)a3 + 400) = *(v256_u *)&local_1b0[280];
        *(v256_u *)((void *)a3 + 368) = v85;
        *(v256_u *)((void *)a3 + 336) = v84;
        *(uint128_t *)&a3->f0x1b0_64 = *(uint128_t *)&local_1b0[312];
        *(uint128_t *)((void *)a3 + 448) = *(uint128_t *)&local_1b0[328];
        v48 = v83;
    }
    return v48;
}
