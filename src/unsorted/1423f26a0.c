#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423f26a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140096e60.h"
#include "unsorted/14080cea0.h"
#include "unsorted/1453eb190.h"

void sub_1423f26a0(void *a1, void *a2)
{
    int64_t v1, v2, v4;
    struct s_1423f26a0_32 *v3;
    int32_t v5, v6, v7;
    uint8_t local_b98[2032];
    uint8_t local_3a8[132];
    uint8_t local_318[132];
    uint8_t local_288[384];
    uint8_t local_108[184];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * 3770881385233444253;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = a1 + v2 * 2896 - 48;
    v4 = v2 - 1;
    do {
        memcpy(local_b98, (void *)v3 - 2848, 2016);
        *(uint128_t *)&local_b98[2016] = *(uint128_t *)((void *)v3 - 832);
        *(v256_u *)&local_3a8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_3a8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_3a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
        v5 = *(uint32_u *)((void *)v3 - 688);
        *(uint32_u *)&local_3a8[128] = v5;
        if (v5 != 0) {
            memcpy(local_3a8, (void *)v3 - 816, (int64_t)v5 << 5);
        }
        *(v256_u *)&local_318[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_318[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_318[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_318 = v256(0, 0, 0, 0);
        v6 = *(uint32_u *)((void *)v3 - 544);
        *(uint32_u *)&local_318[128] = v6;
        if (v6 != 0) {
            memcpy(local_318, (void *)v3 - 672, (int64_t)v6 << 5);
        }
        memcpy(local_288, (void *)v3 - 528, 384);
        v7 = *(uint32_u *)((void *)v3 - 16);
        *(uint32_u *)&local_108[128] = v7;
        if (v7 != 0) {
            memcpy(local_108, (void *)v3 - 144, (int64_t)v7 << 4);
        }
        *(uint64_u *)&local_108[176] = v3->f0x20_64;
        *(v256_u *)&local_108[144] = *(v256_u *)v3;
        sub_1423f3d80(a1, v4, v1, local_b98);
        v3 = (void *)v3 - 2896;
        v4 = v4 - 1;
    } while (v4 != -1);
    return;
}

void sub_1423f2860(struct s_1423f2860_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13, *v14;
    int32_t v5, v8, v11, v16, v18, v20;
    v256_t v15;
    uint64_t v17, v19, v21;
    uint64_t local_ba0;
    uint8_t local_b98[2032];
    uint8_t local_3a8[132];
    uint8_t local_318[132];
    uint8_t local_288[384];
    uint8_t local_108[184];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 2897) {
        return;
    }
    v1 = a2 - 2896;
    memcpy(local_b98, v1, 2016);
    v2 = a2 - 880;
    v3 = a2 - 864;
    *(uint128_t *)&local_b98[2016] = *(uint128_t *)v2;
    *(v256_u *)&local_3a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
    v4 = a2 - 736;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)&local_3a8[128] = v5;
    if (v5 != 0) {
        memcpy(local_3a8, v3, (int64_t)v5 << 5);
    }
    *(v256_u *)&local_318[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_318 = v256(0, 0, 0, 0);
    v6 = a2 - 720;
    v7 = a2 - 592;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)&local_318[128] = v8;
    if (v8 != 0) {
        memcpy(local_318, v6, (int64_t)v8 << 5);
    }
    v9 = a2 - 576;
    local_ba0 = (uint64_t)v9;
    memcpy(local_288, v9, 384);
    v10 = a2 - 64;
    v11 = *(uint32_u *)v10;
    v12 = a2 - 192;
    *(uint32_u *)&local_108[128] = v11;
    if (v11 != 0) {
        memcpy(local_108, v12, (int64_t)v11 << 4);
    }
    v13 = a2 - 16;
    v14 = a2 - 48;
    *(uint64_u *)&local_108[176] = *(uint64_u *)v13;
    *(v256_u *)&local_108[144] = *(v256_u *)v14;
    memcpy(v1, a1, 1392);
    *(uint128_t *)(a2 - 1504) = *(uint128_t *)((void *)a1 + 1392);
    v15 = *(v256_u *)((void *)a1 + 1408);
    *(v256_u *)(a2 - 1456) = *(v256_u *)((void *)a1 + 1440);
    *(v256_u *)(a2 - 1488) = v15;
    *(uint128_t *)(a2 - 1424) = *(uint128_t *)((void *)a1 + 1472);
    memcpy(a2 - 1408, (void *)a1 + 1488, 528);
    *(uint128_t *)v2 = *(uint128_t *)((void *)a1 + 2016);
    if (v1 == a1) {
        memcpy(local_ba0, (void *)a1 + 2320, 384);
    } else {
        v16 = a1->f0x870_32;
        *(uint32_u *)v4 = v16;
        if (v16 != 0) {
            v17 = 0;
            do {
                *(v256_u *)(v3 + v17) = *(v256_u *)((void *)a1 + 2032 + v17);
                v17 = v17 + 32;
            } while ((uint64_t)((int64_t)v16 << 5) != v17);
        }
        v18 = a1->f0x900_32;
        *(uint32_u *)v7 = v18;
        if (v18 != 0) {
            v19 = 0;
            do {
                *(v256_u *)(v6 + v19) = *(v256_u *)((void *)a1 + 2176 + v19);
                v19 = v19 + 32;
            } while ((uint64_t)((int64_t)v18 << 5) != v19);
        }
        memcpy(local_ba0, (void *)a1 + 2320, 384);
        v20 = a1->f0xb10_32;
        *(uint32_u *)v10 = v20;
        if (v20 != 0) {
            v21 = 0;
            do {
                *(uint128_t *)(v12 + v21) = *(uint128_t *)((void *)a1 + 2704 + v21);
                v21 = v21 + 16;
            } while ((uint64_t)((int64_t)v20 << 4) != v21);
        }
    }
    *(uint64_u *)v13 = a1->f0xb40_64;
    *(v256_u *)v14 = *(v256_u *)((void *)a1 + 2848);
    sub_1423f3d80(a1, 0, ((int64_t)((uint64_t)v1 - (uint64_t)a1) >> 4) * 3770881385233444253, local_b98);
    return;
}

void sub_1423f2b90(uint64_t a1, struct s_1423f2b90_1 *a2, void *a3)
{
    void *v1, *v10, *v11, *v13, *v15, *v17, *v18, *v19, *v20, *v22, *v23, *v35, *v36, *v38, *v39, *v41,
        *v42, *v44, *v46, *v47, *v49, *v50, *v52, *v53, *v54, *v59, *v62, *v63, *v64, *v65, *v67, *v73,
        *v74, *v78, *v79, *v80, *v82, *v83, *v84, *v86, *v87, *v88, *v90, *v91, *v93, *v94, *v96, *v97,
        *v99, *v100, *v101, *v102, *v105, *v108, *v109, *v110, *v113, *v114, *v115, *v116, *v117, *v119,
        *v125;
    uint64_t v2, v3, v5, v7, v8, v9, v12, v14, v16, v21, v24, v25, v26, v27, v28, v30, v31, v33, v34,
        v56, v58, v61, v72, v75, v76, v104, v107, v112;
    struct s_1423f2b90_32 *v4, *v77, *v126;
    struct s_1423f2b90_34 *v6;
    struct s_1423f2b90_35 *v29, *v32;
    int32_t v37, v40, v43, v55, v57, v60, v68, v69, v70, v81, v85, v89, v103, v106, v111, v120, v121,
        v122;
    struct s_1423f2b90_36 *v45;
    uint128_t v48, v95;
    v256_t v51, v66, v98, v118;
    struct s_1423f2b90_37 *v71;
    struct s_1423f2b90_38 *v92;
    struct s_1423f2b90_39 *v123;
    struct s_1423f2b90_40 *v124;
    uint64_t local_c18;
    uint64_t local_c10;
    uint64_t local_c08;
    uint64_t local_c00;
    uint64_t local_bf8;
    uint64_t local_bf0;
    uint64_t local_be8;
    uint64_t local_be0;
    uint64_t local_bd8;
    uint64_t local_bd0;
    uint64_t local_bc8;
    uint64_t local_bc0;
    uint64_t local_bb8;
    uint64_t local_bb0;
    uint64_t local_ba8;
    uint64_t local_ba0;
    uint8_t local_b98[132];
    uint8_t local_b08[132];
    uint8_t local_a78[384];
    uint8_t local_8f8[132];
    uint8_t local_868[48];
    uint8_t local_838[1392];
    uint8_t local_2c8[16];
    uint8_t local_2b8[64];
    uint8_t local_278[16];
    uint8_t local_268[528];
    uint8_t local_58[24];

    v1 = a3 - 2896;
    local_ba8 = a1;
    local_c10 = (uint64_t)a3;
    local_c18 = (uint64_t)a2;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * 3770881385233444253) >> 1) * 2896;
    v4 = (void *)a2 + v3;
    if ((int64_t)v2 < 115841) {
        v5 = v4->f0x708_64;
        if ((uint8_t)sub_1453eb190(v5, a2->f0x708_64) != 0) {
            sub_1423f3900(v4, local_c18);
            v5 = v4->f0x708_64;
        }
        if ((uint8_t)sub_1453eb190(*(uint64_u *)(a3 - 1096), v5) == 0) goto L_b26;
        sub_1423f3900(v1, v4);
        v6 = (struct s_1423f2b90_34 *)local_c18;
        v7 = v4->f0x708_64;
    } else {
        v8 = ((v2 >> 4) * 0x3454dca410f8ed9d + 1) >> 3;
        v9 = v8 * 2896;
        v10 = (void *)a2 + v9;
        v11 = v10 + 1800;
        v12 = *(uint64_u *)v11;
        v13 = (void *)a2 + v8 * 5792;
        if ((uint8_t)sub_1453eb190(v12, a2->f0x708_64) != 0) {
            sub_1423f3900(v10, local_c18);
            v12 = *(uint64_u *)v11;
        }
        if ((uint8_t)sub_1453eb190(*(uint64_u *)(v13 + 1800), v12) != 0) {
            sub_1423f3900(v13, v10);
            if ((uint8_t)sub_1453eb190(*(uint64_u *)v11, *(uint64_u *)(local_c18 + 1800)) != 0) {
                sub_1423f3900(v10, local_c18);
            }
        }
        local_c00 = (uint64_t)v10;
        v14 = v4->f0x708_64;
        v15 = (void *)v4 + v9;
        v16 = v8 * 0xfffffffffffff4b0;
        v17 = (void *)v4 + v16;
        v18 = v17 + 1800;
        if ((uint8_t)sub_1453eb190(v14, *(uint64_u *)v18) != 0) {
            sub_1423f3900(v4, v17);
            v14 = v4->f0x708_64;
        }
        if ((uint8_t)sub_1453eb190(*(uint64_u *)(v15 + 1800), v14) != 0) {
            sub_1423f3900(v15, v4);
            if ((uint8_t)sub_1453eb190(v4->f0x708_64, *(uint64_u *)v18) != 0) {
                sub_1423f3900(v4, v17);
            }
        }
        v19 = v1 + v16;
        v20 = v19 + 1800;
        v21 = *(uint64_u *)v20;
        v22 = v1 + v8 * 0xffffffffffffe960;
        v23 = v22 + 1800;
        if ((uint8_t)sub_1453eb190(v21, *(uint64_u *)v23) != 0) {
            sub_1423f3900(v19, v22);
            v21 = *(uint64_u *)v20;
        }
        v24 = sub_1453eb190(*(uint64_u *)(local_c10 - 1096), v21);
        v6 = (struct s_1423f2b90_34 *)local_c00;
        if ((uint8_t)v24 != 0) {
            sub_1423f3900(v1, v19);
            if ((uint8_t)sub_1453eb190(*(uint64_u *)v20, *(uint64_u *)v23) != 0) {
                sub_1423f3900(v19, v22);
            }
        }
        v25 = v4->f0x708_64;
        if ((uint8_t)sub_1453eb190(v25, v6->f0x708_64) != 0) {
            sub_1423f3900(v4, v6);
            v25 = v4->f0x708_64;
        }
        v26 = sub_1453eb190(*(uint64_u *)v20, v25);
        a3 = (void *)local_c10;
        if ((uint8_t)v26 == 0) goto L_b26;
        sub_1423f3900(v19, v4);
        v7 = v4->f0x708_64;
    }
    if ((uint8_t)sub_1453eb190(v7, v6->f0x708_64) != 0) {
        sub_1423f3900(v4, v6);
    }
L_b26:
    while ((uint64_t)v4 > local_c18) {
        v27 = *(uint64_u *)((void *)v4 - 1096);
        v28 = v4->f0x708_64;
        if ((uint8_t)sub_1453eb190(v27, v28) != 0) break;
        if ((uint8_t)sub_1453eb190(v28, v27) != 0) break;
        v4 = (void *)v4 - 2896;
    }
    v29 = (struct s_1423f2b90_35 *)(v3 + (local_c18 + 2896));
    while ((uint64_t)v29 < (uint64_t)a3) {
        v30 = v29->f0x708_64;
        v31 = v4->f0x708_64;
        if ((uint8_t)sub_1453eb190(v30, v31) != 0) break;
        if ((uint8_t)sub_1453eb190(v31, v30) != 0) break;
        v29 = (void *)v29 + 2896;
    }
    local_c08 = (uint64_t)v4;
    local_c00 = (uint64_t)local_58;
    local_bd8 = (uint64_t)local_a78;
    local_be0 = (uint64_t)local_868;
    local_bb0 = (uint64_t)local_2c8;
    local_bb8 = (uint64_t)local_2b8;
    local_bc0 = (uint64_t)local_278;
    local_bc8 = (uint64_t)local_268;
    local_be8 = (uint64_t)local_b08;
    local_bf8 = (uint64_t)local_8f8;
    v32 = v29;
    for (;;) {
        if ((uint64_t)v29 < (uint64_t)a3) {
            v33 = v4->f0x708_64;
            v34 = v29->f0x708_64;
            if ((uint8_t)sub_1453eb190(v33, v34) == 0) {
                if ((uint8_t)sub_1453eb190(v34, v33) != 0) goto L_b62;
                if (v32 != v29) {
                    memcpy(local_838, v32, 2016);
                    v35 = (void *)v32 + 2016;
                    v36 = (void *)v32 + 2032;
                    *(uint128_t *)local_c00 = *(uint128_t *)v35;
                    *(v256_u *)&local_b98[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_b98[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_b98[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_b98 = v256(0, 0, 0, 0);
                    v37 = v32->f0x870_32;
                    *(uint32_u *)&local_b98[128] = v37;
                    if (v37 != 0) {
                        memcpy(local_b98, v36, (int64_t)v37 << 5);
                    }
                    v38 = (void *)local_be8;
                    v39 = (void *)v32 + 2176;
                    *(v256_u *)(v38 + 96) = v256(0, 0, 0, 0);
                    *(v256_u *)(v38 + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(v38 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v38 = v256(0, 0, 0, 0);
                    v40 = v32->f0x900_32;
                    *(uint32_u *)&local_b08[128] = v40;
                    if (v40 != 0) {
                        memcpy(v38, v39, (int64_t)v40 << 5);
                    }
                    v41 = (void *)local_bd8;
                    v42 = (void *)v32 + 2320;
                    local_bd0 = (uint64_t)v42;
                    memcpy(v41, v42, 384);
                    v43 = v32->f0xb10_32;
                    v44 = (void *)v32 + 2704;
                    *(uint32_u *)&local_8f8[128] = v43;
                    if (v43 != 0) {
                        memcpy(local_bf8, v44, (int64_t)v43 << 4);
                    }
                    v45 = (struct s_1423f2b90_36 *)local_be0;
                    v45->f0x20_64 = v32->f0xb40_64;
                    v46 = (void *)v32 + 2848;
                    *(v256_u *)v45 = *(v256_u *)v46;
                    memcpy(v32, v29, 1392);
                    v47 = (void *)v29 + 1392;
                    v48 = *(uint128_t *)v47;
                    v49 = (void *)v29 + 1488;
                    local_bf0 = (uint64_t)v49;
                    *(uint128_t *)((void *)v32 + 1392) = v48;
                    v50 = (void *)v29 + 1408;
                    v51 = *(v256_u *)v50;
                    v52 = (void *)v29 + 1440;
                    *(v256_u *)((void *)v32 + 1440) = *(v256_u *)v52;
                    *(v256_u *)((void *)v32 + 1408) = v51;
                    v53 = (void *)v29 + 1472;
                    *(uint128_t *)((void *)v32 + 1472) = *(uint128_t *)v53;
                    memcpy((void *)v32 + 1488, v49, 528);
                    v54 = (void *)v29 + 2016;
                    *(uint128_t *)v35 = *(uint128_t *)v54;
                    v55 = v29->f0x870_32;
                    v32->f0x870_32 = v55;
                    if (v55 != 0) {
                        v56 = 0;
                        do {
                            *(v256_u *)(v36 + v56) = *(v256_u *)((void *)v29 + v56 + 2032);
                            v56 = v56 + 32;
                        } while ((uint64_t)((int64_t)v55 << 5) != v56);
                    }
                    v57 = v29->f0x900_32;
                    v32->f0x900_32 = v57;
                    if (v57 != 0) {
                        v58 = 0;
                        do {
                            *(v256_u *)(v39 + v58) = *(v256_u *)((void *)v29 + v58 + 2176);
                            v58 = v58 + 32;
                        } while ((uint64_t)((int64_t)v57 << 5) != v58);
                    }
                    v59 = (void *)v29 + 2320;
                    memcpy(local_bd0, v59, 384);
                    v60 = v29->f0xb10_32;
                    v32->f0xb10_32 = v60;
                    if (v60 != 0) {
                        v61 = 0;
                        do {
                            *(uint128_t *)(v44 + v61) = *(uint128_t *)((void *)v29 + v61 + 2704);
                            v61 = v61 + 16;
                        } while ((uint64_t)((int64_t)v60 << 4) != v61);
                    }
                    v32->f0xb40_64 = v29->f0xb40_64;
                    v62 = (void *)v29 + 2848;
                    *(v256_u *)v46 = *(v256_u *)v62;
                    memcpy(v29, local_838, 1392);
                    v63 = (void *)local_bf0;
                    v64 = (void *)local_bc8;
                    v65 = (void *)local_bb8;
                    *(uint128_t *)v47 = *(uint128_t *)local_bb0;
                    v66 = *(v256_u *)v65;
                    v67 = (void *)local_bc0;
                    *(v256_u *)v52 = *(v256_u *)(v65 + 32);
                    *(v256_u *)v50 = v66;
                    *(uint128_t *)v53 = *(uint128_t *)v67;
                    memcpy(v63, v64, 528);
                    *(uint128_t *)v54 = *(uint128_t *)local_c00;
                    v68 = *(uint32_u *)&local_b98[128];
                    v29->f0x870_32 = v68;
                    if (v68 != 0) {
                        memcpy((void *)v29 + 2032, local_b98, (int64_t)v68 << 5);
                    }
                    v69 = *(uint32_u *)&local_b08[128];
                    a3 = (void *)local_c10;
                    v29->f0x900_32 = v69;
                    if (v69 != 0) {
                        memcpy((void *)v29 + 2176, local_be8, (int64_t)v69 << 5);
                    }
                    memcpy(v59, local_bd8, 384);
                    v70 = *(uint32_u *)&local_8f8[128];
                    v29->f0xb10_32 = v70;
                    if (v70 != 0) {
                        memcpy((void *)v29 + 2704, local_bf8, (int64_t)v70 << 4);
                    }
                    v71 = (struct s_1423f2b90_37 *)local_be0;
                    v29->f0xb40_64 = v71->f0x20_64;
                    *(v256_u *)v62 = *(v256_u *)v71;
                }
                v32 = (void *)v32 + 2896;
            }
            v29 = (void *)v29 + 2896;
            continue;
        }
    L_b62:
        v72 = local_c18;
        v73 = (void *)local_c08;
        if ((uint64_t)v73 <= v72) {
            v74 = v73;
        } else {
            local_ba0 = (uint64_t)v32;
            do {
                v75 = v4->f0x708_64;
                v74 = v73 - 2896;
                v76 = *(uint64_u *)(v73 - 1096);
                if ((uint8_t)sub_1453eb190(v76, v75) == 0) {
                    if ((uint8_t)sub_1453eb190(v75, v76) != 0) {
                        v74 = v73;
                        goto L_b94;
                    }
                    v77 = (void *)v4 - 2896;
                    if (v4 == v73) {
                        v4 = v77;
                        goto continue_b90;
                    }
                    memcpy(local_838, v77, 2016);
                    v78 = (void *)v4 - 880;
                    v79 = (void *)v4 - 864;
                    *(uint128_t *)local_c00 = *(uint128_t *)v78;
                    *(v256_u *)&local_b98[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_b98[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_b98[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_b98 = v256(0, 0, 0, 0);
                    v80 = (void *)v4 - 736;
                    v81 = *(uint32_u *)v80;
                    *(uint32_u *)&local_b98[128] = v81;
                    if (v81 != 0) {
                        memcpy(local_b98, v79, (int64_t)v81 << 5);
                    }
                    v82 = (void *)local_be8;
                    v83 = (void *)v4 - 720;
                    local_bf0 = (uint64_t)v77;
                    *(v256_u *)(v82 + 96) = v256(0, 0, 0, 0);
                    *(v256_u *)(v82 + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(v82 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v82 = v256(0, 0, 0, 0);
                    v84 = (void *)v4 - 592;
                    v85 = *(uint32_u *)v84;
                    *(uint32_u *)&local_b08[128] = v85;
                    if (v85 != 0) {
                        memcpy(v82, v83, (int64_t)v85 << 5);
                    }
                    v86 = (void *)local_bd8;
                    v87 = (void *)v4 - 576;
                    local_c08 = (uint64_t)v87;
                    memcpy(v86, v87, 384);
                    v88 = (void *)v4 - 64;
                    v89 = *(uint32_u *)v88;
                    v90 = (void *)v4 - 192;
                    *(uint32_u *)&local_8f8[128] = v89;
                    if (v89 != 0) {
                        memcpy(local_bf8, v90, (int64_t)v89 << 4);
                    }
                    v91 = (void *)v4 - 16;
                    v92 = (struct s_1423f2b90_38 *)local_be0;
                    v92->f0x20_64 = *(uint64_u *)v91;
                    v93 = (void *)v4 - 48;
                    *(v256_u *)v92 = *(v256_u *)v93;
                    memcpy(local_bf0, v74, 1392);
                    v94 = v73 - 1504;
                    v95 = *(uint128_t *)v94;
                    v96 = v73 - 1408;
                    local_bd0 = (uint64_t)v96;
                    *(uint128_t *)((void *)v4 - 1504) = v95;
                    v97 = v73 - 1488;
                    v98 = *(v256_u *)v97;
                    v99 = v73 - 1456;
                    *(v256_u *)((void *)v4 - 1456) = *(v256_u *)v99;
                    *(v256_u *)((void *)v4 - 1488) = v98;
                    v100 = v73 - 1424;
                    *(uint128_t *)((void *)v4 - 1424) = *(uint128_t *)v100;
                    memcpy((void *)v4 - 1408, v96, 528);
                    v101 = v73 - 880;
                    *(uint128_t *)v78 = *(uint128_t *)v101;
                    v102 = v73 - 736;
                    v103 = *(uint32_u *)v102;
                    *(uint32_u *)v80 = v103;
                    if (v103 != 0) {
                        v104 = 0;
                        do {
                            *(v256_u *)(v79 + v104) = *(v256_u *)(v73 + v104 - 864);
                            v104 = v104 + 32;
                        } while ((uint64_t)((int64_t)v103 << 5) != v104);
                    }
                    v105 = v73 - 592;
                    v106 = *(uint32_u *)v105;
                    *(uint32_u *)v84 = v106;
                    if (v106 != 0) {
                        v107 = 0;
                        do {
                            *(v256_u *)(v83 + v107) = *(v256_u *)(v73 + v107 - 720);
                            v107 = v107 + 32;
                        } while ((uint64_t)((int64_t)v106 << 5) != v107);
                    }
                    v108 = (void *)local_c08;
                    v109 = v73 - 576;
                    local_c08 = (uint64_t)v109;
                    memcpy(v108, v109, 384);
                    v110 = v73 - 64;
                    v111 = *(uint32_u *)v110;
                    *(uint32_u *)v88 = v111;
                    if (v111 != 0) {
                        v112 = 0;
                        do {
                            *(uint128_t *)(v90 + v112) = *(uint128_t *)(v73 + v112 - 192);
                            v112 = v112 + 16;
                        } while ((uint64_t)((int64_t)v111 << 4) != v112);
                    }
                    v113 = v73 - 16;
                    *(uint64_u *)v91 = *(uint64_u *)v113;
                    v114 = v73 - 48;
                    *(v256_u *)v93 = *(v256_u *)v114;
                    memcpy(v74, local_838, 1392);
                    v115 = (void *)local_bd0;
                    v116 = (void *)local_bc8;
                    v117 = (void *)local_bb8;
                    *(uint128_t *)v94 = *(uint128_t *)local_bb0;
                    v118 = *(v256_u *)v117;
                    v119 = (void *)local_bc0;
                    *(v256_u *)v99 = *(v256_u *)(v117 + 32);
                    *(v256_u *)v97 = v118;
                    *(uint128_t *)v100 = *(uint128_t *)v119;
                    memcpy(v115, v116, 528);
                    *(uint128_t *)v101 = *(uint128_t *)local_c00;
                    v120 = *(uint32_u *)&local_b98[128];
                    *(uint32_u *)v102 = v120;
                    if (v120 != 0) {
                        memcpy(v73 - 864, local_b98, (int64_t)v120 << 5);
                    }
                    v121 = *(uint32_u *)&local_b08[128];
                    v72 = local_c18;
                    v32 = (struct s_1423f2b90_35 *)local_ba0;
                    v4 = (struct s_1423f2b90_32 *)local_bf0;
                    *(uint32_u *)v105 = v121;
                    if (v121 != 0) {
                        memcpy(v73 - 720, local_be8, (int64_t)v121 << 5);
                    }
                    memcpy(local_c08, local_bd8, 384);
                    v122 = *(uint32_u *)&local_8f8[128];
                    *(uint32_u *)v110 = v122;
                    if (v122 != 0) {
                        memcpy(v73 - 192, local_bf8, (int64_t)v122 << 4);
                    }
                    v123 = (struct s_1423f2b90_39 *)local_be0;
                    *(uint64_u *)v113 = v123->f0x20_64;
                    *(v256_u *)v114 = *(v256_u *)v123;
                }
            continue_b90:
                v73 = v74;
            } while ((uint64_t)v73 > v72);
        }
    L_b94:
        if ((uint64_t)v29 == local_c10 && (uint64_t)v74 == v72) {
            v124 = (struct s_1423f2b90_40 *)local_ba8;
            v124->f0x0_64 = (uint64_t)v4;
            v124->f0x8_64 = (uint64_t)v32;
            return;
        }
        if ((uint64_t)v74 == v72) {
            if (v32 != v29) {
                sub_1423f3900(v4, v32);
            }
            sub_1423f3900(v4, v29);
            local_c08 = v72;
            v29 = (void *)v29 + 2896;
            a3 = (void *)local_c10;
            v4 = (void *)v4 + 2896;
            v32 = (void *)v32 + 2896;
        } else {
            v125 = v74 - 2896;
            local_c08 = (uint64_t)v125;
            if ((uint64_t)v29 == local_c10) {
                v126 = (void *)v4 - 2896;
                if (v74 != v4) {
                    sub_1423f3900(local_c08, v126);
                }
                v32 = (void *)v32 - 2896;
                sub_1423f3900(v126, v32);
                a3 = (void *)local_c10;
                v4 = v126;
            } else {
                sub_1423f3900(v29, v125);
                v29 = (void *)v29 + 2896;
                a3 = (void *)local_c10;
            }
        }
    }
}

uint64_t sub_1423f3900(struct s_1423f3900_0 *a1, struct s_1423f3900_1 *a2)
{
    void *v1, *v2, *v4, *v6, *v8, *v9, *v10, *v12, *v13, *v14, *v16, *v18, *v25, *v26, *v27;
    int32_t v3, v5, v7, v19, v21, v23, v29, v30, v31;
    uint128_t v11, v17;
    v256_t v15, v28;
    uint64_t v20, v22, v24, v32;
    uint64_t local_bc8;
    uint64_t local_bc0;
    uint64_t local_bb8;
    uint64_t local_bb0;
    uint64_t local_ba8;
    uint64_t local_ba0;
    uint8_t local_b98[132];
    uint8_t local_b08[132];
    uint8_t local_a78[384];
    uint8_t local_8f8[184];
    uint8_t local_838[1488];
    uint8_t local_268[544];

    memcpy(local_838, a1, 2016);
    v1 = (void *)a1 + 2016;
    v2 = (void *)a1 + 2032;
    *(uint128_t *)&local_268[528] = *(uint128_t *)v1;
    *(v256_u *)&local_b98[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b98[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b98 = v256(0, 0, 0, 0);
    v3 = a1->f0x870_32;
    *(uint32_u *)&local_b98[128] = v3;
    if (v3 != 0) {
        memcpy(local_b98, v2, (int64_t)v3 << 5);
    }
    *(v256_u *)&local_b08[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b08[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b08[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b08 = v256(0, 0, 0, 0);
    v4 = (void *)a1 + 2176;
    v5 = a1->f0x900_32;
    *(uint32_u *)&local_b08[128] = v5;
    if (v5 != 0) {
        memcpy(local_b08, v4, (int64_t)v5 << 5);
    }
    v6 = (void *)a1 + 2320;
    local_bc8 = (uint64_t)v6;
    memcpy(local_a78, v6, 384);
    v7 = a1->f0xb10_32;
    v8 = (void *)a1 + 2704;
    *(uint32_u *)&local_8f8[128] = v7;
    if (v7 != 0) {
        memcpy(local_8f8, v8, (int64_t)v7 << 4);
    }
    v9 = (void *)a1 + 2848;
    *(uint64_u *)&local_8f8[176] = a1->f0xb40_64;
    *(v256_u *)&local_8f8[144] = *(v256_u *)v9;
    memcpy(a1, a2, 1392);
    v10 = (void *)a2 + 1392;
    v11 = *(uint128_t *)v10;
    v12 = (void *)a2 + 1488;
    local_ba8 = (uint64_t)v10;
    v13 = (void *)a2 + 1408;
    local_bb0 = (uint64_t)v12;
    local_ba0 = (uint64_t)v13;
    v14 = (void *)a2 + 1472;
    local_bb8 = (uint64_t)v14;
    *(uint128_t *)((void *)a1 + 1392) = v11;
    v15 = *(v256_u *)v13;
    *(v256_u *)((void *)a1 + 1440) = *(v256_u *)((void *)a2 + 1440);
    *(v256_u *)((void *)a1 + 1408) = v15;
    *(uint128_t *)((void *)a1 + 1472) = *(uint128_t *)v14;
    memcpy((void *)a1 + 1488, v12, 528);
    v16 = (void *)a2 + 2016;
    v17 = *(uint128_t *)v16;
    local_bc0 = (uint64_t)v16;
    *(uint128_t *)v1 = v17;
    if ((void *)a1 == a2) {
        v18 = (void *)a2 + 2320;
        memcpy(local_bc8, v18, 384);
    } else {
        v19 = a2->f0x870_32;
        a1->f0x870_32 = v19;
        if (v19 != 0) {
            v20 = 0;
            do {
                *(v256_u *)(v2 + v20) = *(v256_u *)((void *)a2 + 2032 + v20);
                v20 = v20 + 32;
            } while ((uint64_t)((int64_t)v19 << 5) != v20);
        }
        v21 = a2->f0x900_32;
        a1->f0x900_32 = v21;
        if (v21 != 0) {
            v22 = 0;
            do {
                *(v256_u *)(v4 + v22) = *(v256_u *)((void *)a2 + 2176 + v22);
                v22 = v22 + 32;
            } while ((uint64_t)((int64_t)v21 << 5) != v22);
        }
        v18 = (void *)a2 + 2320;
        memcpy(local_bc8, v18, 384);
        v23 = a2->f0xb10_32;
        a1->f0xb10_32 = v23;
        if (v23 != 0) {
            v24 = 0;
            do {
                *(uint128_t *)(v8 + v24) = *(uint128_t *)((void *)a2 + 2704 + v24);
                v24 = v24 + 16;
            } while ((uint64_t)((int64_t)v23 << 4) != v24);
        }
    }
    a1->f0xb40_64 = a2->f0xb40_64;
    v25 = (void *)a2 + 2848;
    *(v256_u *)v9 = *(v256_u *)v25;
    memcpy(a2, local_838, 1392);
    v26 = (void *)local_bb0;
    *(uint128_t *)local_ba8 = *(uint128_t *)&local_838[1392];
    v27 = (void *)local_ba0;
    v28 = *(v256_u *)&local_838[1408];
    *(v256_u *)(v27 + 32) = *(v256_u *)&local_838[1440];
    *(v256_u *)v27 = v28;
    *(uint128_t *)local_bb8 = *(uint128_t *)&local_838[1472];
    memcpy(v26, local_268, 528);
    *(uint128_t *)local_bc0 = *(uint128_t *)&local_268[528];
    v29 = *(uint32_u *)&local_b98[128];
    a2->f0x870_32 = v29;
    if (v29 != 0) {
        memcpy((void *)a2 + 2032, local_b98, (int64_t)v29 << 5);
    }
    v30 = *(uint32_u *)&local_b08[128];
    a2->f0x900_32 = v30;
    if (v30 != 0) {
        memcpy((void *)a2 + 2176, local_b08, (int64_t)v30 << 5);
    }
    memcpy(v18, local_a78, 384);
    v31 = *(uint32_u *)&local_8f8[128];
    a2->f0xb10_32 = v31;
    if (v31 != 0) {
        memcpy((void *)a2 + 2704, local_8f8, (int64_t)v31 << 4);
    }
    v32 = *(uint64_u *)&local_8f8[176];
    a2->f0xb40_64 = v32;
    *(v256_u *)v25 = *(v256_u *)&local_8f8[144];
    return v32;
}

void sub_1423f3d80(void *a1, int64_t a2, uint64_t a3, struct s_1423f3d80_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v25;
    uint64_t v5, v11, v13, v15, v20, v22, v24, v30, v32, v34, v38, v40, v42;
    void *v7, *v8, *v16, *v17, *v26, *v27, *v35;
    v256_t v9, v18, v28, v36;
    int32_t v10, v12, v14, v19, v21, v23, v29, v31, v33, v37, v39, v41;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_60 = (uint64_t)a4;
    local_48 = a3;
    local_58 = a2;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 1;
            v3 = (uint8_t)sub_1453eb190(*(uint64_u *)(a1 + v4 * 5792 + 7592), *(uint64_u *)(a1 + v6 * 2896 + 1800)) != 0 ? (uint64_t)v6 : v5 + 2;
            v7 = a1 + v4 * 2896;
            v8 = a1 + v3 * 2896;
            memcpy(v7, v8, 1392);
            *(uint128_t *)(v7 + 1392) = *(uint128_t *)(v8 + 1392);
            v9 = *(v256_u *)(v8 + 1408);
            *(v256_u *)(v7 + 1440) = *(v256_u *)(v8 + 1440);
            *(v256_u *)(v7 + 1408) = v9;
            *(uint128_t *)(v7 + 1472) = *(uint128_t *)(v8 + 1472);
            memcpy(v7 + 1488, v8 + 1488, 528);
            *(uint128_t *)(v7 + 2016) = *(uint128_t *)(v8 + 2016);
            if (v4 != v3) {
                v10 = *(uint32_u *)(v8 + 2160);
                *(uint32_u *)(v7 + 2160) = v10;
                if (v10 != 0) {
                    v11 = 0;
                    do {
                        *(v256_u *)(v7 + 2032 + v11) = *(v256_u *)(v8 + 2032 + v11);
                        v11 = v11 + 32;
                    } while ((uint64_t)((int64_t)v10 << 5) != v11);
                }
                v12 = *(uint32_u *)(v8 + 2304);
                *(uint32_u *)(v7 + 2304) = v12;
                if (v12 != 0) {
                    v13 = 0;
                    do {
                        *(v256_u *)(v7 + 2176 + v13) = *(v256_u *)(v8 + 2176 + v13);
                        v13 = v13 + 32;
                    } while ((uint64_t)((int64_t)v12 << 5) != v13);
                }
                memcpy(v7 + 2320, v8 + 2320, 384);
                v14 = *(uint32_u *)(v8 + 2832);
                *(uint32_u *)(v7 + 2832) = v14;
                if (v14 == 0) goto continue_1423f3f8a;
                v15 = 0;
                do {
                    *(uint128_t *)(v7 + 2704 + v15) = *(uint128_t *)(v8 + 2704 + v15);
                    v15 = v15 + 16;
                } while ((uint64_t)((int64_t)v14 << 4) != v15);
            } else {
                memcpy(v7 + 2320, v8 + 2320, 384);
            }
        continue_1423f3f8a:
            *(uint64_u *)(v7 + 2880) = *(uint64_u *)(v8 + 2880);
            *(v256_u *)(v7 + 2848) = *(v256_u *)(v8 + 2848);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v16 = a1 + v2 * 2896;
        v17 = a1 + v1 * 2896;
        memcpy(v16, v17, 1392);
        *(uint128_t *)(v16 + 1392) = *(uint128_t *)(v17 + 1392);
        v18 = *(v256_u *)(v17 + 1408);
        *(v256_u *)(v16 + 1440) = *(v256_u *)(v17 + 1440);
        *(v256_u *)(v16 + 1408) = v18;
        *(uint128_t *)(v16 + 1472) = *(uint128_t *)(v17 + 1472);
        memcpy(v16 + 1488, v17 + 1488, 528);
        *(uint128_t *)(v16 + 2016) = *(uint128_t *)(v17 + 2016);
        if (v2 != v1) {
            v19 = *(uint32_u *)(v17 + 2160);
            *(uint32_u *)(v16 + 2160) = v19;
            if (v19 != 0) {
                v20 = 0;
                do {
                    *(v256_u *)(v16 + 2032 + v20) = *(v256_u *)(v17 + 2032 + v20);
                    v20 = v20 + 32;
                } while ((uint64_t)((int64_t)v19 << 5) != v20);
            }
            v21 = *(uint32_u *)(v17 + 2304);
            *(uint32_u *)(v16 + 2304) = v21;
            if (v21 != 0) {
                v22 = 0;
                do {
                    *(v256_u *)(v16 + 2176 + v22) = *(v256_u *)(v17 + 2176 + v22);
                    v22 = v22 + 32;
                } while ((uint64_t)((int64_t)v21 << 5) != v22);
            }
            memcpy(v16 + 2320, v17 + 2320, 384);
            v23 = *(uint32_u *)(v17 + 2832);
            *(uint32_u *)(v16 + 2832) = v23;
            if (v23 != 0) {
                v24 = 0;
                do {
                    *(uint128_t *)(v16 + 2704 + v24) = *(uint128_t *)(v17 + 2704 + v24);
                    v24 = v24 + 16;
                } while ((uint64_t)((int64_t)v23 << 4) != v24);
            }
        } else {
            memcpy(v16 + 2320, v17 + 2320, 384);
        }
        *(uint64_u *)(v16 + 2880) = *(uint64_u *)(v17 + 2880);
        *(v256_u *)(v16 + 2848) = *(v256_u *)(v17 + 2848);
        v3 = v1;
    }
    if (v3 <= a2) {
        v25 = v3;
    } else {
        for (;;) {
            v25 = (v3 - 1) >> 1;
            v26 = a1 + v25 * 2896;
            if ((uint8_t)sub_1453eb190(*(uint64_u *)(v26 + 1800), a4->f0x708_64) == 0) break;
            v27 = a1 + v3 * 2896;
            memcpy(v27, v26, 1392);
            *(uint128_t *)(v27 + 1392) = *(uint128_t *)(v26 + 1392);
            v28 = *(v256_u *)(v26 + 1408);
            *(v256_u *)(v27 + 1440) = *(v256_u *)(v26 + 1440);
            *(v256_u *)(v27 + 1408) = v28;
            *(uint128_t *)(v27 + 1472) = *(uint128_t *)(v26 + 1472);
            memcpy(v27 + 1488, v26 + 1488, 528);
            *(uint128_t *)(v27 + 2016) = *(uint128_t *)(v26 + 2016);
            if (v3 != v25) {
                v29 = *(uint32_u *)(v26 + 2160);
                *(uint32_u *)(v27 + 2160) = v29;
                if (v29 != 0) {
                    v30 = 0;
                    do {
                        *(v256_u *)(v27 + 2032 + v30) = *(v256_u *)(v26 + 2032 + v30);
                        v30 = v30 + 32;
                    } while ((uint64_t)((int64_t)v29 << 5) != v30);
                }
                v31 = *(uint32_u *)(v26 + 2304);
                *(uint32_u *)(v27 + 2304) = v31;
                if (v31 != 0) {
                    v32 = 0;
                    do {
                        *(v256_u *)(v27 + 2176 + v32) = *(v256_u *)(v26 + 2176 + v32);
                        v32 = v32 + 32;
                    } while ((uint64_t)((int64_t)v31 << 5) != v32);
                }
                memcpy(v27 + 2320, v26 + 2320, 384);
                v33 = *(uint32_u *)(v26 + 2832);
                *(uint32_u *)(v27 + 2832) = v33;
                if (v33 == 0) goto continue_1423f434e;
                v34 = 0;
                do {
                    *(uint128_t *)(v27 + 2704 + v34) = *(uint128_t *)(v26 + 2704 + v34);
                    v34 = v34 + 16;
                } while ((uint64_t)((int64_t)v33 << 4) != v34);
            } else {
                memcpy(v27 + 2320, v26 + 2320, 384);
            }
        continue_1423f434e:
            *(uint64_u *)(v27 + 2880) = *(uint64_u *)(v26 + 2880);
            *(v256_u *)(v27 + 2848) = *(v256_u *)(v26 + 2848);
            if (v25 <= a2) goto L_b46;
            v3 = v25;
        }
        v25 = v3;
    }
L_b46:
    v35 = a1 + v25 * 2896;
    memcpy(v35, a4, 1392);
    *(uint128_t *)(v35 + 1392) = *(uint128_t *)((void *)a4 + 1392);
    v36 = *(v256_u *)((void *)a4 + 1408);
    *(v256_u *)(v35 + 1440) = *(v256_u *)((void *)a4 + 1440);
    *(v256_u *)(v35 + 1408) = v36;
    *(uint128_t *)(v35 + 1472) = *(uint128_t *)((void *)a4 + 1472);
    memcpy(v35 + 1488, (void *)a4 + 1488, 528);
    *(uint128_t *)(v35 + 2016) = *(uint128_t *)((void *)a4 + 2016);
    if (v35 == a4) {
        memcpy(v35 + 2320, (void *)a4 + 2320, 384);
    } else {
        v37 = a4->f0x870_32;
        *(uint32_u *)(v35 + 2160) = v37;
        if (v37 != 0) {
            v38 = 0;
            do {
                *(v256_u *)(v35 + 2032 + v38) = *(v256_u *)((void *)a4 + 2032 + v38);
                v38 = v38 + 32;
            } while ((uint64_t)((int64_t)v37 << 5) != v38);
        }
        v39 = a4->f0x900_32;
        *(uint32_u *)(v35 + 2304) = v39;
        if (v39 != 0) {
            v40 = 0;
            do {
                *(v256_u *)(v35 + 2176 + v40) = *(v256_u *)((void *)a4 + 2176 + v40);
                v40 = v40 + 32;
            } while ((uint64_t)((int64_t)v39 << 5) != v40);
        }
        memcpy(v35 + 2320, (void *)a4 + 2320, 384);
        v41 = a4->f0xb10_32;
        *(uint32_u *)(v35 + 2832) = v41;
        if (v41 != 0) {
            v42 = 0;
            do {
                *(uint128_t *)(v35 + 2704 + v42) = *(uint128_t *)((void *)a4 + 2704 + v42);
                v42 = v42 + 16;
            } while ((uint64_t)((int64_t)v41 << 4) != v42);
        }
    }
    *(uint64_u *)(v35 + 2880) = a4->f0xb40_64;
    *(v256_u *)(v35 + 2848) = *(v256_u *)((void *)a4 + 2848);
    return;
}
