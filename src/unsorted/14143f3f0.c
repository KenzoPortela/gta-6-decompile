#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14143f3f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400804c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1403495d0.h"
#include "unsorted/1403e3090.h"
#include "unsorted/1408b8b10.h"
#include "unsorted/1408b9320.h"
#include "unsorted/1409e3020.h"
#include "unsorted/140c69130.h"
#include "unsorted/140fb88f0.h"
#include "unsorted/1413746c0.h"
#include "unsorted/1418e5320.h"
#include "unsorted/1424a67a0.h"
#include "unsorted/1424a6e30.h"
#include "unsorted/14256f930.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145253c30.h"
#include "unsorted/145253c90.h"
#include "unsorted/145560970.h"

int8_t sub_14143f3f0(void)
{
    sub_14143f400();
    return 1;
}

void sub_14143f400(void)
{
    uint32_t v1, v4, v7, v8, v11, v13, v15, v16, v19, v22, v35, v40, v44, v63, v66, v70, v71, v72, v76,
        v77, v80, v82, v95, v101, v120, v123, v127, v128, v129, v133, v134, v135, v137, v139;
    uint64_t v2, v3, v5, v10, v12, v18, v21, v25, v26, v27, v29, v30, v31, v42, v54, v55, v56, v57, v59,
        v62, v64, v67, v73, v79, v81, v85, v86, v87, v89, v90, v91, v98, v111, v112, v113, v114, v116,
        v119, v121, v124, v130, v142, v143, v144, v146, v149, v154, v155;
    struct s_14143f400_32 *v6;
    void *v9, *v17, *v20, *v28, *v33, *v37, *v41, *v43, *v45, *v46, *v50, *v65, *v88, *v93, *v97, *v99,
        *v100, *v102, *v103, *v107, *v122, *v147;
    struct s_14143f400_34 *v14;
    struct s_14143f400_35 *v23;
    struct s_14143f400_41 *v24, *v53, *v60, *v61;
    uint8_t v32, v38, v92;
    struct s_14143f400_42 *v34;
    v256_t v36, v47, v48, v49, v51, v52, v96, v104, v105, v106, v108, v109;
    struct s_14143f400_43 *v39;
    uint16_t v58, v115, v150;
    struct s_140080650_1 *v68;
    struct s_14143f400_46 *v69;
    struct s_140080650_2 *v74;
    struct s_14143f400_47 *v75;
    uint128_t v78;
    struct s_14143f400_33 *v83;
    struct s_14143f400_36 *v84, *v110, *v117, *v118;
    struct s_14143f400_37 *v94;
    struct s_140080650_1 *v125;
    struct s_14143f400_40 *v126;
    struct s_14143f400_48 *v131;
    struct s_140080650_2 *v132;
    bool v136, v140, v145;
    struct s_14256f930_0 *v138;
    struct s_14143f400_50 *v141;
    struct s_145560970_0 *v148;
    struct s_14143f400_49 *v151;
    struct s_1408b8bd0_0 *v152;
    struct s_140fb88f0_1 *v153;
    uint64_t local_e50;
    uint64_t local_e48;
    uint64_t local_e40;
    uint8_t local_e38[56];
    uint8_t local_dfc[4];
    uint128_t local_df8;
    uint8_t local_de8[32];
    uint8_t local_dc8[64];
    uint8_t local_9a0[120];
    uint8_t local_928[372];
    uint8_t local_7b0[24];
    uint8_t local_798[572];
    uint8_t local_558[40];
    uint8_t local_530[1024];
    uint8_t local_130[120];
    uint8_t local_b8[80];

    v1 = *(uint32_u *)&g_14a952bc8;
    local_e40 = 0;
    if (v1 != 0) {
        local_e48 = (uint64_t)local_798;
        *(ptr_u *)&local_e38[40] = local_9a0;
        local_e50 = (uint64_t)local_928;
        *(ptr_u *)&local_e38[48] = local_7b0;
        *(ptr_u *)&local_e38[32] = local_130;
        *(ptr_u *)&local_e38[24] = local_b8;
        v2 = 0;
        do {
            v3 = v2 << 5;
            v4 = *(uint32_u *)(g_14a952be0 + v3);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_b80;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) goto continue_b80;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b80;
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8) goto continue_b80;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_b80;
            v10 = *(uint64_u *)(g_14a952be8 + v3);
            v11 = *(uint32_u *)(g_14a952be4 + v3);
            v12 = (uint64_t)v9 + (uint32_t)v5 * v6->f0x8_32;
            if (v11 != 0x1ffff) {
                v13 = v11 & 0x1ffff;
                if (v13 == 0x1ffff) goto continue_b80;
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v14 == NULL) goto continue_b80;
                v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2));
                if (((v15 >> 17) & 0x3ff) != v11 >> 22 || (v16 = v14->f0x30_32, (v15 & v16) != v16)) goto continue_b80;
                v17 = (void *)v14->f0x0_64;
                if (v17 == NULL) goto continue_b80;
                v18 = v13 * v14->f0x8_32;
                v19 = *(uint32_u *)&g_14a952398;
                *(uint64_u *)local_e38 = v12;
                v20 = v17 + v18;
                *(ptr_u *)&local_e38[8] = v20;
                *(uint64_u *)&local_e38[16] = v10;
                if (v19 != 0) {
                    v21 = (v12 << 4) ^ (uint64_t)v20 ^ v10;
                    v22 = ((uint32_t)(v21 >> 32) ^ (uint32_t)v21) * 9;
                    v23 = *(ptr_u *)(*(uint64_u *)&g_14a952390 + ((uint64_t)(((v22 >> 11) ^ v22) * 0x8001 % v19) << 3));
                    for (; v23 != NULL; v23 = v23->f0x130_64) {
                        if (v23->f0x0_64 != v12 || v23->f0x8_64 != (uint64_t)v20 || v23->f0x10_64 != v10) continue;
                        if (v23->f0x118_32 != *(uint32_u *)&g_14abbef40) goto L_b53;
                        goto continue_b80;
                    }
                }
                v23 = (struct s_14143f400_35 *)sub_1409e3020(local_e38);
                v23->f0x108_64 = (uint64_t)&g_14a952390;
            L_b53:
                sub_144e71130(v23->f0xa8_32);
                v23->f0xae_16 = 0;
                v23->f0xb0_32 = 0;
                v24 = (struct s_14143f400_41 *)v23->f0x90_64;
                if (v24 != NULL) {
                    memset(v24, 0, (uint32_t)v23->f0xac_16 << 6);
                    if (v23->f0xac_16 != 0) {
                        v25 = 0;
                        v26 = 42;
                        do {
                            v25 = v25 + 1;
                            v27 = v23->f0x90_64 + v26;
                            *(uint64_u *)(v27 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v27 = 0;
                            *(uint16_u *)(v27 - 2) = 0xffff;
                            v26 = v26 + 64;
                        } while (v25 < v23->f0xac_16);
                    }
                }
                sub_144e71130(v23->f0xd0_32);
                v23->f0xd6_16 = 0;
                v23->f0xd8_32 = 0;
                v28 = (void *)v23->f0xb8_64;
                if (v28 != NULL) {
                    memset(v28, 0, (uint32_t)v23->f0xd4_16 << 6);
                    if (v23->f0xd4_16 != 0) {
                        v29 = 0;
                        v30 = 42;
                        do {
                            v29 = v29 + 1;
                            v31 = v23->f0xb8_64 + v30;
                            *(uint64_u *)(v31 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v31 = 0;
                            *(uint16_u *)(v31 - 2) = 0xffff;
                            v30 = v30 + 64;
                        } while (v29 < v23->f0xd4_16);
                    }
                }
                v32 = *(uint8_t *)(v12 + 48);
                v33 = (void *)v23 + 32;
                v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3));
                v35 = (uint32_t)((v12 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                v23->f0x100_32 = (((uint32_t)v32 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
                v23->f0x110_64 = v10;
                v23->f0x118_32 = *(uint32_u *)&g_14abbef40;
                v23->f0x11c_64 = 0;
                v23->f0x124_8 = 2;
                v23->f0x128_32 = 0x3f800000;
                sub_145224f50(v33);
                sub_145253c90(local_dc8, v12);
                v36 = *(v256_u *)local_dc8;
                *(v256_u *)((void *)v23 + 64) = *(v256_u *)&local_dc8[32];
                *(v256_u *)v33 = v36;
                *(uint128_t *)((void *)v23 + 224) = *(uint128_t *)((void *)v23 + 80);
                v23->f0x12c_8 = 0;
                sub_145253c30(local_dc8, v20);
                v37 = (void *)v23 + 240;
                *(uint128_t *)v37 = *(uint128_t *)local_dc8;
                *(uint128_t *)((void *)v23 + 96) = *(uint128_t *)v37;
                v38 = *(uint8_t *)(v20 + 48);
                v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3));
                v40 = (uint32_t)(((uint64_t)v20 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                v41 = *(ptr_u *)&local_e38[48];
                v42 = local_e48;
                v23->f0x104_32 = (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_928[368] = 0;
                *(uint128_u *)v41 = 0;
                *(uint64_u *)&local_7b0[16] = v42;
                *(uint32_u *)&local_7b0[8] = 6;
                *(uint64_u *)&local_798[48] = 128;
                *(uint32_u *)&local_798[568] = 0;
                sub_1451ae520(local_558);
                if (*(uint8_t *)(*(uint64_u *)local_558 + 30) != 3) {
                    memcpy(local_dc8, local_558, 1264);
                    v43 = (void *)local_e50;
                } else {
                    v44 = *(uint32_u *)&local_558[36];
                    *(v256_u *)local_dc8 = *(v256_u *)local_558;
                    *(uint64_u *)&local_dc8[32] = 256;
                    if (v44 != 0) {
                        if (v44 >= 257) {
                            *(uint32_u *)&local_dc8[32] = v44;
                        }
                        memcpy(&local_dc8[40], local_530, (uint64_t)v44 << 2);
                        *(uint32_u *)&local_dc8[36] = v44;
                    }
                    v45 = *(ptr_u *)&local_e38[32];
                    v46 = *(ptr_u *)&local_e38[24];
                    v47 = *(v256_u *)v45;
                    v48 = *(v256_u *)(v45 + 32);
                    v49 = *(v256_u *)(v45 + 64);
                    v50 = *(ptr_u *)&local_e38[40];
                    *(v256_u *)(v50 + 77) = *(v256_u *)(v45 + 77);
                    *(v256_u *)(v50 + 64) = v49;
                    *(v256_u *)(v50 + 32) = v48;
                    *(v256_u *)v50 = v47;
                    v51 = *(v256_u *)v46;
                    v52 = *(v256_u *)(v46 + 32);
                    v43 = (void *)local_e50;
                    *(v256_u *)(v43 + 48) = *(v256_u *)(v46 + 48);
                    *(v256_u *)(v43 + 32) = v52;
                    *(v256_u *)v43 = v51;
                }
                *(ptr_u *)local_dc8 = v43;
                *(ptr_u *)local_7b0 = (void *)v23 + 144;
                if (v23->f0xb0_32 == 3) {
                    sub_144e71130(v23->f0xa8_32);
                    v23->f0xae_16 = 0;
                    v23->f0xb0_32 = 0;
                    v53 = (struct s_14143f400_41 *)v23->f0x90_64;
                    if (v53 == NULL) goto L_b111;
                    memset(v53, 0, (uint32_t)v23->f0xac_16 << 6);
                    if (v23->f0xac_16 != 0) {
                        v54 = 0;
                        v55 = 42;
                        do {
                            v54 = v54 + 1;
                            v56 = v23->f0x90_64 + v55;
                            *(uint64_u *)(v56 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v56 = 0;
                            *(uint16_u *)(v56 - 2) = 0xffff;
                            v55 = v55 + 64;
                        } while (v54 < v23->f0xac_16);
                    }
                }
                v57 = v23->f0x90_64;
                if (v57 == 0) {
                L_b111:
                    sub_144ec6720();
                    v58 = v23->f0xac_16;
                    v59 = (uint32_t)v58 << 6;
                    v60 = (struct s_14143f400_41 *)sub_144f97130(v59);
                    if (v58 != 0 && v60 != NULL) {
                        v61 = v60;
                        do {
                            *(v256_u *)((void *)v61 + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v61 = v256(0, 0, 0, 0);
                            v61->f0x20_64 = 0xffffffff00000000;
                            v61->f0x28_16 = 0xffff;
                            v61 = (void *)v61 + 64;
                        } while ((uint64_t)v61 != (uint64_t)v60 + v59);
                    }
                    v23->f0x90_64 = (uint64_t)v60;
                    sub_144ec6670();
                    v23->f0xb4_8 = 1;
                    v57 = v23->f0x90_64;
                }
                sub_144f65500(*(uint64_u *)local_dc8, v57, v23->f0xac_16, 0);
                *(ptr_u *)(*(uint64_u *)local_dc8 + 16) = (void *)v23 + 144;
                *(uint64_u *)&local_798[48] = 128;
                *(uint32_u *)&local_7b0[12] = 0;
                v62 = *(uint64_u *)&local_7b0[16];
                if (local_e48 != v62 && v62 != 0) {
                    sub_144d9c130(v62);
                }
                *(uint32_u *)&local_7b0[8] = 6;
                *(uint64_u *)&local_7b0[16] = 0;
                sub_144f67c80(local_dc8);
                v63 = *(uint32_u *)&g_14760e8a4;
                v64 = (uint64_t)v63 << 6;
                *(uint32_u *)&g_14760e8a4 = v63 + 1;
                v65 = (void *)g_14760e8e8 + v64;
                *(uint16_u *)v65 = 0;
                *(ptr_u *)(g_14760e8b0 + v64) = v33;
                v66 = v23->f0x100_32;
                v67 = (uint64_t)v66 & 0x1ffff;
                if (v67 == 0x1ffff) {
                    v68 = NULL;
                } else {
                    v69 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v66 >> 17) & 0x1f) << 3));
                    if (v69 == NULL) {
                        v68 = NULL;
                    } else {
                        v70 = *(uint32_u *)(v69->f0x28_64 + (v67 << 2));
                        v71 = v69->f0x30_32;
                        v68 = (struct s_140080650_1 *)((((v66 >> 22) ^ ((v70 >> 17) & 0x3ff)) | ((v70 & v71) ^ v71)) != 0 ? 0 : v69->f0x8_32 * (uint32_t)v67 + v69->f0x0_64);
                    }
                }
                *(ptr_u *)(g_14760e8b8 + v64) = v68;
                v72 = v23->f0x104_32;
                v73 = (uint64_t)v72 & 0x1ffff;
                if (v73 == 0x1ffff) {
                    v74 = NULL;
                } else {
                    v75 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v72 >> 17) & 0x1f) << 3));
                    if (v75 == NULL) {
                        v74 = NULL;
                    } else {
                        v76 = *(uint32_u *)(v75->f0x28_64 + (v73 << 2));
                        v77 = v75->f0x30_32;
                        v74 = (struct s_140080650_2 *)((((v72 >> 22) ^ ((v76 >> 17) & 0x3ff)) | ((v76 & v77) ^ v77)) != 0 ? 0 : v75->f0x8_32 * (uint32_t)v73 + v75->f0x0_64);
                    }
                }
                *(ptr_u *)(g_14760e8c0 + v64) = v74;
                *(uint128_t *)(g_14760e8d0 + v64) = *(uint128_t *)v37;
                *(uint64_u *)(g_14760e8e0 + v64) = v23->f0x110_64;
                sub_140080650(v65, v68, v74);
            } else {
                v78 = *(uint128_t *)(g_14a952bd0 + v3);
                *(uint64_u *)local_e38 = v12;
                local_df8 = v78;
                v79 = sub_141375250(&local_df8);
                v80 = *(uint32_u *)&g_14a952398;
                *(uint64_u *)&local_e38[8] = v79;
                *(uint64_u *)&local_e38[16] = v10;
                if (v80 != 0) {
                    v81 = v10 ^ v79 ^ (v12 << 4);
                    v82 = ((uint32_t)(v81 >> 32) ^ (uint32_t)v81) * 9;
                    v83 = *(ptr_u *)(*(uint64_u *)&g_14a952390 + ((uint64_t)(((v82 >> 11) ^ v82) * 0x8001 % v80) << 3));
                    for (; v83 != NULL; v83 = v83->f0x130_64) {
                        if (v83->f0x0_64 != v12 || v79 != v83->f0x8_64 || v83->f0x10_64 != v10) continue;
                        if (v83->f0x118_32 != *(uint32_u *)&g_14abbef40) goto L_b28;
                        goto continue_b80;
                    }
                }
                v83 = (struct s_14143f400_33 *)sub_1409e3020(local_e38);
                v83->f0x108_64 = (uint64_t)&g_14a952390;
            L_b28:
                sub_144e71130(v83->f0xa8_32);
                v83->f0xae_16 = 0;
                v83->f0xb0_32 = 0;
                v84 = (struct s_14143f400_36 *)v83->f0x90_64;
                if (v84 != NULL) {
                    memset(v84, 0, (uint32_t)v83->f0xac_16 << 6);
                    if (v83->f0xac_16 != 0) {
                        v85 = 0;
                        v86 = 42;
                        do {
                            v85 = v85 + 1;
                            v87 = v83->f0x90_64 + v86;
                            *(uint64_u *)(v87 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v87 = 0;
                            *(uint16_u *)(v87 - 2) = 0xffff;
                            v86 = v86 + 64;
                        } while (v85 < v83->f0xac_16);
                    }
                }
                sub_144e71130(v83->f0xd0_32);
                v83->f0xd6_16 = 0;
                v83->f0xd8_32 = 0;
                v88 = (void *)v83->f0xb8_64;
                if (v88 != NULL) {
                    memset(v88, 0, (uint32_t)v83->f0xd4_16 << 6);
                    if (v83->f0xd4_16 != 0) {
                        v89 = 0;
                        v90 = 42;
                        do {
                            v89 = v89 + 1;
                            v91 = v83->f0xb8_64 + v90;
                            *(uint64_u *)(v91 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v91 = 0;
                            *(uint16_u *)(v91 - 2) = 0xffff;
                            v90 = v90 + 64;
                        } while (v89 < v83->f0xd4_16);
                    }
                }
                v92 = *(uint8_t *)(v12 + 48);
                v93 = (void *)v83 + 32;
                v94 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v92 << 3));
                v95 = (uint32_t)((v12 - v94->f0x0_64) / v94->f0x8_32) & 0x1ffff;
                v83->f0x100_32 = (((uint32_t)v92 & 0x1f) << 17) | v95 | ((*(uint32_u *)(v94->f0x28_64 + ((uint64_t)v95 << 2)) << 5) & 0xffc00000);
                v83->f0x110_64 = v10;
                v83->f0x118_32 = *(uint32_u *)&g_14abbef40;
                v83->f0x11c_64 = 0;
                v83->f0x124_8 = 2;
                v83->f0x128_32 = 0x3f800000;
                sub_145224f50(v93);
                sub_145253c90(local_dc8, v12);
                v96 = *(v256_u *)local_dc8;
                v97 = *(ptr_u *)&local_e38[48];
                v98 = local_e48;
                *(v256_u *)((void *)v83 + 64) = *(v256_u *)&local_dc8[32];
                *(v256_u *)v93 = v96;
                *(uint128_t *)((void *)v83 + 224) = *(uint128_t *)((void *)v83 + 80);
                v83->f0x12c_8 = 0;
                v99 = (void *)v83 + 240;
                *(uint128_t *)v99 = v78;
                *(uint128_t *)((void *)v83 + 96) = *(uint128_t *)v99;
                v83->f0x104_32 = 0x1ffff;
                *(uint32_u *)&local_928[368] = 0;
                *(uint128_u *)v97 = 0;
                *(uint64_u *)&local_7b0[16] = v98;
                *(uint32_u *)&local_7b0[8] = 6;
                *(uint64_u *)&local_798[48] = 128;
                *(uint32_u *)&local_798[568] = 0;
                sub_1451ae520(local_558);
                if (*(uint8_t *)(*(uint64_u *)local_558 + 30) != 3) {
                    memcpy(local_dc8, local_558, 1264);
                    v100 = (void *)local_e50;
                } else {
                    v101 = *(uint32_u *)&local_558[36];
                    *(v256_u *)local_dc8 = *(v256_u *)local_558;
                    *(uint64_u *)&local_dc8[32] = 256;
                    if (v101 != 0) {
                        if (v101 >= 257) {
                            *(uint32_u *)&local_dc8[32] = v101;
                        }
                        memcpy(&local_dc8[40], local_530, (uint64_t)v101 << 2);
                        *(uint32_u *)&local_dc8[36] = v101;
                    }
                    v102 = *(ptr_u *)&local_e38[32];
                    v103 = *(ptr_u *)&local_e38[24];
                    v104 = *(v256_u *)v102;
                    v105 = *(v256_u *)(v102 + 32);
                    v106 = *(v256_u *)(v102 + 64);
                    v107 = *(ptr_u *)&local_e38[40];
                    *(v256_u *)(v107 + 77) = *(v256_u *)(v102 + 77);
                    *(v256_u *)(v107 + 64) = v106;
                    *(v256_u *)(v107 + 32) = v105;
                    *(v256_u *)v107 = v104;
                    v108 = *(v256_u *)v103;
                    v109 = *(v256_u *)(v103 + 32);
                    v100 = (void *)local_e50;
                    *(v256_u *)(v100 + 48) = *(v256_u *)(v103 + 48);
                    *(v256_u *)(v100 + 32) = v109;
                    *(v256_u *)v100 = v108;
                }
                *(ptr_u *)local_dc8 = v100;
                *(ptr_u *)local_7b0 = (void *)v83 + 144;
                if (v83->f0xb0_32 == 3) {
                    sub_144e71130(v83->f0xa8_32);
                    v83->f0xae_16 = 0;
                    v83->f0xb0_32 = 0;
                    v110 = (struct s_14143f400_36 *)v83->f0x90_64;
                    if (v110 == NULL) goto L_b93;
                    memset(v110, 0, (uint32_t)v83->f0xac_16 << 6);
                    if (v83->f0xac_16 != 0) {
                        v111 = 0;
                        v112 = 42;
                        do {
                            v111 = v111 + 1;
                            v113 = v83->f0x90_64 + v112;
                            *(uint64_u *)(v113 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v113 = 0;
                            *(uint16_u *)(v113 - 2) = 0xffff;
                            v112 = v112 + 64;
                        } while (v111 < v83->f0xac_16);
                    }
                }
                v114 = v83->f0x90_64;
                if (v114 == 0) {
                L_b93:
                    sub_144ec6720();
                    v115 = v83->f0xac_16;
                    v116 = (uint32_t)v115 << 6;
                    v117 = (struct s_14143f400_36 *)sub_144f97130(v116);
                    if (v115 != 0 && v117 != NULL) {
                        v118 = v117;
                        do {
                            *(v256_u *)((void *)v118 + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v118 = v256(0, 0, 0, 0);
                            v118->f0x20_64 = 0xffffffff00000000;
                            v118->f0x28_16 = 0xffff;
                            v118 = (void *)v118 + 64;
                        } while ((uint64_t)v118 != (uint64_t)v117 + v116);
                    }
                    v83->f0x90_64 = (uint64_t)v117;
                    sub_144ec6670();
                    v83->f0xb4_8 = 1;
                    v114 = v83->f0x90_64;
                }
                sub_144f65500(*(uint64_u *)local_dc8, v114, v83->f0xac_16, 0);
                *(ptr_u *)(*(uint64_u *)local_dc8 + 16) = (void *)v83 + 144;
                *(uint64_u *)&local_798[48] = 128;
                *(uint32_u *)&local_7b0[12] = 0;
                v119 = *(uint64_u *)&local_7b0[16];
                if (local_e48 != v119 && v119 != 0) {
                    sub_144d9c130(v119);
                }
                *(uint32_u *)&local_7b0[8] = 6;
                *(uint64_u *)&local_7b0[16] = 0;
                sub_144f67c80(local_dc8);
                v120 = *(uint32_u *)&g_14760e8a4;
                v121 = (uint64_t)v120 << 6;
                *(uint32_u *)&g_14760e8a4 = v120 + 1;
                v122 = (void *)g_14760e8e8 + v121;
                *(uint16_u *)v122 = 0;
                *(ptr_u *)(g_14760e8b0 + v121) = v93;
                v123 = v83->f0x100_32;
                v124 = (uint64_t)v123 & 0x1ffff;
                if (v124 == 0x1ffff) {
                    v125 = NULL;
                } else {
                    v126 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v123 >> 17) & 0x1f) << 3));
                    if (v126 == NULL) {
                        v125 = NULL;
                    } else {
                        v127 = *(uint32_u *)(v126->f0x28_64 + (v124 << 2));
                        v128 = v126->f0x30_32;
                        v125 = (struct s_140080650_1 *)((((v123 >> 22) ^ ((v127 >> 17) & 0x3ff)) | ((v127 & v128) ^ v128)) != 0 ? 0 : v126->f0x8_32 * (uint32_t)v124 + v126->f0x0_64);
                    }
                }
                *(ptr_u *)(g_14760e8b8 + v121) = v125;
                v129 = v83->f0x104_32;
                v130 = (uint64_t)v129 & 0x1ffff;
                if (v130 != 0x1ffff) {
                    v131 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v129 >> 17) & 0x1f) << 3));
                    if (v131 == NULL) {
                        v132 = NULL;
                    } else {
                        v133 = *(uint32_u *)(v131->f0x28_64 + (v130 << 2));
                        v134 = v131->f0x30_32;
                        v132 = (struct s_140080650_2 *)((((v129 >> 22) ^ ((v133 >> 17) & 0x3ff)) | ((v133 & v134) ^ v134)) != 0 ? 0 : v131->f0x8_32 * (uint32_t)v130 + v131->f0x0_64);
                    }
                } else {
                    v132 = NULL;
                }
                *(ptr_u *)(g_14760e8c0 + v121) = v132;
                *(uint128_t *)(g_14760e8d0 + v121) = *(uint128_t *)v99;
                *(uint64_u *)(g_14760e8e0 + v121) = v83->f0x110_64;
                sub_140080650(v122, v125, v132);
            }
        continue_b80:
            v2 = v2 + 1;
        } while (v2 < *(uint32_u *)&g_14a952bc8);
    }
    v135 = *(uint32_u *)&g_14760e8a4;
    v136 = v135 > 2;
    if (v136) {
        v137 = 0;
        v138 = NULL;
        do {
            *(uint32_u *)local_e38 = v137;
            v139 = v137 + 3;
            v140 = v139 < v135;
            *(uint32_u *)&local_e38[4] = v140 ? v139 : v135;
            if (v138 != NULL) goto continue_b136;
            v141 = *(ptr_u *)&g_1498f14e8;
            v142 = v141->f0x20_64;
            for (;;) {
                if ((uint32_t)v142 != 0x1fffe) goto continue_1414404f8;
                __trap("bp");
            continue_1414404f8:
                v143 = (uint64_t)(uint32_t)v142 << 2;
                v144 = v141->f0x20_64;
                v145 = v142 == v144;
                v141->f0x20_64 = v145 ? (*(uint32_u *)(v141->f0x28_64 + v143) & 0x1ffff) | (v142 & 0xffffffff00000000) : v144;
                if (v142 != v144) {
                    v142 = v145 ? v142 : v144;
                } else {
                    break;
                }
            }
            v141->f0x10_32 = v141->f0x10_32 + 1;
            v146 = v141->f0x28_64 + v143;
            *(uint32_u *)v146 = *(uint32_u *)v146 | v141->f0x30_32;
            v147 = (void *)v141->f0x0_64;
            if (v147 == NULL) {
                __trap("bp");
            }
            v138 = v147 + v141->f0x8_32 * (uint32_t)v142;
            if (v141->f0x18_64 != 0) {
                sub_14004c030(v141, v138);
            }
            sub_14256f930(v138, 2, 1);
            local_e40 = (uint64_t)v138;
        continue_b136:
            v148 = *(ptr_u *)&g_14a210cb0;
            *(uint64_u *)&local_dc8[8] = 12;
            *(uint32_u *)&local_dc8[24] = 4;
            *(uint64_u *)&local_dc8[32] = 0;
            *(uint64_u *)&local_dc8[16] = 0x500000010;
            *(ptr_u *)local_dc8 = v138;
            *(ptr_u *)local_558 = local_e38;
            *(ptr_u *)&local_558[8] = (void *)sub_1424a6d80;
            *(ptr_u *)&local_558[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_558[24] = (void *)sub_140004380;
            sub_1400548c0(v148, local_dfc, local_558, local_dc8);
            v137 = v139;
        } while (v140);
    } else {
        if (v135 == 0) goto L_b138;
        v149 = 0;
        do {
            v150 = *(uint16_u *)(g_14760e8e8 + v149);
            v151 = *(ptr_u *)(g_14760e8b0 + v149);
            v152 = *(ptr_u *)(g_14760e8b8 + v149);
            v153 = *(ptr_u *)(g_14760e8c0 + v149);
            v154 = *(uint64_u *)(g_14760e8e0 + v149);
            if (v153 == NULL) {
                *(uint128_t *)local_dc8 = *(uint128_t *)(g_14760e8d0 + v149);
                v155 = sub_1418e5320(v152, local_dc8, v154, v151, v150);
            } else {
                v155 = sub_140fb88f0(v152, v153, v154, v151, 0, v150);
            }
            if ((uint8_t)sub_1424a67a0(v151->f0x90_32, v151->f0xb8_32) == 0) {
                v151->f0x104_8 = v155;
            }
            v149 = v149 + 64;
        } while ((uint64_t)v135 << 6 != v149);
    }
    if (v136) {
        *(ptr_u *)local_de8 = local_dc8;
        *(ptr_u *)&local_de8[8] = (void *)sub_1424a6e30;
        *(ptr_u *)&local_de8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_de8[24] = (void *)sub_140004380;
        sub_1408b9320(&local_e40, local_de8);
        sub_140c69130(&local_e40);
        return;
    }
L_b138:
    *(uint32_u *)&g_14760e8a4 = 0;
    *(uint32_u *)&g_14a952bc8 = 0;
    sub_140c69130(&local_e40);
    return;
}
