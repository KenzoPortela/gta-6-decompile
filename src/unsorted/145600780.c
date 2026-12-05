#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145600780.h"
#include "unsorted/140007b80.h"
#include "unsorted/14002e160.h"
#include "unsorted/14012d480.h"
#include "unsorted/145647110.h"
#include "unsorted/145647120.h"
#include "unsorted/145647140.h"

void sub_145600780(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v49, v52, v53, v55, v60, v61, v62, v64, v65, v66, v68, v69,
        v70, v72, v73, v74, v75, v77;
    uint64_t v17, v50, v51, v54, v56, v57, v58, v59, v63, v67, v71;
    struct s_145600780_32 *v48;
    struct s_145600780_33 *v76;
    uint8_t local_178[96];

    *(ptr_u *)&local_178[16] = a1;
    v1 = ((uint32_t)*(uint8_t *)(a2 + 4) << 8) ^ *(uint8_t *)(a2 + 5);
    *(uint32_u *)&local_178[32] = ((((((uint32_t)*(uint8_t *)a2 << 8) ^ *(uint8_t *)(a2 + 1)) << 8) ^ *(uint8_t *)(a2 + 2)) << 8) ^ *(uint8_t *)(a2 + 3);
    v2 = *(uint8_t *)(a2 + 9);
    *(uint32_u *)&local_178[36] = (((v1 << 8) ^ *(uint8_t *)(a2 + 6)) << 8) ^ *(uint8_t *)(a2 + 7);
    v3 = *(uint8_t *)(a2 + 13);
    *(uint32_u *)&local_178[40] = ((((((uint32_t)*(uint8_t *)(a2 + 8) << 8) ^ v2) << 8) ^ *(uint8_t *)(a2 + 10)) << 8) ^ *(uint8_t *)(a2 + 11);
    v4 = *(uint8_t *)(a2 + 17);
    *(uint32_u *)&local_178[44] = ((((((uint32_t)*(uint8_t *)(a2 + 12) << 8) ^ v3) << 8) ^ *(uint8_t *)(a2 + 14)) << 8) ^ *(uint8_t *)(a2 + 15);
    v5 = *(uint8_t *)(a2 + 21);
    *(uint32_u *)&local_178[48] = ((((((uint32_t)*(uint8_t *)(a2 + 16) << 8) ^ v4) << 8) ^ *(uint8_t *)(a2 + 18)) << 8) ^ *(uint8_t *)(a2 + 19);
    v6 = *(uint8_t *)(a2 + 25);
    *(uint32_u *)&local_178[52] = ((((((uint32_t)*(uint8_t *)(a2 + 20) << 8) ^ v5) << 8) ^ *(uint8_t *)(a2 + 22)) << 8) ^ *(uint8_t *)(a2 + 23);
    v7 = *(uint8_t *)(a2 + 29);
    *(uint32_u *)&local_178[56] = ((((((uint32_t)*(uint8_t *)(a2 + 24) << 8) ^ v6) << 8) ^ *(uint8_t *)(a2 + 26)) << 8) ^ *(uint8_t *)(a2 + 27);
    v8 = *(uint8_t *)(a2 + 33);
    *(uint32_u *)&local_178[60] = ((((((uint32_t)*(uint8_t *)(a2 + 28) << 8) ^ v7) << 8) ^ *(uint8_t *)(a2 + 30)) << 8) ^ *(uint8_t *)(a2 + 31);
    v9 = *(uint8_t *)(a2 + 37);
    *(uint32_u *)&local_178[64] = ((((((uint32_t)*(uint8_t *)(a2 + 32) << 8) ^ v8) << 8) ^ *(uint8_t *)(a2 + 34)) << 8) ^ *(uint8_t *)(a2 + 35);
    v10 = *(uint8_t *)(a2 + 41);
    *(uint32_u *)&local_178[68] = ((((((uint32_t)*(uint8_t *)(a2 + 36) << 8) ^ v9) << 8) ^ *(uint8_t *)(a2 + 38)) << 8) ^ *(uint8_t *)(a2 + 39);
    v11 = *(uint8_t *)(a2 + 45);
    *(uint32_u *)&local_178[72] = ((((((uint32_t)*(uint8_t *)(a2 + 40) << 8) ^ v10) << 8) ^ *(uint8_t *)(a2 + 42)) << 8) ^ *(uint8_t *)(a2 + 43);
    v12 = *(uint8_t *)(a2 + 49);
    *(uint32_u *)&local_178[76] = ((((((uint32_t)*(uint8_t *)(a2 + 44) << 8) ^ v11) << 8) ^ *(uint8_t *)(a2 + 46)) << 8) ^ *(uint8_t *)(a2 + 47);
    v13 = *(uint8_t *)(a2 + 53);
    *(uint32_u *)&local_178[80] = ((((((uint32_t)*(uint8_t *)(a2 + 48) << 8) ^ v12) << 8) ^ *(uint8_t *)(a2 + 50)) << 8) ^ *(uint8_t *)(a2 + 51);
    v14 = *(uint8_t *)(a2 + 57);
    *(uint32_u *)&local_178[84] = ((((((uint32_t)*(uint8_t *)(a2 + 52) << 8) ^ v13) << 8) ^ *(uint8_t *)(a2 + 54)) << 8) ^ *(uint8_t *)(a2 + 55);
    v15 = ((((((uint32_t)*(uint8_t *)(a2 + 56) << 8) ^ v14) << 8) ^ *(uint8_t *)(a2 + 58)) << 8) ^ *(uint8_t *)(a2 + 59);
    *(uint32_u *)local_178 = 16;
    v16 = *(uint8_t *)(a2 + 61);
    *(uint32_u *)&local_178[88] = v15;
    *(uint32_u *)&local_178[92] = ((((((uint32_t)*(uint8_t *)(a2 + 60) << 8) ^ v16) << 8) ^ *(uint8_t *)(a2 + 62)) << 8) ^ *(uint8_t *)(a2 + 63);
    v17 = 16;
    do {
        v18 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 2) << 2) + 32);
        v19 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 15) << 2) + 32);
        v20 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 7) << 2) + 32);
        *(uint32_u *)&local_178[8] = v20;
        v21 = ((((((v19 >> 11) ^ v19) >> 4) ^ v19) >> 3) ^ (((v19 << 11) ^ v19) << 14)) + ((((((v18 >> 2) ^ v18) >> 7) ^ v18) >> 10) ^ (((v18 << 2) ^ v18) << 13)) + *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 16) << 2) + 32) + v20;
        *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)v17 << 2) + 32) = v21;
        v22 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 1) << 2) + 32);
        v23 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 14) << 2) + 32);
        v24 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 6) << 2) + 32);
        *(uint32_u *)&local_178[12] = v24;
        v25 = ((((((v22 >> 2) ^ v22) >> 7) ^ v22) >> 10) ^ (((v22 << 2) ^ v22) << 13)) + (v19 + ((((((v23 >> 11) ^ v23) >> 4) ^ v23) >> 3) ^ (((v23 << 11) ^ v23) << 14))) + v24;
        *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 + 1) << 2) + 32) = v25;
        v26 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 13) << 2) + 32);
        v27 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 5) << 2) + 32);
        *(uint32_u *)&local_178[4] = v27;
        v28 = ((((((v26 >> 11) ^ v26) >> 4) ^ v26) >> 3) ^ (((v26 << 11) ^ v26) << 14)) + (v23 + ((((((v21 >> 2) ^ v21) >> 7) ^ v21) >> 10) ^ (((v21 << 2) ^ v21) << 13))) + v27;
        *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 + 2) << 2) + 32) = v28;
        v29 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 12) << 2) + 32);
        v30 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 4) << 2) + 32);
        v31 = ((((((v25 >> 2) ^ v25) >> 7) ^ v25) >> 10) ^ (((v25 << 2) ^ v25) << 13)) + (((((((v29 >> 11) ^ v29) >> 4) ^ v29) >> 3) ^ (((v29 << 11) ^ v29) << 14)) + v30) + v26;
        *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 + 3) << 2) + 32) = v31;
        v32 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 11) << 2) + 32);
        v33 = ((((((v28 >> 2) ^ v28) >> 7) ^ v28) >> 10) ^ (((v28 << 2) ^ v28) << 13)) + ((((((v32 >> 11) ^ v32) >> 4) ^ v32) >> 3) ^ (((v32 << 11) ^ v32) << 14)) + *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 3) << 2) + 32) + v29;
        v34 = *(uint32_u *)local_178;
        *(uint32_u *)(local_178 + ((uint64_t)(v34 + 4) << 2) + 32) = v33;
        v35 = *(uint32_u *)(local_178 + ((uint64_t)(v34 - 10) << 2) + 32);
        v36 = v32 + (((((((v31 >> 2) ^ v31) >> 7) ^ v31) >> 10) ^ (((v31 << 2) ^ v31) << 13)) + (v18 + ((((((v35 >> 11) ^ v35) >> 4) ^ v35) >> 3) ^ (((v35 << 11) ^ v35) << 14))));
        *(uint32_u *)(local_178 + ((uint64_t)(v34 + 5) << 2) + 32) = v36;
        v37 = *(uint32_u *)(local_178 + ((uint64_t)(v34 - 9) << 2) + 32);
        v38 = *(uint32_u *)local_178;
        v39 = ((((((v33 >> 2) ^ v33) >> 7) ^ v33) >> 10) ^ (((v33 << 2) ^ v33) << 13)) + (v22 + ((((((v37 >> 11) ^ v37) >> 4) ^ v37) >> 3) ^ (((v37 << 11) ^ v37) << 14))) + v35;
        *(uint32_u *)(local_178 + ((uint64_t)(v38 + 6) << 2) + 32) = v39;
        v40 = *(uint32_u *)(local_178 + ((uint64_t)(v38 - 8) << 2) + 32);
        v41 = ((((((v40 >> 11) ^ v40) >> 4) ^ v40) >> 3) ^ (((v40 << 11) ^ v40) << 14)) + (v21 + ((((((v36 >> 2) ^ v36) >> 7) ^ v36) >> 10) ^ (((v36 << 2) ^ v36) << 13))) + v37;
        *(uint32_u *)(local_178 + ((uint64_t)(v38 + 7) << 2) + 32) = v41;
        v42 = *(uint32_u *)&local_178[8];
        v43 = *(uint32_u *)&local_178[12];
        v44 = v40 + ((((((v42 >> 11) ^ v42) >> 4) ^ v42) >> 3) ^ (((v42 << 11) ^ v42) << 14)) + ((((((v39 >> 2) ^ v39) >> 7) ^ v39) >> 10) ^ (((v39 << 2) ^ v39) << 13)) + v25;
        *(uint32_u *)(local_178 + ((uint64_t)(v38 + 8) << 2) + 32) = v44;
        v45 = ((((((v43 >> 11) ^ v43) >> 4) ^ v43) >> 3) ^ (((v43 << 11) ^ v43) << 14)) + (v42 + ((((((v41 >> 2) ^ v41) >> 7) ^ v41) >> 10) ^ (((v41 << 2) ^ v41) << 13))) + v28;
        *(uint32_u *)(local_178 + ((uint64_t)(v38 + 9) << 2) + 32) = v45;
        v46 = *(uint32_u *)&local_178[4];
        *(uint32_u *)(local_178 + ((uint64_t)(v38 + 10) << 2) + 32) = ((((((v46 >> 11) ^ v46) >> 4) ^ v46) >> 3) ^ (((v46 << 11) ^ v46) << 14)) + (v31 + ((((((v44 >> 2) ^ v44) >> 7) ^ v44) >> 10) ^ (((v44 << 2) ^ v44) << 13))) + v43;
        v47 = v38 + 12;
        *(uint32_u *)(local_178 + ((uint64_t)(v38 + 11) << 2) + 32) = ((((((v30 >> 11) ^ v30) >> 4) ^ v30) >> 3) ^ (((v30 << 11) ^ v30) << 14)) + (v33 + ((((((v45 >> 2) ^ v45) >> 7) ^ v45) >> 10) ^ (((v45 << 2) ^ v45) << 13))) + v46;
        *(uint32_u *)local_178 = v47;
        v17 = v47;
    } while (v47 < 64);
    v48 = *(ptr_u *)&local_178[16];
    v49 = v48->f0x0_32;
    v50 = v48->f0x8_32;
    v51 = v48->f0xc_32;
    v52 = v48->f0x10_32;
    v53 = v48->f0x14_32;
    v54 = v48->f0x18_32;
    v55 = v48->f0x1c_32;
    *(uint32_u *)&local_178[4] = v49;
    v56 = 0;
    v57 = v49;
    v58 = v48->f0x4_32;
    do {
        v59 = v56 << 2;
        v60 = ((((((v52 >> 14) ^ v52) >> 5) ^ v52) >> 6) ^ (((((v52 << 5) ^ v52) << 14) ^ v52) << 7)) + ((~v52 & (uint32_t)v54) ^ (v53 & v52)) + *(uint32_u *)(g_145f458b0 + v59) + *(uint32_u *)(local_178 + v59 + 32) + v55;
        v61 = v60 + v51;
        v62 = ((((uint32_t)v58 ^ (uint32_t)v57) & (uint32_t)v50) ^ ((uint32_t)v58 & (uint32_t)v57)) + (v60 + (((((((uint32_t)v57 >> 9) ^ (uint32_t)v57) >> 11) ^ (uint32_t)v57) >> 2) ^ ((((((uint32_t)v57 << 11) ^ (uint32_t)v57) << 9) ^ (uint32_t)v57) << 10)));
        v63 = (uint64_t)(uint32_t)(v56 + 1) << 2;
        v64 = ((((((v61 >> 14) ^ v61) >> 5) ^ v61) >> 6) ^ (((((v61 << 5) ^ v61) << 14) ^ v61) << 7)) + ((~v61 & v53) ^ (v61 & v52)) + *(uint32_u *)(g_145f458b0 + v63) + *(uint32_u *)(local_178 + v63 + 32) + v54;
        v65 = v64 + v50;
        v66 = v64 + (((v62 & (uint32_t)v57) ^ ((v62 ^ (uint32_t)v57) & (uint32_t)v58)) + ((((((v62 >> 9) ^ v62) >> 11) ^ v62) >> 2) ^ (((((v62 << 11) ^ v62) << 9) ^ v62) << 10)));
        v67 = (uint64_t)(uint32_t)(v56 + 2) << 2;
        v68 = ((((((v65 >> 14) ^ v65) >> 5) ^ v65) >> 6) ^ (((((v65 << 5) ^ v65) << 14) ^ v65) << 7)) + ((~v65 & v52) ^ (v65 & v61)) + *(uint32_u *)(g_145f458b0 + v67) + *(uint32_u *)(local_178 + v67 + 32) + v53;
        v69 = v68 + v58;
        v70 = v68 + (((v66 & v62) ^ ((v66 ^ v62) & (uint32_t)v57)) + ((((((v66 >> 9) ^ v66) >> 11) ^ v66) >> 2) ^ (((((v66 << 11) ^ v66) << 9) ^ v66) << 10)));
        v71 = (uint64_t)(uint32_t)(v56 + 3) << 2;
        v72 = ((((((v69 >> 14) ^ v69) >> 5) ^ v69) >> 6) ^ (((((v69 << 5) ^ v69) << 14) ^ v69) << 7)) + ((~v69 & v61) ^ (v69 & v65)) + *(uint32_u *)(g_145f458b0 + v71) + *(uint32_u *)(local_178 + v71 + 32) + v52;
        v73 = v72 + v57;
        v74 = (uint32_t)v56 + 4;
        v75 = v72 + (((v70 & v66) ^ ((v70 ^ v66) & v62)) + ((((((v70 >> 9) ^ v70) >> 11) ^ v70) >> 2) ^ (((((v70 << 11) ^ v70) << 9) ^ v70) << 10)));
        v56 = v74;
        v52 = v73;
        v53 = v69;
        v54 = v65;
        v57 = v75;
        v55 = v61;
        v51 = v62;
        v58 = v70;
        v50 = v66;
    } while (v74 < 64);
    v76 = *(ptr_u *)&local_178[16];
    v77 = *(uint32_u *)&local_178[4] + v75;
    v76->f0x4_32 = v76->f0x4_32 + v70;
    v76->f0x8_32 = v76->f0x8_32 + v66;
    v76->f0xc_32 = v76->f0xc_32 + v62;
    v76->f0x10_32 = v76->f0x10_32 + v73;
    v76->f0x14_32 = v76->f0x14_32 + v69;
    v76->f0x18_32 = v76->f0x18_32 + v65;
    v76->f0x1c_32 = v76->f0x1c_32 + v61;
    v76->f0x0_32 = v77;
    return;
}

void sub_145601180(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v8;
    uint64_t v2, v3;
    void *v4, *v7;
    uint8_t v5, v6;

    if (a3 == 0) {
        *(uint64_u *)a1 = *(uint64_u *)a1 + 1;
        return;
    }
    v1 = 0;
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 0;
    do {
        v3 = v1 + (uint64_t)a2;
        if ((uint8_t)v2 != 0) {
            v4 = *(ptr_u *)a1;
            if ((uint8_t)v2 != 8) {
                v5 = lshr8(*(uint8_t *)v4, (uint8_t)v2 & 0x1f) & 7;
                *(uint8_t *)v3 = v5;
                if ((uint32_t)(uint8_t)v2 + 3 > 8) {
                    v6 = v2 - 5;
                    *(uint8_t *)v3 = shl8((shl8(1, v6 & 0x1f) - 1) & *(uint8_t *)(*(uint64_u *)a1 + 1), (3 - v6) & 0x1f) ^ v5;
                    *(uint64_u *)a1 = *(uint64_u *)a1 + 1;
                    v2 = v6;
                } else {
                    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 + 3);
                }
            } else {
                v7 = v4 + 1;
                *(ptr_u *)a1 = v7;
                *(uint8_t *)v3 = *(uint8_t *)v7 & 7;
                v2 = 3;
            }
        } else {
            *(uint8_t *)v3 = *(uint8_t *)*(uint64_u *)a1 & 7;
            v2 = 3;
        }
        v8 = v1 + 1;
        v1 = v8;
    } while (v1 < a3);
    *(uint64_u *)a1 = *(uint64_u *)a1 + 1;
    return;
}

uint64_t sub_145601240(void)
{
    int32_t v1, v7, v11;
    void *v2, *v8, *v15, *v21, *v32, *v33, *v34, *v35;
    uint64_t v3, v9, v10, v12, v18, v31, v36, v37;
    uint8_t v4, v6, v14;
    uint32_t v5, v13;
    uint128_t v16, v17, v19, v20, v25, v26, v27, v28;
    v256_t v22, v23, v24, v29, v30;

    if (*(uint8_t *)&g_146f11530 != 0) {
        return 0x21a4eec3;
    }
    if (*(uint8_t *)&g_146802080 != 0) {
        v1 = 0;
        v2 = (void *)&g_145f459b0;
        v3 = 0;
        v4 = 0;
        v5 = 0x20000;
        do {
            if (v1 <= 7) {
                v3 = v3 | ((uint64_t)*(uint32_u *)v2 << ((uint8_t)v1 & 0x3f));
                v1 = v1 + 32;
                v2 = v2 + 4;
            }
            v6 = v4 ^ (uint8_t)v3;
            v1 = v1 - 8;
            v3 = v3 >> 8;
            v4 = v6;
            v5 = v5 - 1;
        } while (v5 != 0);
        v7 = 0;
        v8 = (void *)&g_145f459b0;
        v9 = 0;
        v10 = 0;
        do {
            if (v7 <= 7) {
                v9 = v9 | ((uint64_t)*(uint32_u *)v8 << ((uint8_t)v7 & 0x3f));
                v7 = v7 + 32;
                v8 = v8 + 4;
            }
            v11 = v7 - 8;
            v12 = v9 >> 8;
            *(uint8_t *)(g_1467e2080 + v10) = (uint8_t)v9 ^ v6;
            if (v11 > 7) {
                v13 = v11;
            } else {
                v12 = ((uint64_t)*(uint32_u *)v8 << ((uint8_t)v11 & 0x3f)) | v12;
                v13 = v7 + 24;
                v8 = v8 + 4;
            }
            *(uint8_t *)(g_1467e2081 + v10) = (uint8_t)v12 ^ v6;
            v7 = v13 - 8;
            v9 = v12 >> 8;
            v10 = v10 + 2;
        } while (v10 != 0x20000);
    }
    v14 = *(uint8_t *)&g_146802081;
    *(uint8_t *)&g_146802080 = 0;
    if (v14 == 0) {
        *(uint8_t *)&g_146f11530 = 1;
        return 0x21a4eec3;
    }
    v15 = (void *)sub_145647110(0x90000);
    if (v15 == NULL) {
        return 0x1ee42511;
    }
    sub_145603730(&g_145f659b0, 0x4f4c5, v15, 0x48000);
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    do {
        v21 = v15 + (v18 << 1);
        v22 = xor256(concat256_128(v17, v16), *(v256_u *)v21);
        v23 = xor256(concat256_128(v20, v19), *(v256_u *)(v21 + 32));
        v16 = trunc128_256(v22);
        v17 = extract128_256(v22, 128);
        v18 = v18 + 32;
        v19 = trunc128_256(v23);
        v20 = extract128_256(v23, 128);
    } while (v18 != 0x48000);
    v24 = xor256(v23, v22);
    v25 = extract128_256(v24, 128) ^ v_shuffle8x16(extract128_256(v24, 128), extract128_256(v24, 128), 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v26 = v25 ^ v_shuffle8x16(v25, v25, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v27 = trunc128_256(v24) ^ v_shuffle8x16(trunc128_256(v24), trunc128_256(v24), 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v28 = v27 ^ v_shuffle8x16(v27, v27, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v29 = zext256_16((uint16_t)((uint32_t)v28 ^ (uint32_t)v_shuffle8x16(v28, v28, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1) ^ ((uint32_t)v26 ^ (uint32_t)v_shuffle8x16(v26, v26, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1))));
    v30 = v_shuffle16x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v31 = 0;
    do {
        v32 = v15 + (v31 << 1);
        *(v256_u *)v32 = xor256(v30, *(v256_u *)v32);
        v33 = v32 + 32;
        *(v256_u *)v33 = xor256(v30, *(v256_u *)v33);
        v34 = v32 + 64;
        *(v256_u *)v34 = xor256(v30, *(v256_u *)v34);
        v35 = v32 + 96;
        *(v256_u *)v35 = xor256(v30, *(v256_u *)v35);
        v31 = v31 + 64;
    } while (v31 != 0x48000);
    if ((uint64_t)v15 + 0x8fffe < (uint64_t)g_146e09530 || (uint64_t)v15 > (uint64_t)&g_146e9952e) {
        memcpy(g_146e09530, v15, 0x90000);
    } else {
        v36 = 0;
        do {
            v37 = v36 << 1;
            *(uint16_u *)(g_146e09530 + v37) = *(uint16_u *)(v15 + v37);
            v36 = v36 + 1;
        } while (v36 != 0x48000);
    }
    sub_145647120(v15);
    *(uint8_t *)&g_146802081 = 0;
    *(uint8_t *)&g_146f11530 = 1;
    return 0x21a4eec3;
}

int32_t sub_1456014b0(struct s_1456014b0_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v7, v8, v9, v10, v13, v14, v15, v17, v18, v21, v22, v23, v24, v26;
    void *v2, *v5, *v12, *v27, *v28;
    uint64_t v3, v6, v11, v19, v20, v25, v29;
    bool v16;

    v1 = a5;
    v2 = (void *)a6;
    v3 = *(uint64_u *)a4;
    *(uint64_u *)a4 = 0;
    *(uint32_u *)v2 = 0;
    if (a1->f0x5c_32 >= 275) {
        if (v3 != 0) {
            for (;;) {
                v4 = a1->f0x64_32;
                if (v4 > 4) break;
                v5 = a3 + 1;
                *(uint8_t *)((void *)a1 + v4 + 104) = *(uint8_t *)a3;
                a1->f0x64_32 = a1->f0x64_32 + 1;
                *(uint64_u *)a4 = *(uint64_u *)a4 + 1;
                v6 = v3 - 1;
                if (v3 == 1) {
                    v3 = v6;
                    a3 = v5;
                    break;
                }
                a3 = v5;
                v3 = v6;
            }
        }
        v7 = a1->f0x64_32;
        if (v7 == 0) {
            *(uint32_u *)v2 = 3;
            return 0;
        }
        if (a1->f0x68_8 != 0) {
            return 1;
        }
        if (v7 < 5) {
            *(uint32_u *)v2 = 3;
            return 0;
        }
        v8 = ((uint32_t)a1->f0x69_8 << 8) | a1->f0x6a_8;
        a1->f0x38_32 = 0xffffffff;
        v9 = (((v8 << 8) | a1->f0x6b_8) << 8) | a1->f0x6c_8;
        a1->f0x64_32 = 0;
        v10 = a1->f0x5c_32;
        a1->f0x3c_32 = v9;
        if (v10 >= 276) {
            v11 = ((uint32_t)768 << ((a1->f0x1_8 + a1->f0x0_8) & 0x1f)) + 1984;
            v12 = (void *)a1->f0x8_64;
            while (v11 != 0) {
                *(uint16_u *)v12 = 1024;
                v11 = v11 - 1;
                v12 = v12 + 2;
            }
            a1->f0x54_32 = 1;
            a1->f0x50_32 = 1;
            a1->f0x4c_32 = 1;
            a1->f0x48_32 = 1;
            a1->f0x58_32 = 0;
        }
        a1->f0x5c_32 = 0;
    }
    sub_145602f50(a1, a2);
    v13 = a1->f0x5c_32;
    v14 = v13;
    for (;;) {
        if (v13 == 274) {
            if (a1->f0x3c_32 != 0) {
                return 1;
            }
            *(uint32_u *)v2 = 1;
            return 0;
        }
        if (a1->f0x28_64 < a2) {
            v15 = 0;
        } else {
            v16 = v14 != 0;
            if (!v16 && a1->f0x3c_32 == 0) {
                *(uint32_u *)v2 = 4;
                return 0;
            }
            if (v1 == 0) {
                *(uint32_u *)v2 = 2;
                return 0;
            }
            if (v16) break;
            v15 = 1;
        }
        v17 = a1->f0x64_32;
        if (v17 != 0) {
            if (v17 > 19) {
                v18 = v17;
                v19 = 0;
            } else {
                v19 = 0;
                v18 = v17;
                for (;;) {
                    if ((uint32_t)v19 >= v3) break;
                    v20 = (uint32_t)v19 + 1;
                    v21 = v18 + 1;
                    *(uint8_t *)((void *)a1 + v18 + 104) = *(uint8_t *)(a3 + v19);
                    if (v21 >= 20) {
                        v18 = v21;
                        v19 = v20;
                        break;
                    }
                    v19 = v20;
                    v18 = v21;
                }
            }
            a1->f0x64_32 = v18;
            if (v18 < 20 || v15 != 0) {
                v22 = (uint32_t)sub_145603120(a1, (void *)a1 + 104, v18);
                if (v22 == 0) {
                    *(uint64_u *)a4 = *(uint64_u *)a4 + (uint32_t)v19;
                    *(uint32_u *)v2 = 3;
                    return 0;
                }
                if (v15 != 0 && v22 != 2) break;
            }
            a1->f0x30_64 = (uint64_t)&a1->f0x68_8;
            if ((uint32_t)sub_145602fe0(a1, a2, (void *)a1 + 104) != 0) {
                return 1;
            }
            v23 = a1->f0x30_32 - (uint32_t)(uint64_t)a1 - 104;
            if (v18 >= v23) {
                v24 = v18 - v23;
                if ((uint32_t)v19 >= v24) {
                    v25 = (uint32_t)v19 - v24;
                    *(uint64_u *)a4 = *(uint64_u *)a4 + v25;
                    a1->f0x64_32 = 0;
                    v3 = v3 - v25;
                    a3 = a3 + v25;
                    goto continue_b41;
                }
            }
            return 11;
        }
        if (v3 < 20 || v15 != 0) {
            v26 = (uint32_t)sub_145603120(a1, a3, v3);
            if (v26 == 0) {
                memcpy((void *)a1 + 104, a3, v3);
                a1->f0x64_32 = v3;
                *(uint64_u *)a4 = *(uint64_u *)a4 + v3;
                *(uint32_u *)v2 = 3;
                return 0;
            }
            if (v15 != 0 && v26 != 2) break;
            v27 = a3;
        } else {
            v27 = a3 + (v3 - 20);
        }
        a1->f0x30_64 = (uint64_t)a3;
        if ((uint32_t)sub_145602fe0(a1, a2, v27) != 0) {
            return 1;
        }
        v28 = (void *)a1->f0x30_64;
        v29 = (uint64_t)v28 - (uint64_t)a3;
        *(uint64_u *)a4 = *(uint64_u *)a4 + v29;
        v3 = v3 - v29;
        a3 = v28;
    continue_b41:
        v13 = a1->f0x5c_32;
        v14 = v13;
    }
    *(uint32_u *)v2 = 2;
    return 1;
}

int32_t sub_1456017c0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v13, v14;
    void *v3, *v6, *v15;
    struct s_1456017c0_32 *v4;
    bool v5;
    uint32_t v7, v16, v17, v18;
    uint8_t v8, v9, v10, v11, v12;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[104];

    v1 = *(uint64_u *)a4;
    v2 = *(uint64_u *)a2;
    v3 = (void *)a8;
    v4 = (struct s_1456017c0_32 *)a9;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)a2 = 0;
    *(uint32_u *)v3 = 0;
    *(uint64_u *)local_e8 = a3;
    local_e0 = a1;
    if (v1 > 4) {
        v5 = a6 < 5;
        *(uint64_u *)&local_d8[24] = 0;
        *(uint64_u *)&local_d8[8] = 0;
        if (v5) {
            return 4;
        }
        v6 = (void *)a5;
        v7 = ((((((uint32_t)*(uint8_t *)(v6 + 4) << 8) | *(uint8_t *)(v6 + 3)) << 8) | *(uint8_t *)(v6 + 2)) << 8) | *(uint8_t *)(v6 + 1);
        v8 = *(uint8_t *)v6;
        if (v8 > 224) {
            return 4;
        }
        v9 = v8 / 9;
        v10 = v8 % 9;
        local_f4 = v10;
        v11 = v8 / 45;
        v12 = v9 - v11 * 5;
        local_f0 = v12;
        local_f8 = ((uint32_t)768 << ((v12 + v10) & 0x1f)) + 1984;
        ((fn_t)v4->f0x8_64)(v4, 0, v12, v10);
        v13 = (uint64_t)local_f8 << 1;
        *(uint64_u *)&local_d8[8] = 0;
        v14 = ((fn_t)v4->f0x0_64)(v4, v13);
        *(uint64_u *)&local_d8[8] = v14;
        if (v14 == 0) {
            return 2;
        }
        v15 = *(ptr_u *)local_e8;
        *(uint64_u *)&local_d8[16] = v14 + 3328;
        *(uint32_u *)&local_d8[96] = local_f8;
        *(uint8_t *)local_d8 = local_f4;
        *(uint8_t *)&local_d8[1] = local_f0;
        *(uint8_t *)&local_d8[3] = *(uint8_t *)&local_e8[3];
        *(uint64_u *)&local_d8[24] = local_e0;
        *(uint64_u *)&local_d8[40] = 0;
        *(uint32_u *)&local_d8[100] = 0;
        *(uint64_u *)&local_d8[64] = 0;
        v16 = a7;
        *(uint8_t *)&local_d8[2] = v11;
        *(uint32_u *)&local_d8[4] = v7 < 4096 ? 4096 : v7;
        *(uint64_u *)&local_d8[32] = v2;
        *(uint32_u *)&local_d8[92] = 276;
        *(uint64_u *)a4 = v1;
        v17 = (uint32_t)sub_1456014b0(local_d8, v2, v15, a4, v16, v3);
        *(uint64_u *)a2 = *(uint64_u *)&local_d8[40];
        if (v17 != 0) {
            v18 = v17;
        } else {
            v18 = *(uint32_u *)v3 == 3 ? 6 : v17;
        }
        ((fn_t)v4->f0x8_64)(v4, *(uint64_u *)&local_d8[8]);
        return v18;
    }
    return 6;
}

int32_t sub_145601a10(struct s_145601a10_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1, v5;
    uint64_t v2, v8, v11, v15, v21, v59, v60, v70, v76, v83, v90, v103, v106, v110, v120, v125, v132,
        v140, v148, v156, v164, v167, v171, v182, v185, v189, v192, v195, v200, v207, v208, v210, v218,
        v220, v222, v223, v225, v236, v246, v256, v266, v276, v286, v297, v308, v311, v315, v323, v331,
        v339, v347, v355;
    uint32_t v3, v6, v7, v9, v10, v12, v14, v16, v17, v18, v19, v20, v25, v26, v27, v31, v32, v33, v34,
        v37, v38, v39, v40, v43, v44, v45, v46, v49, v50, v52, v53, v54, v57, v58, v62, v63, v64, v67,
        v68, v69, v72, v73, v75, v80, v81, v84, v85, v88, v91, v92, v95, v96, v100, v101, v104, v105,
        v108, v111, v112, v115, v116, v117, v118, v119, v123, v126, v127, v130, v133, v134, v137, v138,
        v141, v142, v145, v146, v149, v150, v153, v154, v157, v158, v161, v162, v165, v166, v168, v169,
        v170, v172, v173, v174, v175, v176, v177, v179, v180, v183, v184, v187, v190, v191, v194, v197,
        v198, v199, v202, v203, v205, v206, v209, v212, v213, v215, v216, v217, v219, v221, v224, v229,
        v230, v233, v234, v237, v238, v239, v240, v243, v244, v247, v248, v249, v250, v253, v254, v257,
        v258, v259, v260, v263, v264, v267, v268, v269, v270, v273, v274, v277, v278, v279, v280, v283,
        v284, v287, v288, v289, v290, v293, v294, v296, v298, v299, v302, v303, v305, v306, v309, v310,
        v313, v316, v317, v320, v321, v324, v325, v328, v329, v332, v333, v336, v337, v340, v341, v344,
        v345, v348, v349, v352, v353, v356, v357, v360, v361;
    struct s_145601a10_32 *v4;
    void *v13, *v22, *v23, *v28, *v29, *v35, *v41, *v47, *v55, *v65, *v77, *v78, *v86, *v93, *v97, *v98,
        *v113, *v121, *v128, *v135, *v143, *v151, *v159, *v226, *v227, *v231, *v241, *v251, *v261, *v271,
        *v281, *v291, *v300, *v318, *v326, *v334, *v342, *v350, *v358;
    uint16_t v24, v30, v36, v42, v48, v51, v56, v61, v66, v71, v74, v79, v82, v87, v89, v94, v99, v102,
        v107, v109, v114, v122, v124, v129, v131, v136, v139, v144, v147, v152, v155, v160, v163, v178,
        v181, v186, v188, v193, v196, v201, v204, v211, v214, v232, v235, v242, v245, v252, v255, v262,
        v265, v272, v275, v282, v285, v292, v295, v301, v304, v307, v312, v314, v319, v322, v327, v330,
        v335, v338, v343, v346, v351, v354, v359;
    struct s_145601a10_33 *v228;

    v1 = a1->f0x2_8;
    v2 = a1->f0x18_64;
    v3 = a1->f0x54_32;
    v4 = (struct s_145601a10_32 *)a1->f0x10_64;
    v5 = a1->f0x0_8 & 0x1f;
    v6 = a1->f0x40_32;
    v7 = ((uint32_t)256 << (a1->f0x1_8 & 0x1f)) - lshr32(256, v5);
    v8 = a1->f0x20_64;
    v9 = a1->f0x44_32;
    v10 = v6;
    v11 = a1->f0x58_32;
    v12 = a1->f0x38_32;
    v13 = (void *)a1->f0x30_64;
    v14 = a1->f0x3c_32;
    v15 = a1->f0x28_64;
    v16 = v3;
    v17 = 0;
    v18 = a1->f0x48_32;
    v19 = a1->f0x4c_32;
    v20 = a1->f0x50_32;
    for (;;) {
        v21 = (v1 > 31 ? v10 : v10 & (shl32(1, v1) - 1)) << 4;
        v22 = (void *)v4 + ((uint64_t)(uint32_t)(v21 + v11) << 1);
        v23 = v22 - 512;
        v24 = *(uint16_u *)v23;
        if (v12 <= 0xffffff) {
            v12 = v12 << 8;
            v14 = (v14 << 8) | *(uint8_t *)v13;
            v13 = v13 + 1;
        }
        v25 = (v12 >> 11) * v24;
        if (v14 >= v25) {
            v26 = v12 - v25;
            v27 = v14 - v25;
            *(uint16_u *)v23 = v24 - (uint16_t)((uint32_t)v24 >> 5);
            v28 = (void *)v4 + ((uint64_t)(uint32_t)v11 << 1);
            v29 = v28 + 32;
            v30 = *(uint16_u *)v29;
            if (v26 > 0xffffff) {
                v31 = v26;
                v14 = v27;
            } else {
                v31 = v26 << 8;
                v14 = (v27 << 8) | *(uint8_t *)v13;
                v13 = v13 + 1;
            }
            v32 = (v31 >> 11) * v30;
            if (v14 >= v32) {
                v33 = v31 - v32;
                v34 = v14 - v32;
                *(uint16_u *)v29 = v30 - (v30 >> 5);
                v35 = v28 + 56;
                v36 = *(uint16_u *)v35;
                if (v33 > 0xffffff) {
                    v37 = v33;
                    v14 = v34;
                } else {
                    v37 = v33 << 8;
                    v14 = (v34 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v38 = (v37 >> 11) * v36;
                if (v14 >= v38) {
                    v39 = v37 - v38;
                    v40 = v14 - v38;
                    *(uint16_u *)v35 = v36 - (uint16_t)((uint32_t)v36 >> 5);
                    v41 = v28 + 80;
                    v42 = *(uint16_u *)v41;
                    if (v39 > 0xffffff) {
                        v43 = v39;
                        v14 = v40;
                    } else {
                        v43 = v39 << 8;
                        v14 = (v40 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v44 = (v43 >> 11) * v42;
                    if (v14 >= v44) {
                        v45 = v43 - v44;
                        v46 = v14 - v44;
                        *(uint16_u *)v41 = v42 - (v42 >> 5);
                        v47 = v28 + 104;
                        v48 = *(uint16_u *)v47;
                        if (v45 > 0xffffff) {
                            v49 = v45;
                            v14 = v46;
                        } else {
                            v49 = v45 << 8;
                            v14 = (v46 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v50 = (v49 >> 11) * v48;
                        if (v14 >= v50) {
                            v51 = v48 - (v48 >> 5);
                            v52 = v16;
                            v53 = v49 - v50;
                            v14 = v14 - v50;
                            v3 = v20;
                        } else {
                            v54 = 2048 - (uint32_t)v48;
                            v51 = (uint16_t)(v54 >> 5) + v48;
                            v52 = v20;
                            v53 = v50;
                        }
                        *(uint16_u *)v47 = v51;
                        v20 = v19;
                    } else {
                        *(uint16_u *)v41 = (uint16_t)((2048 - (uint32_t)v42) >> 5) + v42;
                        v52 = v19;
                        v53 = v44;
                    }
                    v19 = v18;
                    v18 = v52;
                } else {
                    *(uint16_u *)v35 = (uint16_t)((2048 - (uint32_t)v36) >> 5) + v36;
                    v55 = v22 - 3072;
                    v56 = *(uint16_u *)v55;
                    if (v38 > 0xffffff) {
                        v57 = v38;
                    } else {
                        v57 = v38 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v58 = (v57 >> 11) * v56;
                    if (v14 < v58) {
                        *(uint16_u *)v55 = (uint16_t)((2048 - (uint32_t)v56) >> 5) + v56;
                        v6 = v6 + 1;
                        *(uint8_t *)(v15 + v2) = *(uint8_t *)((v15 < v18 ? v8 : 0) - v18 + v15 + v2);
                        v15 = v15 + 1;
                        v10 = v6;
                        v11 = (uint32_t)v11 < 7 ? (uint32_t)9 : 11;
                        v12 = v58;
                        goto L_b234;
                    }
                    *(uint16_u *)v55 = v56 - (v56 >> 5);
                    v53 = v57 - v58;
                    v14 = v14 - v58;
                }
                v59 = 0xfffffffffffff600;
                v11 = (uint32_t)v11 < 7 ? (uint32_t)8 : 11;
            } else {
                *(uint16_u *)v29 = (uint16_t)((2048 - (uint32_t)v30) >> 5) + v30;
                v59 = 0xfffffffffffffa00;
                v11 = (uint32_t)v11 + 12;
                v53 = v32;
            }
            v60 = v59 + (uint64_t)v4;
            v61 = *(uint16_u *)v60;
            if (v53 <= 0xffffff) {
                v53 = v53 << 8;
                v14 = (v14 << 8) | *(uint8_t *)v13;
                v13 = v13 + 1;
            }
            v62 = (v53 >> 11) * v61;
            if (v14 >= v62) {
                v63 = v53 - v62;
                v64 = v14 - v62;
                *(uint16_u *)v60 = v61 - (uint16_t)((uint32_t)v61 >> 5);
                v65 = (void *)(v60 + 16);
                v66 = *(uint16_u *)v65;
                if (v63 > 0xffffff) {
                    v67 = v63;
                    v14 = v64;
                } else {
                    v67 = v63 << 8;
                    v14 = (v64 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v68 = (v67 >> 11) * v66;
                if (v14 >= v68) {
                    *(uint16_u *)v65 = v66 - (uint16_t)((uint32_t)v66 >> 5);
                    v69 = 1;
                    v12 = v67 - v68;
                    v14 = v14 - v68;
                    do {
                        v70 = v60 + 512 + ((uint64_t)v69 << 1);
                        v71 = *(uint16_u *)v70;
                        if (v12 <= 0xffffff) {
                            v12 = v12 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v72 = v69 << 1;
                        v73 = (v12 >> 11) * v71;
                        if (v14 >= v73) {
                            v74 = v71 - (v71 >> 5);
                            v69 = v72 + 1;
                            v12 = v12 - v73;
                            v14 = v14 - v73;
                        } else {
                            v75 = 2048 - (uint32_t)v71;
                            v74 = (uint16_t)(v75 >> 5) + v71;
                            v69 = v72;
                            v12 = v73;
                        }
                        *(uint16_u *)v70 = v74;
                    } while (v69 < 256);
                    v76 = v69 - 240;
                } else {
                    *(uint16_u *)v65 = (uint16_t)((2048 - (uint32_t)v66) >> 5) + v66;
                    v77 = (void *)(v60 + ((v21 + 8) << 1));
                    v78 = v77 + 2;
                    v79 = *(uint16_u *)v78;
                    if (v68 > 0xffffff) {
                        v80 = v68;
                    } else {
                        v80 = v68 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v81 = (v80 >> 11) * v79;
                    if (v14 >= v81) {
                        v82 = v79 - (v79 >> 5);
                        v83 = 6;
                        v84 = v80 - v81;
                        v14 = v14 - v81;
                    } else {
                        v85 = 2048 - (uint32_t)v79;
                        v82 = (uint16_t)(v85 >> 5) + v79;
                        v83 = 4;
                        v84 = v81;
                    }
                    *(uint16_u *)v78 = v82;
                    v86 = v77 + v83;
                    v87 = *(uint16_u *)v86;
                    if (v84 <= 0xffffff) {
                        v84 = v84 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v88 = (v84 >> 11) * v87;
                    if (v14 >= v88) {
                        v89 = v87 - (v87 >> 5);
                        v90 = (uint32_t)v83 + 1;
                        v91 = v84 - v88;
                        v14 = v14 - v88;
                    } else {
                        v92 = 2048 - (uint32_t)v87;
                        v89 = (uint16_t)(v92 >> 5) + v87;
                        v90 = (uint32_t)v83;
                        v91 = v88;
                    }
                    *(uint16_u *)v86 = v89;
                    v93 = v77 + ((uint64_t)(uint32_t)v90 << 1);
                    v94 = *(uint16_u *)v93;
                    if (v91 <= 0xffffff) {
                        v91 = v91 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v95 = v90 << 1;
                    v96 = (v91 >> 11) * v94;
                    if (v14 >= v96) {
                        *(uint16_u *)v93 = v94 - (v94 >> 5);
                        v76 = v95 + 1;
                        v12 = v91 - v96;
                        v14 = v14 - v96;
                    } else {
                        *(uint16_u *)v93 = (uint16_t)((2048 - (uint32_t)v94) >> 5) + v94;
                        v76 = v95;
                        v12 = v96;
                    }
                }
            } else {
                v97 = (void *)(v60 + (v21 << 1));
                *(uint16_u *)v60 = (uint16_t)((2048 - (uint32_t)v61) >> 5) + v61;
                v98 = v97 + 2;
                v99 = *(uint16_u *)v98;
                if (v62 > 0xffffff) {
                    v100 = v62;
                } else {
                    v100 = v62 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v101 = (v100 >> 11) * v99;
                if (v14 >= v101) {
                    v102 = v99 - (v99 >> 5);
                    v103 = 6;
                    v104 = v100 - v101;
                    v14 = v14 - v101;
                } else {
                    v105 = 2048 - (uint32_t)v99;
                    v102 = (uint16_t)(v105 >> 5) + v99;
                    v103 = 4;
                    v104 = v101;
                }
                *(uint16_u *)v98 = v102;
                v106 = v103 + (uint64_t)v97;
                v107 = *(uint16_u *)v106;
                if (v104 <= 0xffffff) {
                    v104 = v104 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v108 = (v104 >> 11) * v107;
                if (v14 >= v108) {
                    v109 = v107 - (v107 >> 5);
                    v110 = (uint32_t)v103 + 1;
                    v111 = v104 - v108;
                    v14 = v14 - v108;
                } else {
                    v112 = 2048 - (uint32_t)v107;
                    v109 = (uint16_t)(v112 >> 5) + v107;
                    v110 = (uint32_t)v103;
                    v111 = v108;
                }
                *(uint16_u *)v106 = v109;
                v113 = v97 + ((uint64_t)(uint32_t)v110 << 1);
                v114 = *(uint16_u *)v113;
                if (v111 <= 0xffffff) {
                    v111 = v111 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v115 = v110 << 1;
                v116 = (v111 >> 11) * v114;
                if (v14 >= v116) {
                    *(uint16_u *)v113 = v114 - (v114 >> 5);
                    v76 = v115 - 7;
                    v12 = v111 - v116;
                    v14 = v14 - v116;
                } else {
                    *(uint16_u *)v113 = (uint16_t)((2048 - (uint32_t)v114) >> 5) + v114;
                    v76 = v115 - 8;
                    v12 = v116;
                }
            }
            if ((uint32_t)v11 < 12) {
                v117 = v18;
                v118 = v6;
                v119 = v18;
                v18 = v19;
                v19 = v20;
                v20 = v3;
            } else {
                v120 = (uint64_t)v4 + 128 + ((uint64_t)(((uint32_t)v76 < 4 ? (uint32_t)v76 : 3) << 6) << 1);
                v121 = (void *)(v120 + 2);
                v122 = *(uint16_u *)v121;
                if (v12 <= 0xffffff) {
                    v12 = v12 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v123 = (v12 >> 11) * v122;
                if (v14 >= v123) {
                    v124 = v122 - (v122 >> 5);
                    v125 = 6;
                    v126 = v12 - v123;
                    v14 = v14 - v123;
                } else {
                    v127 = 2048 - (uint32_t)v122;
                    v124 = (uint16_t)(v127 >> 5) + v122;
                    v125 = 4;
                    v126 = v123;
                }
                *(uint16_u *)v121 = v124;
                v128 = (void *)(v120 + v125);
                v129 = *(uint16_u *)v128;
                if (v126 <= 0xffffff) {
                    v126 = v126 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v130 = (v126 >> 11) * v129;
                if (v14 >= v130) {
                    v131 = v129 - (v129 >> 5);
                    v132 = (uint32_t)v125 + 1;
                    v133 = v126 - v130;
                    v14 = v14 - v130;
                } else {
                    v134 = 2048 - (uint32_t)v129;
                    v131 = (uint16_t)(v134 >> 5) + v129;
                    v132 = (uint32_t)v125;
                    v133 = v130;
                }
                *(uint16_u *)v128 = v131;
                v135 = (void *)(v120 + ((uint64_t)(uint32_t)v132 << 1));
                v136 = *(uint16_u *)v135;
                if (v133 <= 0xffffff) {
                    v133 = v133 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v137 = v132 << 1;
                v138 = (v133 >> 11) * v136;
                if (v14 >= v138) {
                    v139 = v136 - (v136 >> 5);
                    v140 = v137 + 1;
                    v141 = v133 - v138;
                    v14 = v14 - v138;
                } else {
                    v142 = 2048 - (uint32_t)v136;
                    v139 = (uint16_t)(v142 >> 5) + v136;
                    v140 = v137;
                    v141 = v138;
                }
                *(uint16_u *)v135 = v139;
                v143 = (void *)(v120 + (v140 << 1));
                v144 = *(uint16_u *)v143;
                if (v141 <= 0xffffff) {
                    v141 = v141 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v145 = (uint32_t)v140 << 1;
                v146 = (v141 >> 11) * v144;
                if (v14 >= v146) {
                    v147 = v144 - (v144 >> 5);
                    v148 = v145 + 1;
                    v149 = v141 - v146;
                    v14 = v14 - v146;
                } else {
                    v150 = 2048 - (uint32_t)v144;
                    v147 = (uint16_t)(v150 >> 5) + v144;
                    v148 = v145;
                    v149 = v146;
                }
                *(uint16_u *)v143 = v147;
                v151 = (void *)(v120 + (v148 << 1));
                v152 = *(uint16_u *)v151;
                if (v149 <= 0xffffff) {
                    v149 = v149 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v153 = (uint32_t)v148 << 1;
                v154 = (v149 >> 11) * v152;
                if (v14 >= v154) {
                    v155 = v152 - (v152 >> 5);
                    v156 = v153 + 1;
                    v157 = v149 - v154;
                    v14 = v14 - v154;
                } else {
                    v158 = 2048 - (uint32_t)v152;
                    v155 = (uint16_t)(v158 >> 5) + v152;
                    v156 = v153;
                    v157 = v154;
                }
                *(uint16_u *)v151 = v155;
                v159 = (void *)(v120 + (v156 << 1));
                v160 = *(uint16_u *)v159;
                if (v157 <= 0xffffff) {
                    v157 = v157 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v161 = (uint32_t)v156 << 1;
                v162 = (v157 >> 11) * v160;
                if (v14 >= v162) {
                    v163 = v160 - (v160 >> 5);
                    v164 = v161 + 1;
                    v12 = v157 - v162;
                    v14 = v14 - v162;
                } else {
                    v165 = 2048 - (uint32_t)v160;
                    v163 = (uint16_t)(v165 >> 5) + v160;
                    v164 = v161;
                    v12 = v162;
                }
                *(uint16_u *)v159 = v163;
                v166 = v164 - 64;
                if (v166 < 4) {
                    v167 = v166;
                } else {
                    v168 = v166 >> 1;
                    v169 = (v166 & 1) | 2;
                    v170 = v168 - 1;
                    if (v166 > 13) {
                        v171 = v169;
                        v172 = v168 - 5;
                        do {
                            if (v12 <= 0xffffff) {
                                v12 = v12 << 8;
                                v14 = (v14 << 8) | *(uint8_t *)v13;
                                v13 = v13 + 1;
                            }
                            v173 = v12 >> 1;
                            v174 = v14 - v173;
                            v175 = v174 >> 31;
                            v176 = (uint32_t)((v171 << 1) + 1) - v175;
                            v177 = (-v175 & v173) + v174;
                            v12 = v173;
                            v14 = v177;
                            v171 = v176;
                            v172 = v172 - 1;
                        } while (v172 != 0);
                        v178 = v4->f0x2_16;
                        if (v173 > 0xffffff) {
                            v179 = v173;
                            v14 = v177;
                        } else {
                            v179 = v173 << 8;
                            v14 = (v177 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v180 = (v179 >> 11) * v178;
                        if (v14 >= v180) {
                            v181 = v178 - (v178 >> 5);
                            v182 = 3;
                            v183 = v179 - v180;
                            v14 = v14 - v180;
                        } else {
                            v184 = 2048 - (uint32_t)v178;
                            v181 = (uint16_t)(v184 >> 5) + v178;
                            v182 = 2;
                            v183 = v180;
                        }
                        v4->f0x2_16 = v181;
                        v185 = ((uint64_t)(uint32_t)v182 << 1) + (uint64_t)v4;
                        v186 = *(uint16_u *)v185;
                        if (v183 <= 0xffffff) {
                            v183 = v183 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v187 = (v183 >> 11) * v186;
                        if (v14 >= v187) {
                            v188 = v186 - (v186 >> 5);
                            v189 = 4;
                            v190 = v183 - v187;
                            v14 = v14 - v187;
                        } else {
                            v191 = 2048 - (uint32_t)v186;
                            v188 = (uint16_t)(v191 >> 5) + v186;
                            v189 = 2;
                            v190 = v187;
                        }
                        *(uint16_u *)v185 = v188;
                        v192 = ((uint64_t)(uint32_t)(v182 + v189) << 1) + (uint64_t)v4;
                        v193 = *(uint16_u *)v192;
                        if (v190 <= 0xffffff) {
                            v190 = v190 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v194 = (v190 >> 11) * v193;
                        if (v14 >= v194) {
                            v195 = 8;
                            v196 = v193 - (v193 >> 5);
                            v197 = v190 - v194;
                            v14 = v14 - v194;
                        } else {
                            v198 = 2048 - (uint32_t)v193;
                            v195 = 4;
                            v196 = (uint16_t)(v198 >> 5) + v193;
                            v197 = v194;
                        }
                        *(uint16_u *)v192 = v196;
                        v199 = (uint32_t)(v182 + v195) + (uint32_t)v189;
                        v200 = ((uint64_t)v199 << 1) + (uint64_t)v4;
                        v201 = *(uint16_u *)v200;
                        if (v197 <= 0xffffff) {
                            v197 = v197 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v202 = (v197 >> 11) * v201;
                        if (v14 >= v202) {
                            v203 = v199;
                            v204 = v201 - (v201 >> 5);
                            v12 = v197 - v202;
                            v14 = v14 - v202;
                        } else {
                            v205 = 2048 - (uint32_t)v201;
                            v203 = v199 - 8;
                            v204 = (uint16_t)(v205 >> 5) + v201;
                            v12 = v202;
                        }
                        v206 = (v176 << 4) | v203;
                        *(uint16_u *)v200 = v204;
                        if (v206 == -1) {
                            v17 = 274;
                            v11 = (uint32_t)v11 - 12;
                            break;
                        }
                        v11 = (uint32_t)v11;
                        v167 = v206;
                    } else {
                        v207 = (v169 << ((uint8_t)v170 & 0x1f)) + 1;
                        v208 = 1;
                        v209 = v170;
                        do {
                            v210 = (v207 << 1) + (uint64_t)v4 - 3328;
                            v211 = *(uint16_u *)v210;
                            if (v12 <= 0xffffff) {
                                v12 = v12 << 8;
                                v14 = (v14 << 8) | *(uint8_t *)v13;
                                v13 = v13 + 1;
                            }
                            v212 = v208 << 1;
                            v213 = (v12 >> 11) * v211;
                            if (v14 >= v213) {
                                v208 = v212;
                                v214 = v211 - (v211 >> 5);
                                v12 = v12 - v213;
                                v14 = v14 - v213;
                            } else {
                                v215 = 2048 - (uint32_t)v211;
                                v214 = (uint16_t)(v215 >> 5) + v211;
                                v12 = v213;
                            }
                            v216 = (uint32_t)v207 + (uint32_t)v208;
                            *(uint16_u *)v210 = v214;
                            v207 = v216;
                            v208 = v212;
                            v209 = v209 - 1;
                        } while (v209 != 0);
                        v11 = (uint32_t)v11;
                        v167 = v216 - v212;
                    }
                }
                if ((uint32_t)v167 >= (v9 == 0 ? v6 : v9)) {
                    v217 = 1;
                    a1->f0x28_64 = v15;
                    return v217;
                }
                v119 = v167 + 1;
                v117 = v119;
                v118 = v6;
                v11 = (uint32_t)v11 < 19 ? (uint32_t)7 : 10;
            }
            v218 = a2 - v15;
            if (a2 == v15) {
                v217 = 1;
                a1->f0x28_64 = v15;
                return v217;
            }
            v219 = v76 + 2;
            v220 = v117;
            v221 = v218 < v219 ? (uint32_t)v218 : v219;
            v6 = v118 + v221;
            v222 = (v15 < v220 ? v8 : 0) - v220;
            v17 = v219 - v221;
            v223 = v222 + v15;
            if (v221 > v8 - v223) {
                v224 = v221;
                do {
                    *(uint8_t *)(v2 + v15) = *(uint8_t *)(v223 + v2);
                    v225 = v223 + 1;
                    v15 = v15 + 1;
                    v223 = v225 != v8 ? v225 : 0;
                    v224 = v224 - 1;
                } while (v224 != 0);
                v3 = v20;
                v20 = v19;
                v19 = v18;
                v18 = v119;
            } else {
                v226 = (void *)(v2 + v15);
                v227 = v226;
                do {
                    *(uint8_t *)v227 = *(uint8_t *)(v227 + v222);
                    v227 = v227 + 1;
                } while ((uint64_t)v227 != v221 + (uint64_t)v226);
                v15 = v15 + v221;
                v3 = v20;
                v20 = v19;
                v19 = v18;
                v18 = v119;
            }
        } else {
            v228 = (void *)v4 + 640;
            *(uint16_u *)v23 = (uint16_t)((2048 - (uint32_t)v24) >> 5) + v24;
            if (v10 != 0 || v9 != v10) {
                v228 = (void *)v228 + ((uint64_t)(shl32((*(uint8_t *)((v15 == 0 ? v8 : v15) + v2 - 1) + (v10 << 8)) & v7, v5) * 3) << 1);
            }
            v6 = v10 + 1;
            if ((uint32_t)v11 > 6) {
                v229 = (uint64_t)*(uint8_t *)((v15 < v18 ? v8 : 0) - v18 + v15 + v2) << 1;
                v230 = v229 & 0x100;
                v231 = (void *)v228 + ((uint64_t)(v230 + 257) << 1);
                v232 = *(uint16_u *)v231;
                if (v25 > 0xffffff) {
                    v233 = v25;
                } else {
                    v233 = v25 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v234 = (v233 >> 11) * v232;
                if (v14 >= v234) {
                    v235 = v232 - (v232 >> 5);
                    v236 = v230;
                    v237 = 3;
                    v238 = v233 - v234;
                    v14 = v14 - v234;
                } else {
                    v239 = 2048 - (uint32_t)v232;
                    v235 = (uint16_t)(v239 >> 5) + v232;
                    v236 = v230 ^ 0x100;
                    v237 = 2;
                    v238 = v234;
                }
                *(uint16_u *)v231 = v235;
                v240 = (v229 << 1) & (uint32_t)v236;
                v241 = (void *)v228 + ((uint64_t)((uint32_t)(v240 + v236) + v237) << 1);
                v242 = *(uint16_u *)v241;
                if (v238 <= 0xffffff) {
                    v238 = v238 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v243 = v237 << 1;
                v244 = (v238 >> 11) * v242;
                if (v14 >= v244) {
                    v245 = v242 - (v242 >> 5);
                    v246 = v240;
                    v247 = v243 + 1;
                    v248 = v238 - v244;
                    v14 = v14 - v244;
                } else {
                    v249 = 2048 - (uint32_t)v242;
                    v245 = (uint16_t)(v249 >> 5) + v242;
                    v246 = (uint32_t)v236 ^ v240;
                    v247 = v243;
                    v248 = v244;
                }
                *(uint16_u *)v241 = v245;
                v250 = (v229 << 2) & (uint32_t)v246;
                v251 = (void *)v228 + ((uint64_t)((uint32_t)(v250 + v246) + v247) << 1);
                v252 = *(uint16_u *)v251;
                if (v248 <= 0xffffff) {
                    v248 = v248 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v253 = v247 << 1;
                v254 = (v248 >> 11) * v252;
                if (v14 >= v254) {
                    v255 = v252 - (v252 >> 5);
                    v256 = v250;
                    v257 = v253 + 1;
                    v258 = v248 - v254;
                    v14 = v14 - v254;
                } else {
                    v259 = 2048 - (uint32_t)v252;
                    v255 = (uint16_t)(v259 >> 5) + v252;
                    v256 = (uint32_t)v246 ^ v250;
                    v257 = v253;
                    v258 = v254;
                }
                *(uint16_u *)v251 = v255;
                v260 = (v229 << 3) & (uint32_t)v256;
                v261 = (void *)v228 + ((uint64_t)((uint32_t)(v260 + v256) + v257) << 1);
                v262 = *(uint16_u *)v261;
                if (v258 <= 0xffffff) {
                    v258 = v258 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v263 = v257 << 1;
                v264 = (v258 >> 11) * v262;
                if (v14 >= v264) {
                    v265 = v262 - (v262 >> 5);
                    v266 = v260;
                    v267 = v263 + 1;
                    v268 = v258 - v264;
                    v14 = v14 - v264;
                } else {
                    v269 = 2048 - (uint32_t)v262;
                    v265 = (uint16_t)(v269 >> 5) + v262;
                    v266 = (uint32_t)v256 ^ v260;
                    v267 = v263;
                    v268 = v264;
                }
                *(uint16_u *)v261 = v265;
                v270 = (v229 << 4) & (uint32_t)v266;
                v271 = (void *)v228 + ((uint64_t)((uint32_t)(v270 + v266) + v267) << 1);
                v272 = *(uint16_u *)v271;
                if (v268 <= 0xffffff) {
                    v268 = v268 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v273 = v267 << 1;
                v274 = (v268 >> 11) * v272;
                if (v14 >= v274) {
                    v275 = v272 - (v272 >> 5);
                    v276 = v270;
                    v277 = v273 + 1;
                    v278 = v268 - v274;
                    v14 = v14 - v274;
                } else {
                    v279 = 2048 - (uint32_t)v272;
                    v275 = (uint16_t)(v279 >> 5) + v272;
                    v276 = (uint32_t)v266 ^ v270;
                    v277 = v273;
                    v278 = v274;
                }
                *(uint16_u *)v271 = v275;
                v280 = (v229 << 5) & (uint32_t)v276;
                v281 = (void *)v228 + ((uint64_t)((uint32_t)(v280 + v276) + v277) << 1);
                v282 = *(uint16_u *)v281;
                if (v278 <= 0xffffff) {
                    v278 = v278 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v283 = v277 << 1;
                v284 = (v278 >> 11) * v282;
                if (v14 >= v284) {
                    v285 = v282 - (v282 >> 5);
                    v286 = v280;
                    v287 = v283 + 1;
                    v288 = v278 - v284;
                    v14 = v14 - v284;
                } else {
                    v289 = 2048 - (uint32_t)v282;
                    v285 = (uint16_t)(v289 >> 5) + v282;
                    v286 = (uint32_t)v276 ^ v280;
                    v287 = v283;
                    v288 = v284;
                }
                *(uint16_u *)v281 = v285;
                v290 = (v229 << 6) & (uint32_t)v286;
                v291 = (void *)v228 + ((uint64_t)((uint32_t)(v290 + v286) + v287) << 1);
                v292 = *(uint16_u *)v291;
                if (v288 <= 0xffffff) {
                    v288 = v288 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v293 = v287 << 1;
                v294 = (v288 >> 11) * v292;
                if (v14 >= v294) {
                    v295 = v292 - (v292 >> 5);
                    v296 = v290;
                    v297 = v293 + 1;
                    v298 = v288 - v294;
                    v14 = v14 - v294;
                } else {
                    v299 = 2048 - (uint32_t)v292;
                    v295 = (uint16_t)(v299 >> 5) + v292;
                    v296 = (uint32_t)v286 ^ v290;
                    v297 = v293;
                    v298 = v294;
                }
                *(uint16_u *)v291 = v295;
                v300 = (void *)v228 + ((uint64_t)(((v229 << 7) & v296) + v296 + (uint32_t)v297) << 1);
                v301 = *(uint16_u *)v300;
                if (v298 <= 0xffffff) {
                    v298 = v298 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v11 = (uint32_t)v11 - ((uint32_t)v11 < 10 ? (uint32_t)3 : 6);
                v302 = v297 << 1;
                v303 = (v298 >> 11) * v301;
                if (v14 >= v303) {
                    *(uint16_u *)v300 = v301 - (v301 >> 5);
                    *(uint8_t *)(v15 + v2) = v302 + 1;
                    v15 = v15 + 1;
                    v12 = v298 - v303;
                    v14 = v14 - v303;
                } else {
                    *(uint16_u *)v300 = (uint16_t)((2048 - (uint32_t)v301) >> 5) + v301;
                    *(uint8_t *)(v15 + v2) = v302;
                    v15 = v15 + 1;
                    v12 = v303;
                }
            } else {
                v304 = v228->f0x2_16;
                v11 = (uint32_t)v11 - ((uint32_t)v11 < 4 ? (uint32_t)v11 : 3);
                if (v25 > 0xffffff) {
                    v305 = v25;
                } else {
                    v305 = v25 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v306 = (v305 >> 11) * v304;
                if (v14 >= v306) {
                    v307 = v304 - (v304 >> 5);
                    v308 = 6;
                    v309 = v305 - v306;
                    v14 = v14 - v306;
                } else {
                    v310 = 2048 - (uint32_t)v304;
                    v307 = (uint16_t)(v310 >> 5) + v304;
                    v308 = 4;
                    v309 = v306;
                }
                v228->f0x2_16 = v307;
                v311 = v308 + (uint64_t)v228;
                v312 = *(uint16_u *)v311;
                if (v309 <= 0xffffff) {
                    v309 = v309 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v313 = (v309 >> 11) * v312;
                if (v14 >= v313) {
                    v314 = v312 - (v312 >> 5);
                    v315 = (uint32_t)v308 + 1;
                    v316 = v309 - v313;
                    v14 = v14 - v313;
                } else {
                    v317 = 2048 - (uint32_t)v312;
                    v314 = (uint16_t)(v317 >> 5) + v312;
                    v315 = (uint32_t)v308;
                    v316 = v313;
                }
                *(uint16_u *)v311 = v314;
                v318 = (void *)v228 + ((uint64_t)(uint32_t)v315 << 1);
                v319 = *(uint16_u *)v318;
                if (v316 <= 0xffffff) {
                    v316 = v316 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v320 = v315 << 1;
                v321 = (v316 >> 11) * v319;
                if (v14 >= v321) {
                    v322 = v319 - (v319 >> 5);
                    v323 = v320 + 1;
                    v324 = v316 - v321;
                    v14 = v14 - v321;
                } else {
                    v325 = 2048 - (uint32_t)v319;
                    v322 = (uint16_t)(v325 >> 5) + v319;
                    v323 = v320;
                    v324 = v321;
                }
                *(uint16_u *)v318 = v322;
                v326 = (void *)v228 + (v323 << 1);
                v327 = *(uint16_u *)v326;
                if (v324 <= 0xffffff) {
                    v324 = v324 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v328 = (uint32_t)v323 << 1;
                v329 = (v324 >> 11) * v327;
                if (v14 >= v329) {
                    v330 = v327 - (v327 >> 5);
                    v331 = v328 + 1;
                    v332 = v324 - v329;
                    v14 = v14 - v329;
                } else {
                    v333 = 2048 - (uint32_t)v327;
                    v330 = (uint16_t)(v333 >> 5) + v327;
                    v331 = v328;
                    v332 = v329;
                }
                *(uint16_u *)v326 = v330;
                v334 = (void *)v228 + (v331 << 1);
                v335 = *(uint16_u *)v334;
                if (v332 <= 0xffffff) {
                    v332 = v332 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v336 = (uint32_t)v331 << 1;
                v337 = (v332 >> 11) * v335;
                if (v14 >= v337) {
                    v338 = v335 - (v335 >> 5);
                    v339 = v336 + 1;
                    v340 = v332 - v337;
                    v14 = v14 - v337;
                } else {
                    v341 = 2048 - (uint32_t)v335;
                    v338 = (uint16_t)(v341 >> 5) + v335;
                    v339 = v336;
                    v340 = v337;
                }
                *(uint16_u *)v334 = v338;
                v342 = (void *)v228 + (v339 << 1);
                v343 = *(uint16_u *)v342;
                if (v340 <= 0xffffff) {
                    v340 = v340 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v344 = (uint32_t)v339 << 1;
                v345 = (v340 >> 11) * v343;
                if (v14 >= v345) {
                    v346 = v343 - (v343 >> 5);
                    v347 = v344 + 1;
                    v348 = v340 - v345;
                    v14 = v14 - v345;
                } else {
                    v349 = 2048 - (uint32_t)v343;
                    v346 = (uint16_t)(v349 >> 5) + v343;
                    v347 = v344;
                    v348 = v345;
                }
                *(uint16_u *)v342 = v346;
                v350 = (void *)v228 + (v347 << 1);
                v351 = *(uint16_u *)v350;
                if (v348 <= 0xffffff) {
                    v348 = v348 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v352 = (uint32_t)v347 << 1;
                v353 = (v348 >> 11) * v351;
                if (v14 >= v353) {
                    v354 = v351 - (v351 >> 5);
                    v355 = v352 + 1;
                    v356 = v348 - v353;
                    v14 = v14 - v353;
                } else {
                    v357 = 2048 - (uint32_t)v351;
                    v354 = (uint16_t)(v357 >> 5) + v351;
                    v355 = v352;
                    v356 = v353;
                }
                *(uint16_u *)v350 = v354;
                v358 = (void *)v228 + (v355 << 1);
                v359 = *(uint16_u *)v358;
                if (v356 <= 0xffffff) {
                    v356 = v356 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v360 = (uint32_t)v355 << 1;
                v361 = (v356 >> 11) * v359;
                if (v14 >= v361) {
                    *(uint16_u *)v358 = v359 - (v359 >> 5);
                    *(uint8_t *)(v15 + v2) = v360 + 1;
                    v15 = v15 + 1;
                    v12 = v356 - v361;
                    v14 = v14 - v361;
                } else {
                    *(uint16_u *)v358 = (uint16_t)((2048 - (uint32_t)v359) >> 5) + v359;
                    *(uint8_t *)(v15 + v2) = v360;
                    v15 = v15 + 1;
                    v12 = v361;
                }
            }
        }
        v10 = v6;
        v16 = v3;
    L_b234:
        if (v15 >= a2 || (uint64_t)v13 >= a3) break;
    }
    if (v12 <= 0xffffff) {
        v14 = (v14 << 8) | *(uint8_t *)v13;
        v13 = v13 + 1;
        v12 = v12 << 8;
    }
    a1->f0x3c_32 = v14;
    a1->f0x48_32 = v18;
    a1->f0x54_32 = v3;
    a1->f0x30_64 = (uint64_t)v13;
    a1->f0x38_32 = v12;
    a1->f0x5c_32 = v17;
    a1->f0x40_32 = v6;
    a1->f0x4c_32 = v19;
    a1->f0x50_32 = v20;
    a1->f0x58_32 = v11;
    v217 = 0;
    a1->f0x28_64 = v15;
    return v217;
}

void sub_145602f50(struct s_145602f50_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6, v9;
    uint64_t v2, v3, v4, v7, v8;

    v1 = a1->f0x5c_32;
    if (v1 - 1 > 272) {
        return;
    }
    v2 = a1->f0x28_64;
    v3 = a2 - v2;
    v4 = a1->f0x48_32;
    v5 = v3 >= v1 ? v1 : (uint32_t)v3;
    if (a1->f0x44_32 == 0) {
        v6 = a1->f0x4_32;
        if (v6 - a1->f0x40_32 <= v5) {
            a1->f0x44_32 = v6;
        }
    }
    a1->f0x40_32 = a1->f0x40_32 + v5;
    a1->f0x5c_32 = v1 - v5;
    v7 = a1->f0x18_64;
    v8 = a1->f0x20_64;
    v9 = v5;
    while (v9 != 0) {
        *(uint8_t *)(v7 + v2) = *(uint8_t *)((v2 < v4 ? v8 : 0) - v4 + v2 + v7);
        v2 = v2 + 1;
        v9 = v9 - 1;
    }
    a1->f0x28_64 = v2;
    return;
}

int32_t sub_145602fe0(struct s_145602fe0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v10, v11, v12, v15, v16;
    uint32_t v3, v6, v7, v8, v9, v13, v14, v17;

    for (;;) {
        if (a1->f0x44_32 != 0) {
            v1 = a2;
        } else {
            v2 = a1->f0x28_64;
            v3 = a1->f0x40_32;
            v4 = a1->f0x4_32 - v3;
            if (a2 - v2 <= v4) {
                v1 = a2;
            } else {
                v1 = v4 + v2;
            }
            if (v3 == 0 && a1->f0x3c_32 > 0xbffffbff) {
                v5 = 1;
                break;
            }
        }
        v5 = sub_145601a10(a1, v1, a3);
        if ((uint32_t)v5 != 0) break;
        v6 = a1->f0x44_32;
        if (v6 != 0) {
            v7 = v6;
        } else {
            v8 = a1->f0x4_32;
            if (a1->f0x40_32 < v8) {
                v7 = 0;
            } else {
                a1->f0x44_32 = v8;
                v7 = v8;
            }
        }
        v9 = a1->f0x5c_32;
        if (v9 - 1 > 272) goto continue_1456030e4;
        v10 = a1->f0x28_64;
        v11 = a1->f0x48_32;
        v12 = a2 - v10;
        v13 = v12 >= v9 ? v9 : (uint32_t)v12;
        if (v7 == 0) {
            v14 = a1->f0x4_32;
            if (v14 - a1->f0x40_32 <= v13) {
                a1->f0x44_32 = v14;
            }
        }
        a1->f0x40_32 = a1->f0x40_32 + v13;
        a1->f0x5c_32 = v9 - v13;
        v15 = a1->f0x18_64;
        v16 = a1->f0x20_64;
        v17 = v13;
        while (v17 != 0) {
            *(uint8_t *)(v15 + v10) = *(uint8_t *)((v10 < v11 ? v16 : 0) - v11 + v10 + v15);
            v10 = v10 + 1;
            v17 = v17 - 1;
        }
        a1->f0x28_64 = v10;
    continue_1456030e4:
        if (a1->f0x28_64 >= a2 || a1->f0x30_64 >= a3 || a1->f0x5c_32 >= 274) {
            return 0;
        }
    }
    return v5;
}

int32_t sub_145603120(struct s_145603120_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v6, v7, v8, v10, v12, v17, v18, v19, v20, v21, v22, v23, v27, v28, v30, v31,
        v32, v33, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86;
    uint64_t v2, v9, v14, v24, v25, v26, v29, v69, v84;
    uint8_t v3, v15, v16;
    void *v11, *v13, *v40, *v67;
    bool v34;
    struct s_145603120_32 *v52;

    v1 = a1->f0x38_32;
    v2 = (uint64_t)a2 + a3;
    v3 = a1->f0x2_8;
    v4 = a1->f0x40_32;
    v5 = a1->f0x3c_32;
    if (v1 > 0xffffff) {
        v6 = v1;
        v7 = v5;
    } else {
        if ((uint64_t)a2 >= v2) {
            return 0;
        }
        v6 = v1 << 8;
        v7 = (v5 << 8) | *(uint8_t *)a2;
        a2 = a2 + 1;
    }
    v8 = a1->f0x58_32;
    v9 = a1->f0x10_64;
    v10 = (v3 > 31 ? v4 : v4 & (shl32(1, v3) - 1)) << 4;
    v11 = (void *)(v9 + ((uint64_t)(v8 + v10) << 1));
    v12 = *(uint16_u *)(v11 - 512) * (v6 >> 11);
    if (v7 < v12) {
        v13 = (void *)(v9 + 640);
        if (a1->f0x44_32 != 0 || v4 != 0) {
            v14 = a1->f0x28_64;
            if (v14 == 0) {
                v14 = a1->f0x20_64;
            }
            v15 = a1->f0x1_8;
            v16 = a1->f0x0_8;
            v13 = v13 + ((uint64_t)((((v15 > 31 ? v4 : v4 & (shl32(1, v15) - 1)) << (v16 & 0x1f)) + ((uint32_t)*(uint8_t *)(v14 + a1->f0x18_64 - 1) >> ((8 - v16) & 0x1f))) * 768) << 1);
        }
        if (v8 <= 6) {
            v17 = v12;
            v18 = 1;
            for (;;) {
                if (v17 <= 0xffffff) {
                    if ((uint64_t)a2 >= v2) {
                        return 0;
                    }
                    v17 = v17 << 8;
                    v7 = (v7 << 8) | *(uint8_t *)a2;
                    a2 = a2 + 1;
                }
                v19 = v18 << 1;
                v20 = *(uint16_u *)(v13 + ((uint64_t)v18 << 1)) * (v17 >> 11);
                if (v7 >= v20) {
                    v18 = v19 + 1;
                    v17 = v17 - v20;
                    v7 = v7 - v20;
                } else {
                    v18 = v19;
                    v17 = v20;
                }
                if (v18 >= 256) {
                    v21 = 1;
                    v22 = v21;
                    v23 = 0;
                    if (v17 <= 0xffffff) {
                        v22 = (uint64_t)a2 >= v2 ? v23 : v22;
                    }
                    return v22;
                }
            }
        }
        v24 = a1->f0x48_32;
        v25 = a1->f0x28_64;
        if (v25 >= v24) {
            v26 = 0;
        } else {
            v26 = a1->f0x20_64;
        }
        v17 = v12;
        v27 = *(uint8_t *)(v25 - v24 + a1->f0x18_64 + v26);
        v28 = 256;
        v29 = 1;
        for (;;) {
            if (v17 <= 0xffffff) {
                if ((uint64_t)a2 >= v2) {
                    return 0;
                }
                v17 = v17 << 8;
                v7 = (v7 << 8) | *(uint8_t *)a2;
                a2 = a2 + 1;
            }
            v30 = v27 << 1;
            v31 = v28 & v30;
            v32 = (uint32_t)v29 << 1;
            v33 = *(uint16_u *)(v13 + ((uint64_t)((uint32_t)(v31 + v29) + v28) << 1)) * (v17 >> 11);
            v34 = v7 >= v33;
            v35 = v34 ? v32 + 1 : v32;
            v17 = v34 ? v17 - v33 : v33;
            if (v35 > 255) {
                v21 = 1;
                v22 = v21;
                v23 = 0;
                if (v17 <= 0xffffff) {
                    v22 = (uint64_t)a2 >= v2 ? v23 : v22;
                }
                return v22;
            }
            v7 = v34 ? v7 - v33 : v7;
            v27 = v30;
            v28 = v34 ? v31 : v28 ^ v31;
            v29 = v35;
        }
    }
    v36 = v6 - v12;
    v37 = v7 - v12;
    if (v36 > 0xffffff) {
        v38 = v36;
        v39 = v37;
    } else {
        if ((uint64_t)a2 >= v2) {
            return 0;
        }
        v38 = v36 << 8;
        v39 = (v37 << 8) | *(uint8_t *)a2;
        a2 = a2 + 1;
    }
    v40 = (void *)(v9 + ((uint64_t)v8 << 1));
    v41 = *(uint16_u *)(v40 + 32) * (v38 >> 11);
    if (v39 >= v41) {
        v42 = v38 - v41;
        v43 = v39 - v41;
        if (v42 > 0xffffff) {
            v44 = v42;
            v45 = v43;
        } else {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v44 = v42 << 8;
            v45 = (v43 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v46 = *(uint16_u *)(v40 + 56) * (v44 >> 11);
        if (v45 >= v46) {
            v47 = v44 - v46;
            v48 = v45 - v46;
            if (v47 > 0xffffff) {
                v49 = v47;
                v39 = v48;
            } else {
                if ((uint64_t)a2 >= v2) {
                    return 0;
                }
                v49 = v47 << 8;
                v39 = (v48 << 8) | *(uint8_t *)a2;
                a2 = a2 + 1;
            }
            v50 = *(uint16_u *)(v40 + 80) * (v49 >> 11);
            if (v39 < v50) {
                v51 = v50;
                v52 = (struct s_145603120_32 *)(v9 - 2560);
                v53 = 12;
                v22 = 3;
            } else {
                v54 = v49 - v50;
                v55 = v39 - v50;
                if (v54 > 0xffffff) {
                    v56 = v54;
                    v39 = v55;
                } else {
                    if ((uint64_t)a2 >= v2) {
                        return 0;
                    }
                    v56 = v54 << 8;
                    v39 = (v55 << 8) | *(uint8_t *)a2;
                    a2 = a2 + 1;
                }
                v57 = *(uint16_u *)(v40 + 104) * (v56 >> 11);
                if (v39 >= v57) {
                    v58 = v57;
                    v51 = v56 - v58;
                    v39 = v39 - v58;
                    v52 = (struct s_145603120_32 *)(v9 - 2560);
                    v53 = 12;
                    v22 = 3;
                } else {
                    v51 = v57;
                    v52 = (struct s_145603120_32 *)(v9 - 2560);
                    v53 = 12;
                    v22 = 3;
                }
            }
        } else {
            if (v46 > 0xffffff) {
                v59 = v46;
            } else {
                if ((uint64_t)a2 >= v2) {
                    return 0;
                }
                v59 = v46 << 8;
                v45 = (v45 << 8) | *(uint8_t *)a2;
                a2 = a2 + 1;
            }
            v60 = *(uint16_u *)(v11 - 3072) * (v59 >> 11);
            if (v45 < v60) {
                if (v60 > 0xffffff || (uint64_t)a2 < v2) {
                    return 3;
                }
                return 0;
            }
            v61 = v60;
            v51 = v59 - v61;
            v39 = v45 - v61;
            v52 = (struct s_145603120_32 *)(v9 - 2560);
            v53 = 12;
            v22 = 3;
        }
    } else {
        v51 = v41;
        v52 = (struct s_145603120_32 *)(v9 - 1536);
        v53 = 0;
        v22 = 2;
    }
    if (v51 <= 0xffffff) {
        if ((uint64_t)a2 >= v2) {
            return 0;
        }
        v51 = v51 << 8;
        v39 = (v39 << 8) | *(uint8_t *)a2;
        a2 = a2 + 1;
    }
    v62 = (v51 >> 11) * v52->f0x0_16;
    if (v39 >= v62) {
        v63 = v51 - v62;
        v64 = v39 - v62;
        if (v63 > 0xffffff) {
            v65 = v63;
            v39 = v64;
        } else {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v65 = v63 << 8;
            v39 = (v64 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v66 = v52->f0x10_16 * (v65 >> 11);
        if (v39 >= v66) {
            v17 = v65 - v66;
            v39 = v39 - v66;
            v67 = (void *)v52 + 512;
            v68 = 256;
            v69 = 16;
        } else {
            v17 = v66;
            v67 = (void *)v52 + (((uint64_t)v10 + 8) << 1);
            v68 = 8;
            v69 = 8;
        }
    } else {
        v17 = v62;
        v67 = (void *)v52 + ((uint64_t)v10 << 1);
        v68 = 8;
        v69 = 0;
    }
    v70 = 1;
    do {
        if (v17 <= 0xffffff) {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v17 = v17 << 8;
            v39 = (v39 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v71 = v70 << 1;
        v72 = *(uint16_u *)(v67 + ((uint64_t)v70 << 1)) * (v17 >> 11);
        if (v39 >= v72) {
            v70 = v71 + 1;
            v17 = v17 - v72;
            v39 = v39 - v72;
        } else {
            v70 = v71;
            v17 = v72;
        }
    } while (v70 < v68);
    if (v53 > 3) {
        v23 = 0;
        if (v17 <= 0xffffff) {
            v22 = (uint64_t)a2 >= v2 ? v23 : v22;
        }
        return v22;
    }
    v73 = v70 - v68 + v69;
    v74 = 1;
    do {
        if (v17 <= 0xffffff) {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v17 = v17 << 8;
            v39 = (v39 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v75 = v74 << 1;
        v76 = *(uint16_u *)(((uint64_t)((v73 < 3 ? v73 : 3) << 6) << 1) + v9 + ((uint64_t)v74 << 1) + 128) * (v17 >> 11);
        if (v39 >= v76) {
            v74 = v75 + 1;
            v17 = v17 - v76;
            v39 = v39 - v76;
        } else {
            v74 = v75;
            v17 = v76;
        }
    } while (v74 < 64);
    v77 = v74 - 64;
    if (v77 < 4) {
        v23 = 0;
        if (v17 <= 0xffffff) {
            v22 = (uint64_t)a2 >= v2 ? v23 : v22;
        }
        return v22;
    }
    v78 = v77 >> 1;
    v79 = v78 - 1;
    if (v77 > 13) {
        v80 = v78 - 5;
        do {
            if (v17 > 0xffffff) goto continue_b92;
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v17 = v17 << 8;
            v39 = (v39 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        continue_b92:
            v81 = v17 >> 1;
            v39 = v39 - ((((v39 - v81) >> 31) - 1) & v81);
            v17 = v81;
            v80 = v80 - 1;
        } while (v80 != 0);
        v17 = v81;
        v82 = 4;
    } else {
        v9 = v9 + ((uint64_t)(((v77 & 1) | 2) << ((uint8_t)v79 & 0x1f)) << 1) - 3328;
        v82 = v79;
    }
    v83 = 1;
    v84 = 1;
    for (;;) {
        if (v17 <= 0xffffff) {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v17 = v17 << 8;
            v39 = (v39 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v85 = *(uint16_u *)(v9 + ((uint64_t)v83 << 1)) * (v17 >> 11);
        v86 = v84 << 1;
        if (v39 >= v85) {
            v17 = v17 - v85;
            v39 = v39 - v85;
            v83 = v83 + v86;
        } else {
            v17 = v85;
            v83 = v83 + (uint32_t)v84;
        }
        if (v82 == 1) break;
        v84 = v86;
        v82 = v82 - 1;
    }
    v23 = 0;
    if (v17 <= 0xffffff) {
        v22 = (uint64_t)a2 >= v2 ? v23 : v22;
    }
    return v22;
}

void sub_145603730(uint64_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint8_t shadow_0[8];
    uint64_t shadow_1;
    uint64_t shadow_3;

    shadow_3 = a4 << 1;
    shadow_1 = a2 - 5;
    sub_1456017c0(a3, &shadow_3, a1 + 5, &shadow_1, a1, 5, 0, shadow_0, &g_145f458a0);
    return;
}

void sub_145603790(void *a1)
{
    sub_145647120(a1); return;
}

uint64_t sub_1456037a0(void *a1, void *a2)
{
    uint64_t v1, v4;
    struct s_14560abb0_1 *v2;
    void *v3;
    uint64_t shadow_0;

    v1 = sub_145601240();
    if ((uint32_t)v1 != 0x21a4eec3) {
        return v1;
    }
    if (a1 == NULL) {
        return 0x6916c251;
    }
    if ((((uint32_t)*(uint8_t *)(a1 + 3) << 24) | (((((uint32_t)*(uint8_t *)(a1 + 2) << 8) | *(uint8_t *)(a1 + 1)) << 8) | *(uint8_t *)a1)) != 0x6280d0d3) {
        return 0x32b1e47d;
    }
    if (a2 == NULL) {
        return 0x13cb9b47;
    }
    v2 = (struct s_14560abb0_1 *)sub_145647110(1336);
    *(ptr_u *)a2 = v2;
    if (v2 == NULL) {
        return 0x1ee42511;
    }
    sub_14560abb0(a1 + 4, v2);
    shadow_0 = (uint64_t)a1 + 281;
    sub_145601180(&shadow_0, (void *)v2 + 536, 258);
    v3 = (void *)v2 + 800;
    v4 = 2;
    for (;;) {
        *(v256_u *)v3 = *(v256_u *)v2;
        *(v256_u *)(v3 + 32) = *(v256_u *)((void *)v2 + 32);
        *(v256_u *)(v3 + 64) = *(v256_u *)((void *)v2 + 64);
        *(v256_u *)(v3 + 96) = *(v256_u *)((void *)v2 + 96);
        *(v256_u *)(v3 + 128) = *(v256_u *)((void *)v2 + 128);
        *(v256_u *)(v3 + 160) = *(v256_u *)((void *)v2 + 160);
        *(v256_u *)(v3 + 192) = *(v256_u *)((void *)v2 + 192);
        *(v256_u *)(v3 + 224) = *(v256_u *)((void *)v2 + 224);
        if (v4 != 1) {
            v3 = v3 + 256;
            v2 = (void *)v2 + 256;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    *(v256_u *)(v3 + 248) = *(v256_u *)((void *)v2 + 248);
    return 0x21a4eec3;
}

uint64_t sub_145603940(struct s_14560a930_2 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_145601240();
    if ((uint32_t)v1 != 0x21a4eec3) {
        return v1;
    }
    if (a1 == NULL) {
        return 0x42728d79;
    }
    if (a3 != 0) {
        if (a2 == NULL) {
            return 0x690ecf3b;
        }
        sub_14560a930(a2, a3, a1);
    }
    return 0x21a4eec3;
}

uint64_t sub_1456039c0(struct s_1456039c0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v8, v9, v10, v13, v19;
    uint8_t v3, v4, v11, v12, v14, v15, v16, v17;
    uint32_t v5, v6, v7;
    void *v18;
    v256_t v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34;
    uint16_t v28;
    uint8_t local_538[64];
    uint8_t local_4f8[130];
    uint8_t local_468[131];
    uint8_t local_3d8[131];
    uint8_t local_348[131];
    uint8_t local_1b8[128];

    v1 = sub_145601240();
    if ((uint32_t)v1 != 0x21a4eec3) {
        return v1;
    }
    if (a3 != NULL) {
        if (a1 != NULL) {
            if (a2 != NULL) {
                if (a1->f0x1a8_8 != 0) {
                    a1->f0x1a8_8 = 0;
                    sub_14560c920(a1);
                    sub_14560a710((void *)a1 + 425, a1->f0x1f0_64, a1);
                    a1->f0x1f0_64 = 0;
                }
                sub_14560cc30(a1);
                sub_14560ce40((void *)a1 + 280, 32, local_4f8);
                sub_145604380(0x82000006225, local_4f8, local_4f8, local_3d8);
                v2 = 385;
                v3 = __clobbered_rcx;
                v4 = __clobbered_r8;
                do {
                    v5 = v2 - 128;
                    if (v5 > 257) {
                        v3 = 0;
                    } else {
                        v3 = *(uint8_t *)((void *)a1 + v5 + 536);
                    }
                    *(uint8_t *)(&local_468[48] + (uint32_t)v2 + 640) = v3;
                    v6 = v2 - 129;
                    if (v6 > 257) {
                        v4 = 0;
                    } else {
                        v4 = *(uint8_t *)((void *)a1 + v6 + 536);
                    }
                    v7 = (uint32_t)v2 - 2;
                    *(uint8_t *)(&local_468[48] + (uint32_t)(v2 - 1) + 640) = v4;
                    v2 = v7;
                } while (v7 > 127);
                *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b8[95] = v256(0, 0, 0, 0);
                *(uint8_t *)&local_1b8[127] = 3;
                *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
                sub_145604380(0x400082000003332, local_3d8, local_1b8, local_348);
                sub_1456069e0(local_348, &g_145fbd040, local_4f8);
                sub_145604380(0x820000028b4, local_4f8, local_4f8, local_3d8);
                sub_145604460(0xc07f000c04262, local_3d8, local_468);
                *(uint8_t *)&local_538[32] = *(uint8_t *)(a2 + 31);
                *(uint8_t *)&local_538[33] = *(uint8_t *)(a2 + 30);
                *(uint8_t *)&local_538[34] = *(uint8_t *)(a2 + 29);
                *(uint8_t *)&local_538[35] = *(uint8_t *)(a2 + 28);
                *(uint8_t *)&local_538[36] = *(uint8_t *)(a2 + 27);
                *(uint8_t *)&local_538[37] = *(uint8_t *)(a2 + 26);
                *(uint8_t *)&local_538[38] = *(uint8_t *)(a2 + 25);
                *(uint8_t *)&local_538[39] = *(uint8_t *)(a2 + 24);
                *(uint8_t *)&local_538[40] = *(uint8_t *)(a2 + 23);
                *(uint8_t *)&local_538[41] = *(uint8_t *)(a2 + 22);
                *(uint8_t *)&local_538[42] = *(uint8_t *)(a2 + 21);
                *(uint8_t *)&local_538[43] = *(uint8_t *)(a2 + 20);
                *(uint8_t *)&local_538[44] = *(uint8_t *)(a2 + 19);
                *(uint8_t *)&local_538[45] = *(uint8_t *)(a2 + 18);
                *(uint8_t *)&local_538[46] = *(uint8_t *)(a2 + 17);
                *(uint8_t *)&local_538[47] = *(uint8_t *)(a2 + 16);
                *(uint8_t *)&local_538[48] = *(uint8_t *)(a2 + 15);
                *(uint8_t *)&local_538[49] = *(uint8_t *)(a2 + 14);
                *(uint8_t *)&local_538[50] = *(uint8_t *)(a2 + 13);
                *(uint8_t *)&local_538[51] = *(uint8_t *)(a2 + 12);
                *(uint8_t *)&local_538[52] = *(uint8_t *)(a2 + 11);
                *(uint8_t *)&local_538[53] = *(uint8_t *)(a2 + 10);
                *(uint8_t *)&local_538[54] = *(uint8_t *)(a2 + 9);
                *(uint8_t *)&local_538[55] = *(uint8_t *)(a2 + 8);
                *(uint8_t *)&local_538[56] = *(uint8_t *)(a2 + 7);
                *(uint8_t *)&local_538[57] = *(uint8_t *)(a2 + 6);
                *(uint8_t *)&local_538[58] = *(uint8_t *)(a2 + 5);
                *(uint8_t *)&local_538[59] = *(uint8_t *)(a2 + 4);
                *(uint8_t *)&local_538[60] = *(uint8_t *)(a2 + 3);
                *(uint8_t *)&local_538[61] = *(uint8_t *)(a2 + 2);
                *(uint8_t *)&local_538[62] = *(uint8_t *)(a2 + 1);
                *(uint8_t *)&local_538[63] = *(uint8_t *)a2;
                v8 = 0;
                v9 = 0;
                do {
                    v9 = v9 + 6;
                    v10 = (uint64_t)*(uint8_t *)(local_538 + v8 + 32) * 3;
                    v11 = *(uint8_t *)(g_145fbd1d0 + v10);
                    v12 = *(uint8_t *)(g_145fbd4d0 + v10);
                    v13 = (uint64_t)&local_468[48] + v9;
                    *(uint8_t *)(v13 + 234) = v11 & 7;
                    *(uint8_t *)(v13 + 634) = v12 & 7;
                    *(uint8_t *)(v13 + 235) = v11 >> 3;
                    v14 = *(uint8_t *)(g_145fbd1d1 + v10);
                    *(uint8_t *)(v13 + 635) = v12 >> 3;
                    v15 = *(uint8_t *)(g_145fbd4d1 + v10);
                    *(uint8_t *)(v13 + 236) = v14 & 7;
                    *(uint8_t *)(v13 + 636) = v15 & 7;
                    *(uint8_t *)(v13 + 237) = v14 >> 3;
                    v16 = *(uint8_t *)(g_145fbd1d2 + v10);
                    *(uint8_t *)(v13 + 637) = v15 >> 3;
                    v17 = *(uint8_t *)(g_145fbd4d2 + v10);
                    *(uint8_t *)(v13 + 238) = v16 & 7;
                    *(uint8_t *)(v13 + 638) = v17 & 7;
                    *(uint8_t *)(v13 + 239) = v16 >> 3;
                    *(uint8_t *)(v13 + 639) = v17 >> 3;
                    v8 = v8 + 1;
                } while (v8 != 32);
                sub_145608ce0(local_348, local_4f8);
                sub_1456090c0(local_1b8, local_3d8);
                sub_145604380(0x82000000f26, local_4f8, local_3d8, local_348);
                v18 = (void *)a1 + 800;
                v19 = 2;
                for (;;) {
                    v20 = *(v256_u *)(v18 + 32);
                    *(v256_u *)a1 = *(v256_u *)v18;
                    v21 = *(v256_u *)(v18 + 64);
                    *(v256_u *)((void *)a1 + 32) = v20;
                    v22 = *(v256_u *)(v18 + 96);
                    *(v256_u *)((void *)a1 + 64) = v21;
                    v23 = *(v256_u *)(v18 + 128);
                    *(v256_u *)((void *)a1 + 96) = v22;
                    v24 = *(v256_u *)(v18 + 160);
                    *(v256_u *)((void *)a1 + 128) = v23;
                    v25 = *(v256_u *)(v18 + 192);
                    *(v256_u *)((void *)a1 + 160) = v24;
                    v26 = *(v256_u *)(v18 + 224);
                    *(v256_u *)((void *)a1 + 192) = v25;
                    *(v256_u *)((void *)a1 + 224) = v26;
                    if (v19 != 1) {
                        a1 = (void *)a1 + 256;
                        v18 = v18 + 256;
                        v19 = v19 - 1;
                    } else {
                        break;
                    }
                }
                *(v256_u *)((void *)a1 + 248) = *(v256_u *)(v18 + 248);
                sub_145604380(0x82000003d6e, local_348, local_468, local_4f8);
                v27 = *(v256_u *)&g_145f43ee0;
                v28 = *(uint16_u *)&local_4f8[128];
                *(v256_u *)local_468 = *(v256_u *)&g_145f43ec0;
                v29 = *(v256_u *)&g_145f43f00;
                *(v256_u *)&local_468[32] = v27;
                v30 = *(v256_u *)&g_145f43f20;
                *(v256_u *)&local_468[64] = v29;
                v31 = *(v256_u *)local_4f8;
                *(v256_u *)&local_468[96] = v30;
                v32 = *(v256_u *)&local_4f8[32];
                *(v256_u *)local_348 = v31;
                v33 = *(v256_u *)&local_4f8[64];
                *(v256_u *)&local_348[32] = v32;
                v34 = *(v256_u *)&local_4f8[96];
                *(uint16_u *)&local_348[128] = v28;
                *(v256_u *)&local_348[64] = v33;
                *(v256_u *)&local_348[96] = v34;
                *(uint8_t *)&local_468[130] = 0;
                *(uint8_t *)&local_348[130] = 7;
                *(uint16_u *)&local_468[128] = 1536;
                sub_145604380(0x83000000281, local_468, local_348, local_3d8);
                *(uint8_t *)a3 = *(uint8_t *)&local_3d8[130] != 1;
                v1 = 0x21a4eec3;
            } else {
                v1 = 0x59ca3029;
            }
        } else {
            v1 = 0x42728d79;
        }
    } else {
        v1 = 0x6b46f143;
    }
    return v1;
}

uint64_t sub_145603f60(void *a1, void *a2)
{
    uint64_t v1, v4;
    struct s_14560abb0_1 *v2;
    void *v3;
    uint64_t shadow_0;

    v1 = sub_145601240();
    if ((uint32_t)v1 != 0x21a4eec3) {
        return v1;
    }
    if (a1 == NULL) {
        return 0x6916c251;
    }
    if ((((uint32_t)*(uint8_t *)(a1 + 3) << 24) | (((((uint32_t)*(uint8_t *)(a1 + 2) << 8) | *(uint8_t *)(a1 + 1)) << 8) | *(uint8_t *)a1)) != 0x65f27725) {
        return 0x32b1e47d;
    }
    if (a2 == NULL) {
        return 0x7123b139;
    }
    v2 = (struct s_14560abb0_1 *)sub_145647110(1336);
    *(ptr_u *)a2 = v2;
    if (v2 == NULL) {
        return 0x1ee42511;
    }
    sub_14560abb0(a1 + 4, v2);
    shadow_0 = (uint64_t)a1 + 281;
    sub_145601180(&shadow_0, (void *)v2 + 536, 258);
    v3 = (void *)v2 + 800;
    v4 = 2;
    for (;;) {
        *(v256_u *)v3 = *(v256_u *)v2;
        *(v256_u *)(v3 + 32) = *(v256_u *)((void *)v2 + 32);
        *(v256_u *)(v3 + 64) = *(v256_u *)((void *)v2 + 64);
        *(v256_u *)(v3 + 96) = *(v256_u *)((void *)v2 + 96);
        *(v256_u *)(v3 + 128) = *(v256_u *)((void *)v2 + 128);
        *(v256_u *)(v3 + 160) = *(v256_u *)((void *)v2 + 160);
        *(v256_u *)(v3 + 192) = *(v256_u *)((void *)v2 + 192);
        *(v256_u *)(v3 + 224) = *(v256_u *)((void *)v2 + 224);
        if (v4 != 1) {
            v3 = v3 + 256;
            v2 = (void *)v2 + 256;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    *(v256_u *)(v3 + 248) = *(v256_u *)((void *)v2 + 248);
    return 0x21a4eec3;
}

uint64_t sub_145604100(struct s_145612ab0_2 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_145601240();
    if ((uint32_t)v1 != 0x21a4eec3) {
        return v1;
    }
    if (a1 == NULL) {
        return 0xbe4a3e8;
    }
    if (a3 != 0) {
        if (a2 == NULL) {
            return 0x690ecf3b;
        }
        sub_145612ab0(a2, a3, a1);
    }
    return 0x21a4eec3;
}

uint64_t sub_145604180(struct s_145613400_0 *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2;
    v256_t v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_28[32];

    v1 = sub_145601240();
    if ((uint32_t)v1 != 0x21a4eec3) {
        return v1;
    }
    if (a1 == NULL) {
        return 0xbe4a3e8;
    }
    if (a2 == NULL) {
        return 0x59ca3029;
    }
    sub_145613400(a1, (void *)a1 + 536, local_28);
    *(uint8_t *)a2 = *(uint8_t *)&local_28[31];
    *(uint8_t *)(a2 + 1) = *(uint8_t *)&local_28[30];
    *(uint8_t *)(a2 + 2) = *(uint8_t *)&local_28[29];
    *(uint8_t *)(a2 + 3) = *(uint8_t *)&local_28[28];
    *(uint8_t *)(a2 + 4) = *(uint8_t *)&local_28[27];
    *(uint8_t *)(a2 + 5) = *(uint8_t *)&local_28[26];
    *(uint8_t *)(a2 + 6) = *(uint8_t *)&local_28[25];
    *(uint8_t *)(a2 + 7) = *(uint8_t *)&local_28[24];
    *(uint8_t *)(a2 + 8) = *(uint8_t *)&local_28[23];
    *(uint8_t *)(a2 + 9) = *(uint8_t *)&local_28[22];
    *(uint8_t *)(a2 + 10) = *(uint8_t *)&local_28[21];
    *(uint8_t *)(a2 + 11) = *(uint8_t *)&local_28[20];
    *(uint8_t *)(a2 + 12) = *(uint8_t *)&local_28[19];
    *(uint8_t *)(a2 + 13) = *(uint8_t *)&local_28[18];
    *(uint8_t *)(a2 + 14) = *(uint8_t *)&local_28[17];
    *(uint8_t *)(a2 + 15) = *(uint8_t *)&local_28[16];
    *(uint8_t *)(a2 + 16) = *(uint8_t *)&local_28[15];
    *(uint8_t *)(a2 + 17) = *(uint8_t *)&local_28[14];
    *(uint8_t *)(a2 + 18) = *(uint8_t *)&local_28[13];
    *(uint8_t *)(a2 + 19) = *(uint8_t *)&local_28[12];
    *(uint8_t *)(a2 + 20) = *(uint8_t *)&local_28[11];
    *(uint8_t *)(a2 + 21) = *(uint8_t *)&local_28[10];
    *(uint8_t *)(a2 + 22) = *(uint8_t *)&local_28[9];
    *(uint8_t *)(a2 + 23) = *(uint8_t *)&local_28[8];
    *(uint8_t *)(a2 + 24) = *(uint8_t *)&local_28[7];
    *(uint8_t *)(a2 + 25) = *(uint8_t *)&local_28[6];
    *(uint8_t *)(a2 + 26) = *(uint8_t *)&local_28[5];
    *(uint8_t *)(a2 + 27) = *(uint8_t *)&local_28[4];
    *(uint8_t *)(a2 + 28) = *(uint8_t *)&local_28[3];
    *(uint8_t *)(a2 + 29) = *(uint8_t *)&local_28[2];
    *(uint8_t *)(a2 + 30) = *(uint8_t *)&local_28[1];
    *(uint8_t *)(a2 + 31) = *(uint8_t *)local_28;
    v2 = (void *)a1 + 800;
    v3 = 2;
    for (;;) {
        v4 = *(v256_u *)(v2 + 32);
        *(v256_u *)a1 = *(v256_u *)v2;
        v5 = *(v256_u *)(v2 + 64);
        *(v256_u *)((void *)a1 + 32) = v4;
        v6 = *(v256_u *)(v2 + 96);
        *(v256_u *)((void *)a1 + 64) = v5;
        v7 = *(v256_u *)(v2 + 128);
        *(v256_u *)((void *)a1 + 96) = v6;
        v8 = *(v256_u *)(v2 + 160);
        *(v256_u *)((void *)a1 + 128) = v7;
        v9 = *(v256_u *)(v2 + 192);
        *(v256_u *)((void *)a1 + 160) = v8;
        v10 = *(v256_u *)(v2 + 224);
        *(v256_u *)((void *)a1 + 192) = v9;
        *(v256_u *)((void *)a1 + 224) = v10;
        if (v3 != 1) {
            a1 = (void *)a1 + 256;
            v2 = v2 + 256;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    *(v256_u *)((void *)a1 + 248) = *(v256_u *)(v2 + 248);
    return 0x21a4eec3;
}

void sub_145604380(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v4, v9;
    uint32_t v2, v3, v5, v7, v8, v11;
    uint8_t v6, v10;

    v1 = (uint64_t)((uint32_t)a1 & 0x3fffff) + 0x145fb4e80;
    v2 = (uint32_t)(a1 >> 36) & 0x3fff;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(uint8_t *)(g_1467e2080 + (((((uint64_t)*(uint8_t *)(v4 + v1) << 3) ^ *(uint8_t *)(a3 + v4)) << 8) ^ *(uint8_t *)(a2 + v4) ^ (v5 & 0xf8)));
            *(uint8_t *)(a4 + v4) = v6 & 7;
            v7 = (uint32_t)v4 + 1;
            v4 = v7;
            v5 = v6;
        } while (v7 < v2);
        v3 = v6;
    }
    v8 = a1 >> 50;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = *(uint8_t *)(g_1467e2080 + (((((uint64_t)*(uint8_t *)(v9 + (v2 + v1)) << 3) ^ *(uint8_t *)(a3 + v2 + v9)) << 8) ^ (v3 & 0xf8)));
            *(uint8_t *)(a4 + v2 + v9) = v10 & 7;
            v11 = (uint32_t)v9 + 1;
            v9 = v11;
            v3 = v10;
        } while (v11 < v8);
    }
    return;
}

void sub_145604460(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v8, v9, v13;
    uint32_t v2, v3, v4, v6, v11, v12, v15;
    uint16_t v10, v14;

    v1 = (uint64_t)((uint32_t)a1 & 0x3fffff) + 0x145fb4e80;
    v2 = (uint32_t)(a1 >> 36) & 0x3fff;
    v3 = (uint32_t)(a1 >> 22) & 0x3fff;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v4 = 0;
        do {
            v6 = (uint32_t)v5 + 1;
            v4 = *(uint16_u *)(g_146e09530 + ((((uint64_t)*(uint8_t *)(v5 + v1) << 12) ^ *(uint8_t *)(v5 + a2) ^ (v4 & 0xff8)) << 1));
            v5 = v6;
        } while (v6 < v3);
    }
    v7 = v1 + v3;
    v8 = a2 + v3;
    if (v2 != 0) {
        v9 = 0;
        for (;;) {
            v10 = *(uint16_u *)(g_146e09530 + ((((uint64_t)*(uint8_t *)(v9 + v7) << 12) ^ *(uint8_t *)(v9 + v8) ^ (v4 & 0xff8)) << 1));
            *(uint8_t *)(v9 + a3) = (uint8_t)v10 & 7;
            v11 = (uint32_t)v9 + 1;
            if (v11 < v2) {
                v9 = v11;
                v4 = v10;
            } else {
                v4 = v10;
                break;
            }
        }
    }
    v12 = a1 >> 50;
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = *(uint16_u *)(g_146e09530 + ((((uint64_t)*(uint8_t *)(v13 + (v7 + v2)) << 12) ^ *(uint8_t *)(v13 + (v8 - (v3 - 2))) ^ v4) << 1));
            *(uint8_t *)(v13 + (v2 + a3)) = (uint8_t)v14 & 7;
            v15 = (uint32_t)v13 + 1;
            v13 = v15;
            v4 = v14;
        } while (v15 < v12);
    }
    return;
}

void sub_145604580(uint64_t a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v5, v7, v8, v12;
    uint32_t v2, v3, v4, v6, v10, v11, v14;
    uint8_t v9, v13;

    v1 = (uint64_t)((uint32_t)a1 & 0x3fffff) + 0x145fb4e80;
    v2 = (uint32_t)(a1 >> 36) & 0x3fff;
    v3 = (uint32_t)(a1 >> 22) & 0x3fff;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v4 = 0;
        do {
            v6 = (uint32_t)v5 + 1;
            v4 = *(uint8_t *)(g_1467e2080 + (((((uint64_t)*(uint8_t *)(v5 + v1) << 3) ^ *(uint8_t *)(a3 + v5)) << 8) ^ *(uint8_t *)(a2 + v5) ^ (v4 & 0xf8)));
            v5 = v6;
        } while (v6 < v3);
    }
    v7 = v1 + v3;
    if (v2 != 0) {
        v8 = 0;
        for (;;) {
            v9 = *(uint8_t *)(g_1467e2080 + (((((uint64_t)*(uint8_t *)(v8 + v7) << 3) ^ *(uint8_t *)(a3 + v3 + v8)) << 8) ^ *(uint8_t *)(a2 + v3 + v8) ^ (v4 & 0xf8)));
            *(uint8_t *)(v8 + a4) = v9 & 7;
            v10 = (uint32_t)v8 + 1;
            if (v10 < v2) {
                v8 = v10;
                v4 = v9;
            } else {
                v4 = v9;
                break;
            }
        }
    }
    v11 = a1 >> 50;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = *(uint8_t *)(g_1467e2080 + (((uint64_t)*(uint8_t *)(v12 + (v2 + v7)) << 11) ^ (v4 & 0xf8)));
            *(uint8_t *)(v12 + (v2 + a4)) = v13 & 7;
            v14 = (uint32_t)v12 + 1;
            v12 = v14;
            v4 = v13;
        } while (v14 < v11);
    }
    return;
}

void sub_1456046b0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_e8[66];
    uint8_t local_98[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[6];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_52[6];
    uint8_t local_4c[6];
    uint8_t local_46[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];

    sub_145604380(0x60000015d1, a1, a1, local_98);
    v1 = a1 + 6;
    sub_145604380(0x6000004d50, v1, v1, local_88);
    v2 = a1 + 12;
    sub_145604380(0x6000004d50, v2, v2, local_82);
    v3 = a1 + 18;
    sub_145604380(0x6000004d50, v3, v3, local_7c);
    v4 = a1 + 24;
    sub_145604380(0x6000004d50, v4, v4, local_76);
    v5 = a1 + 30;
    sub_145604380(0x6000004d50, v5, v5, local_70);
    v6 = a1 + 36;
    sub_145604380(0x6000004d50, v6, v6, local_6a);
    v7 = a1 + 42;
    sub_145604380(0x6000004d50, v7, v7, local_64);
    v8 = a1 + 48;
    sub_145604380(0x6000004d50, v8, v8, local_5e);
    v9 = a1 + 54;
    sub_145604380(0x6000004d50, v9, v9, local_58);
    v10 = a1 + 60;
    sub_145604380(0x6000004d50, v10, v10, local_52);
    v11 = a1 + 66;
    sub_145604380(0x6000004d50, v11, v11, local_4c);
    v12 = a1 + 72;
    sub_145604380(0x6000004d50, v12, v12, local_46);
    v13 = a1 + 78;
    sub_145604380(0x6000004d50, v13, v13, local_40);
    v14 = a1 + 84;
    sub_145604380(0x6000004d50, v14, v14, local_3a);
    v15 = a1 + 90;
    sub_145604380(0x6000004d50, v15, v15, local_34);
    *(uint32_u *)local_e8 = *(uint32_u *)local_98;
    *(uint16_u *)&local_e8[4] = *(uint16_u *)&local_98[4];
    *(uint32_u *)&local_e8[6] = *(uint32_u *)&local_88[2];
    *(uint32_u *)&local_e8[10] = *(uint32_u *)&local_82[2];
    *(uint32_u *)&local_e8[14] = *(uint32_u *)&local_7c[2];
    *(uint32_u *)&local_e8[18] = *(uint32_u *)&local_76[2];
    *(uint32_u *)&local_e8[22] = *(uint32_u *)&local_70[2];
    *(uint32_u *)&local_e8[26] = *(uint32_u *)&local_6a[2];
    *(uint32_u *)&local_e8[30] = *(uint32_u *)&local_64[2];
    *(uint32_u *)&local_e8[34] = *(uint32_u *)&local_5e[2];
    *(uint32_u *)&local_e8[38] = *(uint32_u *)&local_58[2];
    *(uint32_u *)&local_e8[42] = *(uint32_u *)&local_52[2];
    *(uint32_u *)&local_e8[46] = *(uint32_u *)&local_4c[2];
    *(uint32_u *)&local_e8[50] = *(uint32_u *)&local_46[2];
    *(uint32_u *)&local_e8[54] = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_e8[58] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_e8[62] = *(uint32_u *)&local_34[2];
    sub_145604380(0x42000005f8e, local_e8, local_e8, a2);
    return;
}

void sub_1456048c0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_e8[66];
    uint8_t local_98[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[6];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_52[6];
    uint8_t local_4c[6];
    uint8_t local_46[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];

    sub_145604380(0x60000049ea, a1, a1, local_98);
    v1 = a1 + 6;
    sub_145604380(0x60000007e3, v1, v1, local_88);
    v2 = a1 + 12;
    sub_145604380(0x60000007e3, v2, v2, local_82);
    v3 = a1 + 18;
    sub_145604380(0x60000007e3, v3, v3, local_7c);
    v4 = a1 + 24;
    sub_145604380(0x60000007e3, v4, v4, local_76);
    v5 = a1 + 30;
    sub_145604380(0x60000007e3, v5, v5, local_70);
    v6 = a1 + 36;
    sub_145604380(0x60000007e3, v6, v6, local_6a);
    v7 = a1 + 42;
    sub_145604380(0x60000007e3, v7, v7, local_64);
    v8 = a1 + 48;
    sub_145604380(0x60000007e3, v8, v8, local_5e);
    v9 = a1 + 54;
    sub_145604380(0x60000007e3, v9, v9, local_58);
    v10 = a1 + 60;
    sub_145604380(0x60000007e3, v10, v10, local_52);
    v11 = a1 + 66;
    sub_145604380(0x60000007e3, v11, v11, local_4c);
    v12 = a1 + 72;
    sub_145604380(0x60000007e3, v12, v12, local_46);
    v13 = a1 + 78;
    sub_145604380(0x60000007e3, v13, v13, local_40);
    v14 = a1 + 84;
    sub_145604380(0x60000007e3, v14, v14, local_3a);
    v15 = a1 + 90;
    sub_145604380(0x60000007e3, v15, v15, local_34);
    *(uint32_u *)local_e8 = *(uint32_u *)local_98;
    *(uint16_u *)&local_e8[4] = *(uint16_u *)&local_98[4];
    *(uint32_u *)&local_e8[6] = *(uint32_u *)&local_88[2];
    *(uint32_u *)&local_e8[10] = *(uint32_u *)&local_82[2];
    *(uint32_u *)&local_e8[14] = *(uint32_u *)&local_7c[2];
    *(uint32_u *)&local_e8[18] = *(uint32_u *)&local_76[2];
    *(uint32_u *)&local_e8[22] = *(uint32_u *)&local_70[2];
    *(uint32_u *)&local_e8[26] = *(uint32_u *)&local_6a[2];
    *(uint32_u *)&local_e8[30] = *(uint32_u *)&local_64[2];
    *(uint32_u *)&local_e8[34] = *(uint32_u *)&local_5e[2];
    *(uint32_u *)&local_e8[38] = *(uint32_u *)&local_58[2];
    *(uint32_u *)&local_e8[42] = *(uint32_u *)&local_52[2];
    *(uint32_u *)&local_e8[46] = *(uint32_u *)&local_4c[2];
    *(uint32_u *)&local_e8[50] = *(uint32_u *)&local_46[2];
    *(uint32_u *)&local_e8[54] = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_e8[58] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_e8[62] = *(uint32_u *)&local_34[2];
    sub_145604380(0x42000006a5b, local_e8, local_e8, a2);
    return;
}

void sub_145604ad0(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v8;
    uint64_t v2;
    uint8_t v4, v6;
    uint8_t local_78[4];
    uint8_t local_74[4];
    uint8_t local_70[24];
    uint8_t local_58[24];

    sub_145604380(0x12000002e3d, a1, a1, local_58);
    sub_145604460(0xc00f000c01a08, local_58, local_70);
    *(uint32_u *)a2 = 0;
    v1 = 32;
    v2 = 0;
    v3 = 0;
    do {
        sub_145604380(0x4000001062, local_70, local_70, local_78);
        if (v1 >= 5) {
            sub_145604580(0x801000080491c, local_70, local_70, local_70);
        }
        sub_145604380(0x40000061a3, local_78, local_78, local_74);
        v4 = *(uint8_t *)(g_145fbbf80 + (((uint32_t)*(uint8_t *)&local_74[3] << 3) ^ (uint64_t)*(uint8_t *)&local_74[2]));
        v5 = ((uint8_t)v2 & 1) != 0 ? (uint32_t)(v4 >> 4) : (uint32_t)(v4 & 0xf);
        if (v1 > 3) {
            v6 = v5;
            v1 = v1 - 4;
        } else {
            v6 = (shl8(1, (uint8_t)v1 & 0x1f) - 1) & (uint8_t)v5;
            v1 = 0;
        }
        v7 = ((uint32_t)v6 << ((uint8_t)(v2 << 2) & 0x1f)) | v3;
        v8 = (uint32_t)v2 + 1;
        *(uint32_u *)a2 = v7;
        v2 = v8;
        v3 = v7;
    } while (v8 < 8);
    return;
}

void sub_145604c40(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v8;
    uint8_t v6, v7, v9, v10, v11, v12;
    uint8_t local_78[6];
    uint8_t local_72[12];
    uint8_t local_66[6];
    uint8_t local_60[6];
    uint8_t local_5a[6];
    uint8_t local_54[6];
    uint8_t local_4e[6];
    uint8_t local_48[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];
    uint8_t local_18[8];

    v1 = *(uint32_u *)a1;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (uint32_t)v3 + 1;
        v5 = (uint64_t)(uint8_t)(v1 >> ((uint8_t)(v3 << 3) & 0x1f)) * 3;
        v6 = *(uint8_t *)(g_145fbbfc0 + v5);
        v7 = *(uint8_t *)(g_145fbc2c0 + v5);
        v8 = (uint64_t)local_18 + v2 * 6;
        *(uint8_t *)(v8 - 96) = v6 & 7;
        *(uint8_t *)(v8 - 72) = v7 & 7;
        *(uint8_t *)(v8 - 95) = v6 >> 3;
        v9 = *(uint8_t *)(g_145fbbfc1 + v5);
        *(uint8_t *)(v8 - 71) = v7 >> 3;
        v10 = *(uint8_t *)(g_145fbc2c1 + v5);
        *(uint8_t *)(v8 - 94) = v9 & 7;
        *(uint8_t *)(v8 - 70) = v10 & 7;
        *(uint8_t *)(v8 - 93) = v9 >> 3;
        v11 = *(uint8_t *)(g_145fbbfc2 + v5);
        *(uint8_t *)(v8 - 69) = v10 >> 3;
        v12 = *(uint8_t *)(g_145fbc2c2 + v5);
        *(uint8_t *)(v8 - 92) = v11 & 7;
        *(uint8_t *)(v8 - 68) = v12 & 7;
        *(uint8_t *)(v8 - 91) = v11 >> 3;
        *(uint8_t *)(v8 - 67) = v12 >> 3;
        v2 = v2 + 1;
        v3 = v4;
    } while (v4 < 4);
    sub_145604380(0x6000005075, local_78, local_78, local_48);
    sub_145604380(0x6000005d34, local_72, local_72, local_40);
    sub_145604380(0x6000005d34, &local_72[6], &local_72[6], local_3a);
    sub_145604380(0x6000005d34, local_66, local_66, local_34);
    *(uint32_u *)local_78 = *(uint32_u *)local_48;
    *(uint16_u *)&local_78[4] = *(uint16_u *)&local_48[4];
    *(uint32_u *)local_72 = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_72[4] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_72[8] = *(uint32_u *)&local_34[2];
    sub_145604580(0x40012000005666, local_78, local_78, a2);
    sub_145604380(0x600000241c, local_60, local_60, local_48);
    sub_145604380(0x6000004210, local_5a, local_5a, local_40);
    sub_145604380(0x6000004210, local_54, local_54, local_3a);
    sub_145604380(0x6000004210, local_4e, local_4e, local_34);
    *(uint32_u *)local_78 = *(uint32_u *)local_48;
    *(uint16_u *)&local_78[4] = *(uint16_u *)&local_48[4];
    *(uint32_u *)local_72 = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_72[4] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_72[8] = *(uint32_u *)&local_34[2];
    sub_145604580(0x400120000062e7, local_78, local_78, a3);
    return;
}

void sub_145604eb0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v8;
    uint32_t v4;
    uint8_t v6, v7, v9, v10, v11, v12;
    uint8_t local_b8[6];
    uint8_t local_b2[12];
    uint8_t local_a6[12];
    uint32_t local_9a;
    uint8_t local_94[6];
    uint8_t local_8e[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[5];
    uint8_t local_5f[1];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_4a[6];
    uint8_t local_44[6];
    uint8_t local_3e[6];
    uint8_t local_38[6];
    uint8_t local_32[6];
    uint8_t local_2c[6];

    v1 = *(uint64_u *)a1;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (uint32_t)v3 + 1;
        v5 = (uint64_t)(uint8_t)(v1 >> ((uint8_t)(v3 << 3) & 0x3f)) * 3;
        v6 = *(uint8_t *)(g_145fbc5c0 + v5);
        v7 = *(uint8_t *)(g_145fbc8c0 + v5);
        v8 = (uint64_t)local_5f + v2 * 6;
        *(uint8_t *)(v8 - 89) = v6 & 7;
        *(uint8_t *)(v8 - 41) = v7 & 7;
        *(uint8_t *)(v8 - 88) = v6 >> 3;
        v9 = *(uint8_t *)(g_145fbc5c1 + v5);
        *(uint8_t *)(v8 - 40) = v7 >> 3;
        v10 = *(uint8_t *)(g_145fbc8c1 + v5);
        *(uint8_t *)(v8 - 87) = v9 & 7;
        *(uint8_t *)(v8 - 39) = v10 & 7;
        *(uint8_t *)(v8 - 86) = v9 >> 3;
        v11 = *(uint8_t *)(g_145fbc5c2 + v5);
        *(uint8_t *)(v8 - 38) = v10 >> 3;
        v12 = *(uint8_t *)(g_145fbc8c2 + v5);
        *(uint8_t *)(v8 - 85) = v11 & 7;
        *(uint8_t *)(v8 - 37) = v12 & 7;
        *(uint8_t *)(v8 - 84) = v11 >> 3;
        *(uint8_t *)(v8 - 36) = v12 >> 3;
        v2 = v2 + 1;
        v3 = v4;
    } while (v4 < 8);
    sub_145604380(0x6000001719, local_b8, local_b8, local_58);
    sub_145604380(0x600000425c, local_b2, local_b2, local_50);
    sub_145604380(0x600000425c, &local_b2[6], &local_b2[6], local_4a);
    sub_145604380(0x600000425c, local_a6, local_a6, local_44);
    sub_145604380(0x600000425c, &local_a6[6], &local_a6[6], local_3e);
    sub_145604380(0x600000425c, &local_9a, &local_9a, local_38);
    sub_145604380(0x600000425c, local_94, local_94, local_32);
    sub_145604380(0x600000425c, local_8e, local_8e, local_2c);
    *(uint32_u *)local_b8 = *(uint32_u *)local_58;
    *(uint16_u *)&local_b8[4] = *(uint16_u *)&local_58[4];
    *(uint32_u *)local_b2 = *(uint32_u *)&local_50[2];
    *(uint32_u *)&local_b2[4] = *(uint32_u *)&local_4a[2];
    *(uint32_u *)&local_b2[8] = *(uint32_u *)&local_44[2];
    *(uint32_u *)local_a6 = *(uint32_u *)&local_3e[2];
    *(uint32_u *)&local_a6[4] = *(uint32_u *)&local_38[2];
    *(uint32_u *)&local_a6[8] = *(uint32_u *)&local_32[2];
    local_9a = *(uint32_u *)&local_2c[2];
    sub_145604580(0x80022000000dc8, local_b8, local_b8, a2);
    sub_145604380(0x6000005e24, local_88, local_88, local_58);
    sub_145604380(0x600000556f, local_82, local_82, local_50);
    sub_145604380(0x600000556f, local_7c, local_7c, local_4a);
    sub_145604380(0x600000556f, local_76, local_76, local_44);
    sub_145604380(0x600000556f, local_70, local_70, local_3e);
    sub_145604380(0x600000556f, local_6a, local_6a, local_38);
    sub_145604380(0x600000556f, local_64, local_64, local_32);
    sub_145604380(0x600000556f, local_5e, local_5e, local_2c);
    *(uint32_u *)local_b8 = *(uint32_u *)local_58;
    *(uint16_u *)&local_b8[4] = *(uint16_u *)&local_58[4];
    *(uint32_u *)local_b2 = *(uint32_u *)&local_50[2];
    *(uint32_u *)&local_b2[4] = *(uint32_u *)&local_4a[2];
    *(uint32_u *)&local_b2[8] = *(uint32_u *)&local_44[2];
    *(uint32_u *)local_a6 = *(uint32_u *)&local_3e[2];
    *(uint32_u *)&local_a6[4] = *(uint32_u *)&local_38[2];
    *(uint32_u *)&local_a6[8] = *(uint32_u *)&local_32[2];
    local_9a = *(uint32_u *)&local_2c[2];
    sub_145604580(0x80022000005b9c, local_b8, local_b8, a3);
    return;
}

void sub_145605200(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_d8[66];
    uint8_t local_88[34];
    uint8_t local_60[40];

    v1 = a5;
    *(uint8_t *)&local_88[33] = *(uint8_t *)(a2 + 17);
    *(uint8_t *)&local_88[32] = *(uint8_t *)(a2 + 16);
    *(uint8_t *)&local_88[31] = *(uint8_t *)(a2 + 15);
    *(uint8_t *)&local_88[30] = *(uint8_t *)(a2 + 14);
    *(uint8_t *)&local_88[29] = *(uint8_t *)(a2 + 13);
    *(uint8_t *)&local_88[28] = *(uint8_t *)(a2 + 12);
    *(uint8_t *)&local_88[27] = *(uint8_t *)(a2 + 11);
    *(uint8_t *)&local_88[26] = *(uint8_t *)(a2 + 10);
    *(uint8_t *)&local_88[25] = *(uint8_t *)(a2 + 9);
    *(uint8_t *)&local_88[24] = *(uint8_t *)(a2 + 8);
    *(uint8_t *)&local_88[23] = *(uint8_t *)(a2 + 7);
    *(uint8_t *)&local_88[22] = *(uint8_t *)(a2 + 6);
    *(uint8_t *)&local_88[21] = *(uint8_t *)(a2 + 5);
    *(uint8_t *)&local_88[20] = *(uint8_t *)(a2 + 4);
    *(uint8_t *)&local_88[19] = *(uint8_t *)(a2 + 3);
    *(uint8_t *)&local_88[18] = *(uint8_t *)(a2 + 2);
    *(uint8_t *)&local_88[17] = *(uint8_t *)(a2 + 1);
    *(uint8_t *)&local_88[16] = *(uint8_t *)a2;
    *(uint32_u *)&local_88[12] = 0x3000000;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    sub_145604380(0x40012000000673, a1, local_88, local_60);
    *(uint8_t *)&local_d8[33] = *(uint8_t *)(a4 + 17);
    *(uint8_t *)&local_d8[32] = *(uint8_t *)(a4 + 16);
    *(uint8_t *)&local_d8[31] = *(uint8_t *)(a4 + 15);
    *(uint8_t *)&local_d8[30] = *(uint8_t *)(a4 + 14);
    *(uint8_t *)&local_d8[29] = *(uint8_t *)(a4 + 13);
    *(uint8_t *)&local_d8[28] = *(uint8_t *)(a4 + 12);
    *(uint8_t *)&local_d8[27] = *(uint8_t *)(a4 + 11);
    *(uint8_t *)&local_d8[26] = *(uint8_t *)(a4 + 10);
    *(uint8_t *)&local_d8[25] = *(uint8_t *)(a4 + 9);
    *(uint8_t *)&local_d8[24] = *(uint8_t *)(a4 + 8);
    *(uint8_t *)&local_d8[23] = *(uint8_t *)(a4 + 7);
    *(uint8_t *)&local_d8[22] = *(uint8_t *)(a4 + 6);
    *(uint8_t *)&local_d8[21] = *(uint8_t *)(a4 + 5);
    *(uint8_t *)&local_d8[20] = *(uint8_t *)(a4 + 4);
    *(uint8_t *)&local_d8[19] = *(uint8_t *)(a4 + 3);
    *(uint8_t *)&local_d8[18] = *(uint8_t *)(a4 + 2);
    *(uint8_t *)&local_d8[17] = *(uint8_t *)(a4 + 1);
    *(uint8_t *)&local_d8[16] = *(uint8_t *)a4;
    *(uint32_u *)&local_d8[12] = 0x3000000;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_145604380(0x40012000006717, a3, local_d8, local_88);
    *(uint8_t *)&local_d8[65] = *(uint8_t *)&local_88[33];
    *(uint8_t *)&local_d8[64] = *(uint8_t *)&local_88[32];
    *(uint8_t *)&local_d8[63] = *(uint8_t *)&local_88[31];
    *(uint8_t *)&local_d8[62] = *(uint8_t *)&local_88[30];
    *(uint8_t *)&local_d8[61] = *(uint8_t *)&local_88[29];
    *(uint8_t *)&local_d8[60] = *(uint8_t *)&local_88[28];
    *(uint8_t *)&local_d8[59] = *(uint8_t *)&local_88[27];
    *(uint8_t *)&local_d8[58] = *(uint8_t *)&local_88[26];
    *(uint8_t *)&local_d8[57] = *(uint8_t *)&local_88[25];
    *(uint8_t *)&local_d8[56] = *(uint8_t *)&local_88[24];
    *(uint8_t *)&local_d8[55] = *(uint8_t *)&local_88[23];
    *(uint8_t *)&local_d8[54] = *(uint8_t *)&local_88[22];
    *(uint8_t *)&local_d8[53] = *(uint8_t *)&local_88[21];
    *(uint8_t *)&local_d8[52] = *(uint8_t *)&local_88[20];
    *(uint8_t *)&local_d8[51] = *(uint8_t *)&local_88[19];
    *(uint8_t *)&local_d8[50] = *(uint8_t *)&local_88[18];
    *(uint8_t *)&local_d8[49] = *(uint8_t *)&local_88[17];
    *(uint8_t *)&local_d8[48] = *(uint8_t *)&local_88[16];
    *(uint8_t *)&local_d8[47] = *(uint8_t *)&local_88[15];
    *(uint8_t *)&local_d8[46] = *(uint8_t *)&local_88[14];
    *(uint8_t *)&local_d8[45] = *(uint8_t *)&local_88[13];
    *(uint8_t *)&local_d8[44] = *(uint8_t *)&local_88[12];
    *(uint8_t *)&local_d8[43] = *(uint8_t *)&local_88[11];
    *(uint8_t *)&local_d8[42] = *(uint8_t *)&local_88[10];
    *(uint8_t *)&local_d8[41] = *(uint8_t *)&local_88[9];
    *(uint8_t *)&local_d8[40] = *(uint8_t *)&local_88[8];
    *(uint8_t *)&local_d8[39] = *(uint8_t *)&local_88[7];
    *(uint8_t *)&local_d8[38] = *(uint8_t *)&local_88[6];
    *(uint8_t *)&local_d8[37] = *(uint8_t *)&local_88[5];
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_88[4];
    *(uint8_t *)&local_d8[35] = *(uint8_t *)&local_88[3];
    *(uint8_t *)&local_d8[34] = *(uint8_t *)&local_88[2];
    *(uint8_t *)&local_d8[33] = *(uint8_t *)&local_88[1];
    *(uint8_t *)&local_d8[32] = *(uint8_t *)local_88;
    *(uint8_t *)&local_d8[31] = 3;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)&local_d8[15] = 0;
    sub_145604380(0x80022000002d95, local_60, local_d8, v1);
    return;
}

void sub_1456054b0(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t v1, v5, v7, v9, v11, v13, v15, v17, v19;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v21;
    uint8_t v3;
    uint8_t local_a8[32];
    uint8_t local_88[64];

    v1 = 113;
    do {
        v2 = v1 - 64;
        if (v2 > 49) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)(a2 + v2);
        }
        *(uint8_t *)(local_a8 + (uint32_t)v1 + 32) = v3;
        v4 = v1 - 65;
        if (v4 > 49) {
            v5 = (r9 & 0xffffffffffffff00) | 0;
        } else {
            v5 = *(uint8_t *)(a2 + v4);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 1) + 32) = v5;
        v6 = v1 - 66;
        if (v6 > 49) {
            v7 = (v5 & 0xffffffffffffff00) | 0;
        } else {
            v7 = *(uint8_t *)(a2 + v6);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 2) + 32) = v7;
        v8 = v1 - 67;
        if (v8 > 49) {
            v9 = (v7 & 0xffffffffffffff00) | 0;
        } else {
            v9 = *(uint8_t *)(a2 + v8);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 3) + 32) = v9;
        v10 = v1 - 68;
        if (v10 > 49) {
            v11 = (v9 & 0xffffffffffffff00) | 0;
        } else {
            v11 = *(uint8_t *)(a2 + v10);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 4) + 32) = v11;
        v12 = v1 - 69;
        if (v12 > 49) {
            v13 = (v11 & 0xffffffffffffff00) | 0;
        } else {
            v13 = *(uint8_t *)(a2 + v12);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 5) + 32) = v13;
        v14 = v1 - 70;
        if (v14 > 49) {
            v15 = (v13 & 0xffffffffffffff00) | 0;
        } else {
            v15 = *(uint8_t *)(a2 + v14);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 6) + 32) = v15;
        v16 = v1 - 71;
        if (v16 > 49) {
            v17 = (v15 & 0xffffffffffffff00) | 0;
        } else {
            v17 = *(uint8_t *)(a2 + v16);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 7) + 32) = v17;
        v18 = v1 - 72;
        if (v18 > 49) {
            v19 = (v17 & 0xffffffffffffff00) | 0;
        } else {
            v19 = *(uint8_t *)(a2 + v18);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 8) + 32) = v19;
        v20 = v1 - 73;
        if (v20 > 49) {
            r9 = (v19 & 0xffffffffffffff00) | 0;
        } else {
            r9 = *(uint8_t *)(a2 + v20);
        }
        v21 = (uint32_t)v1 - 10;
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 9) + 32) = r9;
        v1 = v21;
    } while (v21 > 63);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[31] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_88[63] = 6;
    sub_145604380(0xc004200000070b, a1, local_88, a3);
    return;
}

void sub_145605610(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3;
    void *v2, *v4;
    uint8_t v5;
    uint8_t local_108[50];
    uint8_t local_d0[40];
    uint8_t local_a8[64];
    uint8_t local_68[80];

    v1 = a8;
    sub_145605200(a1, a2, a3, a4, local_68);
    v2 = (void *)a6;
    v3 = a5;
    *(uint32_u *)&local_108[12] = 0x3000000;
    *(uint8_t *)&local_108[33] = *(uint8_t *)(v2 + 17);
    *(uint8_t *)&local_108[32] = *(uint8_t *)(v2 + 16);
    *(uint8_t *)&local_108[31] = *(uint8_t *)(v2 + 15);
    *(uint8_t *)&local_108[30] = *(uint8_t *)(v2 + 14);
    *(uint8_t *)&local_108[29] = *(uint8_t *)(v2 + 13);
    *(uint8_t *)&local_108[28] = *(uint8_t *)(v2 + 12);
    *(uint8_t *)&local_108[27] = *(uint8_t *)(v2 + 11);
    *(uint8_t *)&local_108[26] = *(uint8_t *)(v2 + 10);
    *(uint8_t *)&local_108[25] = *(uint8_t *)(v2 + 9);
    *(uint8_t *)&local_108[24] = *(uint8_t *)(v2 + 8);
    *(uint8_t *)&local_108[23] = *(uint8_t *)(v2 + 7);
    *(uint8_t *)&local_108[22] = *(uint8_t *)(v2 + 6);
    *(uint8_t *)&local_108[21] = *(uint8_t *)(v2 + 5);
    *(uint8_t *)&local_108[20] = *(uint8_t *)(v2 + 4);
    *(uint8_t *)&local_108[19] = *(uint8_t *)(v2 + 3);
    *(uint8_t *)&local_108[18] = *(uint8_t *)(v2 + 2);
    *(uint8_t *)&local_108[17] = *(uint8_t *)(v2 + 1);
    *(uint8_t *)&local_108[16] = *(uint8_t *)v2;
    *(uint64_u *)local_108 = 0;
    *(uint32_u *)&local_108[8] = 0;
    sub_145604380(0x40012000005041, v3, local_108, local_d0);
    v4 = (void *)a7;
    *(uint8_t *)&local_108[49] = *(uint8_t *)(v4 + 17);
    *(uint8_t *)&local_108[48] = *(uint8_t *)(v4 + 16);
    *(uint8_t *)&local_108[47] = *(uint8_t *)(v4 + 15);
    *(uint8_t *)&local_108[46] = *(uint8_t *)(v4 + 14);
    *(uint8_t *)&local_108[45] = *(uint8_t *)(v4 + 13);
    *(uint8_t *)&local_108[44] = *(uint8_t *)(v4 + 12);
    *(uint8_t *)&local_108[43] = *(uint8_t *)(v4 + 11);
    *(uint8_t *)&local_108[42] = *(uint8_t *)(v4 + 10);
    *(uint8_t *)&local_108[41] = *(uint8_t *)(v4 + 9);
    *(uint8_t *)&local_108[40] = *(uint8_t *)(v4 + 8);
    *(uint8_t *)&local_108[39] = *(uint8_t *)(v4 + 7);
    *(uint8_t *)&local_108[38] = *(uint8_t *)(v4 + 6);
    *(uint8_t *)&local_108[37] = *(uint8_t *)(v4 + 5);
    *(uint8_t *)&local_108[36] = *(uint8_t *)(v4 + 4);
    *(uint8_t *)&local_108[35] = *(uint8_t *)(v4 + 3);
    *(uint8_t *)&local_108[34] = *(uint8_t *)(v4 + 2);
    *(uint8_t *)&local_108[33] = *(uint8_t *)(v4 + 1);
    v5 = *(uint8_t *)v4;
    *(uint128_u *)local_108 = 0;
    *(uint8_t *)&local_108[32] = v5;
    *(uint8_t *)&local_108[31] = 6;
    *(uint128_u *)&local_108[15] = 0;
    sub_145604380(0x40022000005b6a, local_d0, local_108, local_a8);
    sub_1456054b0(local_68, local_a8, v1);
    return;
}

void sub_145605800(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;
    uint16_t v46;
    uint8_t local_358[18];
    uint8_t local_346[18];
    uint8_t local_334[18];
    uint8_t local_322[18];
    uint8_t local_310[18];
    uint8_t local_2fe[18];
    uint8_t local_2ec[18];
    uint8_t local_2da[18];
    uint8_t local_2c8[18];
    uint8_t local_2b6[18];
    uint8_t local_2a4[18];
    uint8_t local_292[18];
    uint8_t local_280[18];
    uint8_t local_26e[18];
    uint8_t local_25c[18];
    uint8_t local_24a[18];
    uint8_t local_238[18];
    uint8_t local_226[18];
    uint8_t local_214[18];
    uint8_t local_202[18];
    uint8_t local_1f0[18];
    uint8_t local_1de[18];
    uint8_t local_1cc[18];
    uint8_t local_1ba[18];
    uint8_t local_1a8[386];

    sub_145604380(0x182000005378, a1, a1, local_1a8);
    v1 = *(uint64_u *)&local_1a8[16];
    *(uint128_u *)local_358 = *(uint128_u *)local_1a8;
    v2 = *(uint64_u *)&local_1a8[24];
    *(uint16_u *)&local_358[16] = v1;
    *(uint64_u *)local_346 = v1;
    v3 = *(uint64_u *)&local_1a8[32];
    *(uint64_u *)&local_346[8] = v2;
    v4 = *(uint64_u *)&local_1a8[40];
    *(uint16_u *)&local_346[16] = v3;
    *(uint64_u *)local_334 = v3;
    v5 = *(uint64_u *)&local_1a8[48];
    *(uint64_u *)&local_334[8] = v4;
    v6 = *(uint64_u *)&local_1a8[56];
    *(uint16_u *)&local_334[16] = v5;
    *(uint64_u *)local_322 = v5;
    v7 = *(uint64_u *)&local_1a8[64];
    *(uint64_u *)&local_322[8] = v6;
    v8 = *(uint64_u *)&local_1a8[72];
    *(uint16_u *)&local_322[16] = v7;
    *(uint64_u *)local_310 = v7;
    v9 = *(uint64_u *)&local_1a8[80];
    *(uint64_u *)&local_310[8] = v8;
    v10 = *(uint64_u *)&local_1a8[88];
    *(uint16_u *)&local_310[16] = v9;
    *(uint64_u *)local_2fe = v9;
    v11 = *(uint64_u *)&local_1a8[96];
    *(uint64_u *)&local_2fe[8] = v10;
    v12 = *(uint64_u *)&local_1a8[104];
    *(uint16_u *)&local_2fe[16] = v11;
    *(uint64_u *)local_2ec = v11;
    v13 = *(uint64_u *)&local_1a8[112];
    *(uint64_u *)&local_2ec[8] = v12;
    v14 = *(uint64_u *)&local_1a8[120];
    *(uint16_u *)&local_2ec[16] = v13;
    *(uint64_u *)local_2da = v13;
    v15 = *(uint64_u *)&local_1a8[128];
    *(uint64_u *)&local_2da[8] = v14;
    v16 = *(uint64_u *)&local_1a8[136];
    *(uint16_u *)&local_2da[16] = v15;
    *(uint64_u *)local_2c8 = v15;
    v17 = *(uint64_u *)&local_1a8[144];
    *(uint64_u *)&local_2c8[8] = v16;
    v18 = *(uint64_u *)&local_1a8[152];
    *(uint16_u *)&local_2c8[16] = v17;
    *(uint64_u *)local_2b6 = v17;
    v19 = *(uint64_u *)&local_1a8[160];
    *(uint64_u *)&local_2b6[8] = v18;
    v20 = *(uint64_u *)&local_1a8[168];
    *(uint16_u *)&local_2b6[16] = v19;
    *(uint64_u *)local_2a4 = v19;
    v21 = *(uint64_u *)&local_1a8[176];
    *(uint64_u *)&local_2a4[8] = v20;
    v22 = *(uint64_u *)&local_1a8[184];
    *(uint16_u *)&local_2a4[16] = v21;
    *(uint64_u *)local_292 = v21;
    v23 = *(uint64_u *)&local_1a8[192];
    *(uint64_u *)&local_292[8] = v22;
    v24 = *(uint64_u *)&local_1a8[200];
    *(uint16_u *)&local_292[16] = v23;
    *(uint64_u *)local_280 = v23;
    v25 = *(uint64_u *)&local_1a8[208];
    *(uint64_u *)&local_280[8] = v24;
    v26 = *(uint64_u *)&local_1a8[216];
    *(uint16_u *)&local_280[16] = v25;
    *(uint64_u *)local_26e = v25;
    v27 = *(uint64_u *)&local_1a8[224];
    *(uint64_u *)&local_26e[8] = v26;
    v28 = *(uint64_u *)&local_1a8[232];
    *(uint16_u *)&local_26e[16] = v27;
    *(uint64_u *)local_25c = v27;
    v29 = *(uint64_u *)&local_1a8[240];
    *(uint64_u *)&local_25c[8] = v28;
    *(uint16_u *)&local_25c[16] = v29;
    *(uint64_u *)local_24a = v29;
    v30 = *(uint64_u *)&local_1a8[256];
    *(uint64_u *)&local_24a[8] = *(uint64_u *)&local_1a8[248];
    v31 = *(uint64_u *)&local_1a8[264];
    *(uint16_u *)&local_24a[16] = v30;
    *(uint64_u *)local_238 = v30;
    v32 = *(uint64_u *)&local_1a8[272];
    *(uint64_u *)&local_238[8] = v31;
    v33 = *(uint64_u *)&local_1a8[280];
    *(uint16_u *)&local_238[16] = v32;
    *(uint64_u *)local_226 = v32;
    v34 = *(uint64_u *)&local_1a8[288];
    *(uint64_u *)&local_226[8] = v33;
    v35 = *(uint64_u *)&local_1a8[296];
    *(uint16_u *)&local_226[16] = v34;
    *(uint64_u *)local_214 = v34;
    v36 = *(uint64_u *)&local_1a8[304];
    *(uint64_u *)&local_214[8] = v35;
    v37 = *(uint64_u *)&local_1a8[312];
    *(uint16_u *)&local_214[16] = v36;
    *(uint64_u *)local_202 = v36;
    v38 = *(uint64_u *)&local_1a8[320];
    *(uint64_u *)&local_202[8] = v37;
    v39 = *(uint64_u *)&local_1a8[328];
    *(uint16_u *)&local_202[16] = v38;
    *(uint64_u *)local_1f0 = v38;
    v40 = *(uint64_u *)&local_1a8[336];
    *(uint64_u *)&local_1f0[8] = v39;
    v41 = *(uint64_u *)&local_1a8[344];
    *(uint16_u *)&local_1f0[16] = v40;
    *(uint64_u *)local_1de = v40;
    v42 = *(uint64_u *)&local_1a8[352];
    *(uint64_u *)&local_1de[8] = v41;
    v43 = *(uint64_u *)&local_1a8[360];
    *(uint16_u *)&local_1de[16] = v42;
    *(uint64_u *)local_1cc = v42;
    v44 = *(uint64_u *)&local_1a8[368];
    *(uint64_u *)&local_1cc[8] = v43;
    v45 = *(uint64_u *)&local_1a8[376];
    *(uint16_u *)&local_1cc[16] = v44;
    *(uint64_u *)local_1ba = v44;
    v46 = *(uint16_u *)&local_1a8[384];
    *(uint64_u *)&local_1ba[8] = v45;
    *(uint16_u *)&local_1ba[16] = v46;
    sub_145604380(0x1200000555d, local_358, local_358, a2);
    sub_145604380(0x1200000555d, local_346, local_346, a2 + 18);
    sub_145604380(0x1200000555d, local_334, local_334, a2 + 36);
    sub_145604380(0x1200000555d, local_322, local_322, a2 + 54);
    sub_145604380(0x1200000555d, local_310, local_310, a2 + 72);
    sub_145604380(0x1200000555d, local_2fe, local_2fe, a2 + 90);
    sub_145604380(0x1200000555d, local_2ec, local_2ec, a2 + 108);
    sub_145604380(0x1200000555d, local_2da, local_2da, a2 + 126);
    sub_145604380(0x1200000555d, local_2c8, local_2c8, a2 + 144);
    sub_145604380(0x1200000555d, local_2b6, local_2b6, a2 + 162);
    sub_145604380(0x1200000555d, local_2a4, local_2a4, a2 + 180);
    sub_145604380(0x1200000555d, local_292, local_292, a2 + 198);
    sub_145604380(0x1200000555d, local_280, local_280, a2 + 216);
    sub_145604380(0x1200000555d, local_26e, local_26e, a2 + 234);
    sub_145604380(0x1200000555d, local_25c, local_25c, a2 + 252);
    sub_145604380(0x1200000555d, local_24a, local_24a, a2 + 270);
    sub_145604380(0x1200000555d, local_238, local_238, a2 + 288);
    sub_145604380(0x1200000555d, local_226, local_226, a2 + 306);
    sub_145604380(0x1200000555d, local_214, local_214, a2 + 324);
    sub_145604380(0x1200000555d, local_202, local_202, a2 + 342);
    sub_145604380(0x1200000555d, local_1f0, local_1f0, a2 + 360);
    sub_145604380(0x1200000555d, local_1de, local_1de, a2 + 378);
    sub_145604380(0x1200000555d, local_1cc, local_1cc, a2 + 396);
    sub_145604380(0x1200000555d, local_1ba, local_1ba, a2 + 414);
    return;
}

void sub_145605d80(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;
    uint16_t v46;
    uint8_t local_358[18];
    uint8_t local_346[18];
    uint8_t local_334[18];
    uint8_t local_322[18];
    uint8_t local_310[18];
    uint8_t local_2fe[18];
    uint8_t local_2ec[18];
    uint8_t local_2da[18];
    uint8_t local_2c8[18];
    uint8_t local_2b6[18];
    uint8_t local_2a4[18];
    uint8_t local_292[18];
    uint8_t local_280[18];
    uint8_t local_26e[18];
    uint8_t local_25c[18];
    uint8_t local_24a[18];
    uint8_t local_238[18];
    uint8_t local_226[18];
    uint8_t local_214[18];
    uint8_t local_202[18];
    uint8_t local_1f0[18];
    uint8_t local_1de[18];
    uint8_t local_1cc[18];
    uint8_t local_1ba[18];
    uint8_t local_1a8[386];

    sub_145604380(0x182000003684, a1, a1, local_1a8);
    v1 = *(uint64_u *)&local_1a8[16];
    *(uint128_u *)local_358 = *(uint128_u *)local_1a8;
    v2 = *(uint64_u *)&local_1a8[24];
    *(uint16_u *)&local_358[16] = v1;
    *(uint64_u *)local_346 = v1;
    v3 = *(uint64_u *)&local_1a8[32];
    *(uint64_u *)&local_346[8] = v2;
    v4 = *(uint64_u *)&local_1a8[40];
    *(uint16_u *)&local_346[16] = v3;
    *(uint64_u *)local_334 = v3;
    v5 = *(uint64_u *)&local_1a8[48];
    *(uint64_u *)&local_334[8] = v4;
    v6 = *(uint64_u *)&local_1a8[56];
    *(uint16_u *)&local_334[16] = v5;
    *(uint64_u *)local_322 = v5;
    v7 = *(uint64_u *)&local_1a8[64];
    *(uint64_u *)&local_322[8] = v6;
    v8 = *(uint64_u *)&local_1a8[72];
    *(uint16_u *)&local_322[16] = v7;
    *(uint64_u *)local_310 = v7;
    v9 = *(uint64_u *)&local_1a8[80];
    *(uint64_u *)&local_310[8] = v8;
    v10 = *(uint64_u *)&local_1a8[88];
    *(uint16_u *)&local_310[16] = v9;
    *(uint64_u *)local_2fe = v9;
    v11 = *(uint64_u *)&local_1a8[96];
    *(uint64_u *)&local_2fe[8] = v10;
    v12 = *(uint64_u *)&local_1a8[104];
    *(uint16_u *)&local_2fe[16] = v11;
    *(uint64_u *)local_2ec = v11;
    v13 = *(uint64_u *)&local_1a8[112];
    *(uint64_u *)&local_2ec[8] = v12;
    v14 = *(uint64_u *)&local_1a8[120];
    *(uint16_u *)&local_2ec[16] = v13;
    *(uint64_u *)local_2da = v13;
    v15 = *(uint64_u *)&local_1a8[128];
    *(uint64_u *)&local_2da[8] = v14;
    v16 = *(uint64_u *)&local_1a8[136];
    *(uint16_u *)&local_2da[16] = v15;
    *(uint64_u *)local_2c8 = v15;
    v17 = *(uint64_u *)&local_1a8[144];
    *(uint64_u *)&local_2c8[8] = v16;
    v18 = *(uint64_u *)&local_1a8[152];
    *(uint16_u *)&local_2c8[16] = v17;
    *(uint64_u *)local_2b6 = v17;
    v19 = *(uint64_u *)&local_1a8[160];
    *(uint64_u *)&local_2b6[8] = v18;
    v20 = *(uint64_u *)&local_1a8[168];
    *(uint16_u *)&local_2b6[16] = v19;
    *(uint64_u *)local_2a4 = v19;
    v21 = *(uint64_u *)&local_1a8[176];
    *(uint64_u *)&local_2a4[8] = v20;
    v22 = *(uint64_u *)&local_1a8[184];
    *(uint16_u *)&local_2a4[16] = v21;
    *(uint64_u *)local_292 = v21;
    v23 = *(uint64_u *)&local_1a8[192];
    *(uint64_u *)&local_292[8] = v22;
    v24 = *(uint64_u *)&local_1a8[200];
    *(uint16_u *)&local_292[16] = v23;
    *(uint64_u *)local_280 = v23;
    v25 = *(uint64_u *)&local_1a8[208];
    *(uint64_u *)&local_280[8] = v24;
    v26 = *(uint64_u *)&local_1a8[216];
    *(uint16_u *)&local_280[16] = v25;
    *(uint64_u *)local_26e = v25;
    v27 = *(uint64_u *)&local_1a8[224];
    *(uint64_u *)&local_26e[8] = v26;
    v28 = *(uint64_u *)&local_1a8[232];
    *(uint16_u *)&local_26e[16] = v27;
    *(uint64_u *)local_25c = v27;
    v29 = *(uint64_u *)&local_1a8[240];
    *(uint64_u *)&local_25c[8] = v28;
    *(uint16_u *)&local_25c[16] = v29;
    *(uint64_u *)local_24a = v29;
    v30 = *(uint64_u *)&local_1a8[256];
    *(uint64_u *)&local_24a[8] = *(uint64_u *)&local_1a8[248];
    v31 = *(uint64_u *)&local_1a8[264];
    *(uint16_u *)&local_24a[16] = v30;
    *(uint64_u *)local_238 = v30;
    v32 = *(uint64_u *)&local_1a8[272];
    *(uint64_u *)&local_238[8] = v31;
    v33 = *(uint64_u *)&local_1a8[280];
    *(uint16_u *)&local_238[16] = v32;
    *(uint64_u *)local_226 = v32;
    v34 = *(uint64_u *)&local_1a8[288];
    *(uint64_u *)&local_226[8] = v33;
    v35 = *(uint64_u *)&local_1a8[296];
    *(uint16_u *)&local_226[16] = v34;
    *(uint64_u *)local_214 = v34;
    v36 = *(uint64_u *)&local_1a8[304];
    *(uint64_u *)&local_214[8] = v35;
    v37 = *(uint64_u *)&local_1a8[312];
    *(uint16_u *)&local_214[16] = v36;
    *(uint64_u *)local_202 = v36;
    v38 = *(uint64_u *)&local_1a8[320];
    *(uint64_u *)&local_202[8] = v37;
    v39 = *(uint64_u *)&local_1a8[328];
    *(uint16_u *)&local_202[16] = v38;
    *(uint64_u *)local_1f0 = v38;
    v40 = *(uint64_u *)&local_1a8[336];
    *(uint64_u *)&local_1f0[8] = v39;
    v41 = *(uint64_u *)&local_1a8[344];
    *(uint16_u *)&local_1f0[16] = v40;
    *(uint64_u *)local_1de = v40;
    v42 = *(uint64_u *)&local_1a8[352];
    *(uint64_u *)&local_1de[8] = v41;
    v43 = *(uint64_u *)&local_1a8[360];
    *(uint16_u *)&local_1de[16] = v42;
    *(uint64_u *)local_1cc = v42;
    v44 = *(uint64_u *)&local_1a8[368];
    *(uint64_u *)&local_1cc[8] = v43;
    v45 = *(uint64_u *)&local_1a8[376];
    *(uint16_u *)&local_1cc[16] = v44;
    *(uint64_u *)local_1ba = v44;
    v46 = *(uint16_u *)&local_1a8[384];
    *(uint64_u *)&local_1ba[8] = v45;
    *(uint16_u *)&local_1ba[16] = v46;
    sub_145604380(0x1200000643b, local_358, local_358, a2);
    sub_145604380(0x1200000643b, local_346, local_346, a2 + 18);
    sub_145604380(0x1200000643b, local_334, local_334, a2 + 36);
    sub_145604380(0x1200000643b, local_322, local_322, a2 + 54);
    sub_145604380(0x1200000643b, local_310, local_310, a2 + 72);
    sub_145604380(0x1200000643b, local_2fe, local_2fe, a2 + 90);
    sub_145604380(0x1200000643b, local_2ec, local_2ec, a2 + 108);
    sub_145604380(0x1200000643b, local_2da, local_2da, a2 + 126);
    sub_145604380(0x1200000643b, local_2c8, local_2c8, a2 + 144);
    sub_145604380(0x1200000643b, local_2b6, local_2b6, a2 + 162);
    sub_145604380(0x1200000643b, local_2a4, local_2a4, a2 + 180);
    sub_145604380(0x1200000643b, local_292, local_292, a2 + 198);
    sub_145604380(0x1200000643b, local_280, local_280, a2 + 216);
    sub_145604380(0x1200000643b, local_26e, local_26e, a2 + 234);
    sub_145604380(0x1200000643b, local_25c, local_25c, a2 + 252);
    sub_145604380(0x1200000643b, local_24a, local_24a, a2 + 270);
    sub_145604380(0x1200000643b, local_238, local_238, a2 + 288);
    sub_145604380(0x1200000643b, local_226, local_226, a2 + 306);
    sub_145604380(0x1200000643b, local_214, local_214, a2 + 324);
    sub_145604380(0x1200000643b, local_202, local_202, a2 + 342);
    sub_145604380(0x1200000643b, local_1f0, local_1f0, a2 + 360);
    sub_145604380(0x1200000643b, local_1de, local_1de, a2 + 378);
    sub_145604380(0x1200000643b, local_1cc, local_1cc, a2 + 396);
    sub_145604380(0x1200000643b, local_1ba, local_1ba, a2 + 414);
    return;
}

void sub_145606300(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_d8[66];
    uint8_t local_88[34];
    uint8_t local_60[40];

    v1 = a5;
    *(uint8_t *)&local_88[33] = *(uint8_t *)(a2 + 17);
    *(uint8_t *)&local_88[32] = *(uint8_t *)(a2 + 16);
    *(uint8_t *)&local_88[31] = *(uint8_t *)(a2 + 15);
    *(uint8_t *)&local_88[30] = *(uint8_t *)(a2 + 14);
    *(uint8_t *)&local_88[29] = *(uint8_t *)(a2 + 13);
    *(uint8_t *)&local_88[28] = *(uint8_t *)(a2 + 12);
    *(uint8_t *)&local_88[27] = *(uint8_t *)(a2 + 11);
    *(uint8_t *)&local_88[26] = *(uint8_t *)(a2 + 10);
    *(uint8_t *)&local_88[25] = *(uint8_t *)(a2 + 9);
    *(uint8_t *)&local_88[24] = *(uint8_t *)(a2 + 8);
    *(uint8_t *)&local_88[23] = *(uint8_t *)(a2 + 7);
    *(uint8_t *)&local_88[22] = *(uint8_t *)(a2 + 6);
    *(uint8_t *)&local_88[21] = *(uint8_t *)(a2 + 5);
    *(uint8_t *)&local_88[20] = *(uint8_t *)(a2 + 4);
    *(uint8_t *)&local_88[19] = *(uint8_t *)(a2 + 3);
    *(uint8_t *)&local_88[18] = *(uint8_t *)(a2 + 2);
    *(uint8_t *)&local_88[17] = *(uint8_t *)(a2 + 1);
    *(uint8_t *)&local_88[16] = *(uint8_t *)a2;
    *(uint32_u *)&local_88[12] = 0x3000000;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    sub_145604380(0x40012000004602, a1, local_88, local_60);
    *(uint8_t *)&local_d8[33] = *(uint8_t *)(a4 + 17);
    *(uint8_t *)&local_d8[32] = *(uint8_t *)(a4 + 16);
    *(uint8_t *)&local_d8[31] = *(uint8_t *)(a4 + 15);
    *(uint8_t *)&local_d8[30] = *(uint8_t *)(a4 + 14);
    *(uint8_t *)&local_d8[29] = *(uint8_t *)(a4 + 13);
    *(uint8_t *)&local_d8[28] = *(uint8_t *)(a4 + 12);
    *(uint8_t *)&local_d8[27] = *(uint8_t *)(a4 + 11);
    *(uint8_t *)&local_d8[26] = *(uint8_t *)(a4 + 10);
    *(uint8_t *)&local_d8[25] = *(uint8_t *)(a4 + 9);
    *(uint8_t *)&local_d8[24] = *(uint8_t *)(a4 + 8);
    *(uint8_t *)&local_d8[23] = *(uint8_t *)(a4 + 7);
    *(uint8_t *)&local_d8[22] = *(uint8_t *)(a4 + 6);
    *(uint8_t *)&local_d8[21] = *(uint8_t *)(a4 + 5);
    *(uint8_t *)&local_d8[20] = *(uint8_t *)(a4 + 4);
    *(uint8_t *)&local_d8[19] = *(uint8_t *)(a4 + 3);
    *(uint8_t *)&local_d8[18] = *(uint8_t *)(a4 + 2);
    *(uint8_t *)&local_d8[17] = *(uint8_t *)(a4 + 1);
    *(uint8_t *)&local_d8[16] = *(uint8_t *)a4;
    *(uint32_u *)&local_d8[12] = 0x2000000;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_145604380(0x4001200000632d, a3, local_d8, local_88);
    *(uint8_t *)&local_d8[65] = *(uint8_t *)&local_88[33];
    *(uint8_t *)&local_d8[64] = *(uint8_t *)&local_88[32];
    *(uint8_t *)&local_d8[63] = *(uint8_t *)&local_88[31];
    *(uint8_t *)&local_d8[62] = *(uint8_t *)&local_88[30];
    *(uint8_t *)&local_d8[61] = *(uint8_t *)&local_88[29];
    *(uint8_t *)&local_d8[60] = *(uint8_t *)&local_88[28];
    *(uint8_t *)&local_d8[59] = *(uint8_t *)&local_88[27];
    *(uint8_t *)&local_d8[58] = *(uint8_t *)&local_88[26];
    *(uint8_t *)&local_d8[57] = *(uint8_t *)&local_88[25];
    *(uint8_t *)&local_d8[56] = *(uint8_t *)&local_88[24];
    *(uint8_t *)&local_d8[55] = *(uint8_t *)&local_88[23];
    *(uint8_t *)&local_d8[54] = *(uint8_t *)&local_88[22];
    *(uint8_t *)&local_d8[53] = *(uint8_t *)&local_88[21];
    *(uint8_t *)&local_d8[52] = *(uint8_t *)&local_88[20];
    *(uint8_t *)&local_d8[51] = *(uint8_t *)&local_88[19];
    *(uint8_t *)&local_d8[50] = *(uint8_t *)&local_88[18];
    *(uint8_t *)&local_d8[49] = *(uint8_t *)&local_88[17];
    *(uint8_t *)&local_d8[48] = *(uint8_t *)&local_88[16];
    *(uint8_t *)&local_d8[47] = *(uint8_t *)&local_88[15];
    *(uint8_t *)&local_d8[46] = *(uint8_t *)&local_88[14];
    *(uint8_t *)&local_d8[45] = *(uint8_t *)&local_88[13];
    *(uint8_t *)&local_d8[44] = *(uint8_t *)&local_88[12];
    *(uint8_t *)&local_d8[43] = *(uint8_t *)&local_88[11];
    *(uint8_t *)&local_d8[42] = *(uint8_t *)&local_88[10];
    *(uint8_t *)&local_d8[41] = *(uint8_t *)&local_88[9];
    *(uint8_t *)&local_d8[40] = *(uint8_t *)&local_88[8];
    *(uint8_t *)&local_d8[39] = *(uint8_t *)&local_88[7];
    *(uint8_t *)&local_d8[38] = *(uint8_t *)&local_88[6];
    *(uint8_t *)&local_d8[37] = *(uint8_t *)&local_88[5];
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_88[4];
    *(uint8_t *)&local_d8[35] = *(uint8_t *)&local_88[3];
    *(uint8_t *)&local_d8[34] = *(uint8_t *)&local_88[2];
    *(uint8_t *)&local_d8[33] = *(uint8_t *)&local_88[1];
    *(uint8_t *)&local_d8[32] = *(uint8_t *)local_88;
    *(uint8_t *)&local_d8[31] = 3;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)&local_d8[15] = 0;
    sub_145604380(0x80022000005eac, local_60, local_d8, v1);
    return;
}

void sub_1456065b0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_d8[66];
    uint8_t local_88[34];
    uint8_t local_60[40];

    v1 = a5;
    *(uint8_t *)&local_88[33] = *(uint8_t *)(a2 + 17);
    *(uint8_t *)&local_88[32] = *(uint8_t *)(a2 + 16);
    *(uint8_t *)&local_88[31] = *(uint8_t *)(a2 + 15);
    *(uint8_t *)&local_88[30] = *(uint8_t *)(a2 + 14);
    *(uint8_t *)&local_88[29] = *(uint8_t *)(a2 + 13);
    *(uint8_t *)&local_88[28] = *(uint8_t *)(a2 + 12);
    *(uint8_t *)&local_88[27] = *(uint8_t *)(a2 + 11);
    *(uint8_t *)&local_88[26] = *(uint8_t *)(a2 + 10);
    *(uint8_t *)&local_88[25] = *(uint8_t *)(a2 + 9);
    *(uint8_t *)&local_88[24] = *(uint8_t *)(a2 + 8);
    *(uint8_t *)&local_88[23] = *(uint8_t *)(a2 + 7);
    *(uint8_t *)&local_88[22] = *(uint8_t *)(a2 + 6);
    *(uint8_t *)&local_88[21] = *(uint8_t *)(a2 + 5);
    *(uint8_t *)&local_88[20] = *(uint8_t *)(a2 + 4);
    *(uint8_t *)&local_88[19] = *(uint8_t *)(a2 + 3);
    *(uint8_t *)&local_88[18] = *(uint8_t *)(a2 + 2);
    *(uint8_t *)&local_88[17] = *(uint8_t *)(a2 + 1);
    *(uint8_t *)&local_88[16] = *(uint8_t *)a2;
    *(uint32_u *)&local_88[12] = 0x6000000;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    sub_145604380(0x4001200000423a, a1, local_88, local_60);
    *(uint8_t *)&local_d8[33] = *(uint8_t *)(a4 + 17);
    *(uint8_t *)&local_d8[32] = *(uint8_t *)(a4 + 16);
    *(uint8_t *)&local_d8[31] = *(uint8_t *)(a4 + 15);
    *(uint8_t *)&local_d8[30] = *(uint8_t *)(a4 + 14);
    *(uint8_t *)&local_d8[29] = *(uint8_t *)(a4 + 13);
    *(uint8_t *)&local_d8[28] = *(uint8_t *)(a4 + 12);
    *(uint8_t *)&local_d8[27] = *(uint8_t *)(a4 + 11);
    *(uint8_t *)&local_d8[26] = *(uint8_t *)(a4 + 10);
    *(uint8_t *)&local_d8[25] = *(uint8_t *)(a4 + 9);
    *(uint8_t *)&local_d8[24] = *(uint8_t *)(a4 + 8);
    *(uint8_t *)&local_d8[23] = *(uint8_t *)(a4 + 7);
    *(uint8_t *)&local_d8[22] = *(uint8_t *)(a4 + 6);
    *(uint8_t *)&local_d8[21] = *(uint8_t *)(a4 + 5);
    *(uint8_t *)&local_d8[20] = *(uint8_t *)(a4 + 4);
    *(uint8_t *)&local_d8[19] = *(uint8_t *)(a4 + 3);
    *(uint8_t *)&local_d8[18] = *(uint8_t *)(a4 + 2);
    *(uint8_t *)&local_d8[17] = *(uint8_t *)(a4 + 1);
    *(uint8_t *)&local_d8[16] = *(uint8_t *)a4;
    *(uint32_u *)&local_d8[12] = 0x6000000;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_145604380(0x40012000003ba1, a3, local_d8, local_88);
    *(uint8_t *)&local_d8[65] = *(uint8_t *)&local_88[33];
    *(uint8_t *)&local_d8[64] = *(uint8_t *)&local_88[32];
    *(uint8_t *)&local_d8[63] = *(uint8_t *)&local_88[31];
    *(uint8_t *)&local_d8[62] = *(uint8_t *)&local_88[30];
    *(uint8_t *)&local_d8[61] = *(uint8_t *)&local_88[29];
    *(uint8_t *)&local_d8[60] = *(uint8_t *)&local_88[28];
    *(uint8_t *)&local_d8[59] = *(uint8_t *)&local_88[27];
    *(uint8_t *)&local_d8[58] = *(uint8_t *)&local_88[26];
    *(uint8_t *)&local_d8[57] = *(uint8_t *)&local_88[25];
    *(uint8_t *)&local_d8[56] = *(uint8_t *)&local_88[24];
    *(uint8_t *)&local_d8[55] = *(uint8_t *)&local_88[23];
    *(uint8_t *)&local_d8[54] = *(uint8_t *)&local_88[22];
    *(uint8_t *)&local_d8[53] = *(uint8_t *)&local_88[21];
    *(uint8_t *)&local_d8[52] = *(uint8_t *)&local_88[20];
    *(uint8_t *)&local_d8[51] = *(uint8_t *)&local_88[19];
    *(uint8_t *)&local_d8[50] = *(uint8_t *)&local_88[18];
    *(uint8_t *)&local_d8[49] = *(uint8_t *)&local_88[17];
    *(uint8_t *)&local_d8[48] = *(uint8_t *)&local_88[16];
    *(uint8_t *)&local_d8[47] = *(uint8_t *)&local_88[15];
    *(uint8_t *)&local_d8[46] = *(uint8_t *)&local_88[14];
    *(uint8_t *)&local_d8[45] = *(uint8_t *)&local_88[13];
    *(uint8_t *)&local_d8[44] = *(uint8_t *)&local_88[12];
    *(uint8_t *)&local_d8[43] = *(uint8_t *)&local_88[11];
    *(uint8_t *)&local_d8[42] = *(uint8_t *)&local_88[10];
    *(uint8_t *)&local_d8[41] = *(uint8_t *)&local_88[9];
    *(uint8_t *)&local_d8[40] = *(uint8_t *)&local_88[8];
    *(uint8_t *)&local_d8[39] = *(uint8_t *)&local_88[7];
    *(uint8_t *)&local_d8[38] = *(uint8_t *)&local_88[6];
    *(uint8_t *)&local_d8[37] = *(uint8_t *)&local_88[5];
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_88[4];
    *(uint8_t *)&local_d8[35] = *(uint8_t *)&local_88[3];
    *(uint8_t *)&local_d8[34] = *(uint8_t *)&local_88[2];
    *(uint8_t *)&local_d8[33] = *(uint8_t *)&local_88[1];
    *(uint8_t *)&local_d8[32] = *(uint8_t *)local_88;
    *(uint8_t *)&local_d8[31] = 3;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)&local_d8[15] = 0;
    sub_145604380(0x80022000005cbc, local_60, local_d8, v1);
    return;
}

void sub_145606860(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t v1, v5, v7, v9, v11, v13, v15, v17, v19, v21;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v23;
    uint8_t v3;
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = 129;
    do {
        v2 = v1 - 64;
        if (v2 > 65) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)(a2 + v2);
        }
        *(uint8_t *)(local_b8 + (uint32_t)v1 + 32) = v3;
        v4 = v1 - 65;
        if (v4 > 65) {
            v5 = (r9 & 0xffffffffffffff00) | 0;
        } else {
            v5 = *(uint8_t *)(a2 + v4);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 1) + 32) = v5;
        v6 = v1 - 66;
        if (v6 > 65) {
            v7 = (v5 & 0xffffffffffffff00) | 0;
        } else {
            v7 = *(uint8_t *)(a2 + v6);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 2) + 32) = v7;
        v8 = v1 - 67;
        if (v8 > 65) {
            v9 = (v7 & 0xffffffffffffff00) | 0;
        } else {
            v9 = *(uint8_t *)(a2 + v8);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 3) + 32) = v9;
        v10 = v1 - 68;
        if (v10 > 65) {
            v11 = (v9 & 0xffffffffffffff00) | 0;
        } else {
            v11 = *(uint8_t *)(a2 + v10);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 4) + 32) = v11;
        v12 = v1 - 69;
        if (v12 > 65) {
            v13 = (v11 & 0xffffffffffffff00) | 0;
        } else {
            v13 = *(uint8_t *)(a2 + v12);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 5) + 32) = v13;
        v14 = v1 - 70;
        if (v14 > 65) {
            v15 = (v13 & 0xffffffffffffff00) | 0;
        } else {
            v15 = *(uint8_t *)(a2 + v14);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 6) + 32) = v15;
        v16 = v1 - 71;
        if (v16 > 65) {
            v17 = (v15 & 0xffffffffffffff00) | 0;
        } else {
            v17 = *(uint8_t *)(a2 + v16);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 7) + 32) = v17;
        v18 = v1 - 72;
        if (v18 > 65) {
            v19 = (v17 & 0xffffffffffffff00) | 0;
        } else {
            v19 = *(uint8_t *)(a2 + v18);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 8) + 32) = v19;
        v20 = v1 - 73;
        if (v20 > 65) {
            v21 = (v19 & 0xffffffffffffff00) | 0;
        } else {
            v21 = *(uint8_t *)(a2 + v20);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 9) + 32) = v21;
        v22 = v1 - 74;
        if (v22 > 65) {
            r9 = (v21 & 0xffffffffffffff00) | 0;
        } else {
            r9 = *(uint8_t *)(a2 + v22);
        }
        v23 = (uint32_t)v1 - 11;
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 10) + 32) = r9;
        v1 = v23;
    } while (v23 > 63);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[31] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[63] = 6;
    sub_145604380(0x100042000000b63, a1, local_98, a3);
    return;
}

void sub_1456069e0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37,
        v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75,
        v77, v79, v81, v83, v85, v87, v89, v91;
    uint128_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76,
        v78, v80, v82, v84, v86, v88, v90, v92;
    int32_t v93, v101, v115, v121, v122;
    uint64_t v94, v95, v96, v97, v98, v99, v100, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v116, v117;
    uint32_t v102;
    uint8_t v118, v119, v120;
    uint8_t local_1008[28];
    uint8_t local_fe8[576];
    uint8_t local_da8[592];
    uint8_t local_b58[18];
    uint8_t local_b40[13];
    uint8_t local_b28[36];
    uint8_t local_b04[36];
    uint8_t local_ae0[36];
    uint8_t local_abc[36];
    uint8_t local_a98[5];
    uint8_t local_a80[24];
    uint8_t local_a68[24];
    uint8_t local_a50[24];
    uint8_t local_a38[24];
    uint8_t local_a20[24];
    uint8_t local_a08[24];
    uint8_t local_9f0[24];
    uint8_t local_9d8[24];
    uint8_t local_9c0[24];
    uint8_t local_9a8[24];
    uint8_t local_990[24];
    uint8_t local_978[24];
    uint8_t local_960[24];
    uint8_t local_948[24];
    uint8_t local_930[24];
    uint8_t local_918[24];
    uint8_t local_900[24];
    uint8_t local_8e8[32];
    uint8_t local_8c8[432];
    uint8_t local_718[24];
    uint8_t local_700[24];
    uint8_t local_6e8[24];
    uint8_t local_6d0[24];
    uint8_t local_6b8[24];
    uint8_t local_6a0[24];
    uint8_t local_688[80];
    uint8_t local_638[80];
    uint8_t local_5e8[288];
    uint8_t local_4c8[1152];

    __chkstk();
    *(uint64_u *)&local_da8[584] = a3;
    *(uint32_u *)local_b28 = 0x2060400;
    *(uint32_u *)&local_b28[4] = 0x6000404;
    *(uint32_u *)&local_b28[8] = 0x5030700;
    *(uint32_u *)&local_b28[12] = 0x1050303;
    *(uint32_u *)&local_b28[16] = 0x4040403;
    *(uint32_u *)&local_b28[20] = 0x6070507;
    *(uint32_u *)&local_b28[24] = 0x6000604;
    *(uint32_u *)&local_b28[28] = 0x2000000;
    *(uint32_u *)&local_b28[32] = 0x5020303;
    *(uint32_u *)local_b04 = 0x7010402;
    *(uint32_u *)&local_b04[4] = 0x3020104;
    *(uint32_u *)&local_b04[8] = 0x7020002;
    *(uint32_u *)&local_b04[12] = 0x1010503;
    *(uint32_u *)&local_b04[16] = 0x3070604;
    *(uint32_u *)&local_b04[20] = 0x6040104;
    *(uint32_u *)&local_b04[24] = 0x40605;
    *(uint32_u *)&local_b04[28] = 0x5050705;
    *(uint32_u *)&local_b04[32] = 0x5040703;
    *(uint32_u *)local_ae0 = 0x4060706;
    *(uint32_u *)&local_ae0[4] = 0x7010306;
    *(uint32_u *)&local_ae0[8] = 0x60402;
    *(uint32_u *)&local_ae0[12] = 0x3010005;
    *(uint32_u *)&local_ae0[16] = 0x3000305;
    *(uint32_u *)&local_ae0[20] = 0x5050600;
    *(uint32_u *)&local_ae0[24] = 0x3010400;
    *(uint32_u *)&local_ae0[28] = 0x3050401;
    *(uint32_u *)&local_ae0[32] = 0x2060000;
    *(uint32_u *)local_abc = 0x60403;
    *(uint32_u *)&local_abc[4] = 0x1070503;
    *(uint32_u *)&local_abc[8] = 0x1050506;
    *(uint32_u *)&local_abc[12] = 0x1000307;
    *(uint32_u *)&local_abc[16] = 0x3060202;
    *(uint32_u *)&local_abc[20] = 0x1050305;
    *(uint32_u *)&local_abc[24] = 514;
    *(uint32_u *)&local_abc[28] = 0x1000104;
    *(uint32_u *)&local_abc[32] = 0x1020007;
    sub_145605800(a1, local_8c8);
    v1 = *(uint16_u *)&local_8c8[16];
    *(uint128_u *)&local_fe8[414] = *(uint128_u *)local_8c8;
    v2 = *(uint128_u *)&local_8c8[18];
    *(uint16_u *)&local_fe8[430] = v1;
    v3 = *(uint16_u *)&local_8c8[34];
    *(uint128_u *)&local_fe8[396] = v2;
    v4 = *(uint128_u *)&local_8c8[36];
    *(uint16_u *)&local_fe8[412] = v3;
    v5 = *(uint16_u *)&local_8c8[52];
    *(uint128_u *)&local_fe8[378] = v4;
    v6 = *(uint128_u *)&local_8c8[54];
    *(uint16_u *)&local_fe8[394] = v5;
    v7 = *(uint16_u *)&local_8c8[70];
    *(uint128_u *)&local_fe8[360] = v6;
    v8 = *(uint128_u *)&local_8c8[72];
    *(uint16_u *)&local_fe8[376] = v7;
    v9 = *(uint16_u *)&local_8c8[88];
    *(uint128_u *)&local_fe8[342] = v8;
    v10 = *(uint128_u *)&local_8c8[90];
    *(uint16_u *)&local_fe8[358] = v9;
    v11 = *(uint16_u *)&local_8c8[106];
    *(uint128_u *)&local_fe8[324] = v10;
    v12 = *(uint128_u *)&local_8c8[108];
    *(uint16_u *)&local_fe8[340] = v11;
    v13 = *(uint16_u *)&local_8c8[124];
    *(uint128_u *)&local_fe8[306] = v12;
    v14 = *(uint128_u *)&local_8c8[126];
    *(uint16_u *)&local_fe8[322] = v13;
    v15 = *(uint16_u *)&local_8c8[142];
    *(uint128_u *)&local_fe8[288] = v14;
    v16 = *(uint128_u *)&local_8c8[144];
    *(uint16_u *)&local_fe8[304] = v15;
    v17 = *(uint16_u *)&local_8c8[160];
    *(uint128_u *)&local_fe8[270] = v16;
    v18 = *(uint128_u *)&local_8c8[162];
    *(uint16_u *)&local_fe8[286] = v17;
    v19 = *(uint16_u *)&local_8c8[178];
    *(uint128_u *)&local_fe8[252] = v18;
    v20 = *(uint128_u *)&local_8c8[180];
    *(uint16_u *)&local_fe8[268] = v19;
    *(uint16_u *)&local_fe8[250] = *(uint16_u *)&local_8c8[196];
    v21 = *(uint16_u *)&local_8c8[214];
    *(uint128_u *)&local_fe8[234] = v20;
    v22 = *(uint128_u *)&local_8c8[198];
    *(uint16_u *)&local_fe8[232] = v21;
    v23 = *(uint16_u *)&local_8c8[232];
    *(uint128_u *)&local_fe8[216] = v22;
    v24 = *(uint128_u *)&local_8c8[216];
    *(uint16_u *)&local_fe8[214] = v23;
    v25 = *(uint16_u *)&local_8c8[250];
    *(uint128_u *)&local_fe8[198] = v24;
    v26 = *(uint128_u *)&local_8c8[234];
    *(uint16_u *)&local_fe8[196] = v25;
    v27 = *(uint16_u *)&local_8c8[268];
    *(uint128_u *)&local_fe8[180] = v26;
    v28 = *(uint128_u *)&local_8c8[252];
    *(uint16_u *)&local_fe8[178] = v27;
    v29 = *(uint16_u *)&local_8c8[286];
    *(uint128_u *)&local_fe8[162] = v28;
    v30 = *(uint128_u *)&local_8c8[270];
    *(uint16_u *)&local_fe8[160] = v29;
    v31 = *(uint16_u *)&local_8c8[304];
    *(uint128_u *)&local_fe8[144] = v30;
    v32 = *(uint128_u *)&local_8c8[288];
    *(uint16_u *)&local_fe8[142] = v31;
    v33 = *(uint16_u *)&local_8c8[322];
    *(uint128_u *)&local_fe8[126] = v32;
    v34 = *(uint128_u *)&local_8c8[306];
    *(uint16_u *)&local_fe8[124] = v33;
    v35 = *(uint16_u *)&local_8c8[340];
    *(uint128_u *)&local_fe8[108] = v34;
    v36 = *(uint128_u *)&local_8c8[324];
    *(uint16_u *)&local_fe8[106] = v35;
    v37 = *(uint16_u *)&local_8c8[358];
    *(uint128_u *)&local_fe8[90] = v36;
    v38 = *(uint128_u *)&local_8c8[342];
    *(uint16_u *)&local_fe8[88] = v37;
    v39 = *(uint16_u *)&local_8c8[376];
    *(uint128_u *)&local_fe8[72] = v38;
    v40 = *(uint128_u *)&local_8c8[360];
    *(uint16_u *)&local_fe8[70] = v39;
    v41 = *(uint16_u *)&local_8c8[394];
    *(uint128_u *)&local_fe8[54] = v40;
    v42 = *(uint128_u *)&local_8c8[378];
    *(uint16_u *)&local_fe8[52] = v41;
    v43 = *(uint16_u *)&local_8c8[412];
    *(uint128_u *)&local_fe8[36] = v42;
    v44 = *(uint128_u *)&local_8c8[396];
    *(uint16_u *)&local_fe8[34] = v43;
    v45 = *(uint16_u *)&local_8c8[430];
    *(uint128_u *)&local_fe8[18] = v44;
    v46 = *(uint128_u *)&local_8c8[414];
    *(uint16_u *)&local_fe8[16] = v45;
    *(uint128_u *)local_fe8 = v46;
    sub_145605d80(a2, local_8c8);
    v47 = *(uint16_u *)&local_8c8[16];
    *(uint128_u *)&local_da8[414] = *(uint128_u *)local_8c8;
    v48 = *(uint128_u *)&local_8c8[18];
    *(uint16_u *)&local_da8[430] = v47;
    v49 = *(uint16_u *)&local_8c8[34];
    *(uint128_u *)&local_da8[396] = v48;
    v50 = *(uint128_u *)&local_8c8[36];
    *(uint16_u *)&local_da8[412] = v49;
    v51 = *(uint16_u *)&local_8c8[52];
    *(uint128_u *)&local_da8[378] = v50;
    v52 = *(uint128_u *)&local_8c8[54];
    *(uint16_u *)&local_da8[394] = v51;
    v53 = *(uint16_u *)&local_8c8[70];
    *(uint128_u *)&local_da8[360] = v52;
    v54 = *(uint128_u *)&local_8c8[72];
    *(uint16_u *)&local_da8[376] = v53;
    v55 = *(uint16_u *)&local_8c8[88];
    *(uint128_u *)&local_da8[342] = v54;
    v56 = *(uint128_u *)&local_8c8[90];
    *(uint16_u *)&local_da8[358] = v55;
    v57 = *(uint16_u *)&local_8c8[106];
    *(uint128_u *)&local_da8[324] = v56;
    v58 = *(uint128_u *)&local_8c8[108];
    *(uint16_u *)&local_da8[340] = v57;
    *(uint16_u *)&local_da8[322] = *(uint16_u *)&local_8c8[124];
    v59 = *(uint16_u *)&local_8c8[142];
    *(uint128_u *)&local_da8[306] = v58;
    v60 = *(uint128_u *)&local_8c8[126];
    *(uint16_u *)&local_da8[304] = v59;
    v61 = *(uint16_u *)&local_8c8[160];
    *(uint128_u *)&local_da8[288] = v60;
    v62 = *(uint128_u *)&local_8c8[144];
    *(uint16_u *)&local_da8[286] = v61;
    v63 = *(uint16_u *)&local_8c8[178];
    *(uint128_u *)&local_da8[270] = v62;
    v64 = *(uint128_u *)&local_8c8[162];
    *(uint16_u *)&local_da8[268] = v63;
    v65 = *(uint16_u *)&local_8c8[196];
    *(uint128_u *)&local_da8[252] = v64;
    v66 = *(uint128_u *)&local_8c8[180];
    *(uint16_u *)&local_da8[250] = v65;
    v67 = *(uint16_u *)&local_8c8[214];
    *(uint128_u *)&local_da8[234] = v66;
    v68 = *(uint128_u *)&local_8c8[198];
    *(uint16_u *)&local_da8[232] = v67;
    v69 = *(uint16_u *)&local_8c8[232];
    *(uint128_u *)&local_da8[216] = v68;
    v70 = *(uint128_u *)&local_8c8[216];
    *(uint16_u *)&local_da8[214] = v69;
    v71 = *(uint16_u *)&local_8c8[250];
    *(uint128_u *)&local_da8[198] = v70;
    v72 = *(uint128_u *)&local_8c8[234];
    *(uint16_u *)&local_da8[196] = v71;
    v73 = *(uint16_u *)&local_8c8[268];
    *(uint128_u *)&local_da8[180] = v72;
    v74 = *(uint128_u *)&local_8c8[252];
    *(uint16_u *)&local_da8[178] = v73;
    v75 = *(uint16_u *)&local_8c8[286];
    *(uint128_u *)&local_da8[162] = v74;
    v76 = *(uint128_u *)&local_8c8[270];
    *(uint16_u *)&local_da8[160] = v75;
    v77 = *(uint16_u *)&local_8c8[304];
    *(uint128_u *)&local_da8[144] = v76;
    v78 = *(uint128_u *)&local_8c8[288];
    *(uint16_u *)&local_da8[142] = v77;
    v79 = *(uint16_u *)&local_8c8[322];
    *(uint128_u *)&local_da8[126] = v78;
    v80 = *(uint128_u *)&local_8c8[306];
    *(uint16_u *)&local_da8[124] = v79;
    v81 = *(uint16_u *)&local_8c8[340];
    *(uint128_u *)&local_da8[108] = v80;
    v82 = *(uint128_u *)&local_8c8[324];
    *(uint16_u *)&local_da8[106] = v81;
    v83 = *(uint16_u *)&local_8c8[358];
    *(uint128_u *)&local_da8[90] = v82;
    v84 = *(uint128_u *)&local_8c8[342];
    *(uint16_u *)&local_da8[88] = v83;
    v85 = *(uint16_u *)&local_8c8[376];
    *(uint128_u *)&local_da8[72] = v84;
    v86 = *(uint128_u *)&local_8c8[360];
    *(uint16_u *)&local_da8[70] = v85;
    v87 = *(uint16_u *)&local_8c8[394];
    *(uint128_u *)&local_da8[54] = v86;
    v88 = *(uint128_u *)&local_8c8[378];
    *(uint16_u *)&local_da8[52] = v87;
    v89 = *(uint16_u *)&local_8c8[412];
    *(uint128_u *)&local_da8[36] = v88;
    v90 = *(uint128_u *)&local_8c8[396];
    *(uint16_u *)&local_da8[34] = v89;
    v91 = *(uint16_u *)&local_8c8[430];
    *(uint128_u *)&local_da8[18] = v90;
    v92 = *(uint128_u *)&local_8c8[414];
    *(uint16_u *)&local_da8[16] = v91;
    *(uint128_u *)local_da8 = v92;
    *(uint32_u *)&local_fe8[432] = 0x3020405;
    *(uint32_u *)&local_fe8[436] = 0x4060407;
    *(uint32_u *)&local_fe8[440] = 0x7040705;
    *(uint32_u *)&local_fe8[444] = 0x3000005;
    *(uint32_u *)&local_fe8[448] = 0x1010706;
    *(uint32_u *)&local_da8[432] = 0x7070307;
    *(uint32_u *)&local_da8[436] = 0x2000401;
    *(uint32_u *)&local_da8[440] = 0x1060103;
    *(uint32_u *)&local_da8[444] = 0x40503;
    *(uint32_u *)&local_1008[24] = 0;
    *(uint32_u *)&local_da8[448] = 0x3050301;
    *(uint32_u *)&local_fe8[452] = 0x6070607;
    *(uint32_u *)&local_fe8[456] = 0x6060600;
    *(uint32_u *)&local_fe8[460] = 0x50501;
    *(uint32_u *)&local_fe8[464] = 0x30306;
    *(uint32_u *)&local_da8[452] = 0x2010307;
    *(uint32_u *)&local_da8[456] = 0x60306;
    *(uint32_u *)&local_da8[460] = 0x4040102;
    *(uint32_u *)&local_da8[464] = 0x30501;
    *(uint32_u *)&local_fe8[468] = 0x60103;
    *(uint32_u *)&local_fe8[472] = 0x1010507;
    *(uint32_u *)&local_fe8[476] = 0x6020106;
    *(uint32_u *)&local_fe8[480] = 0x1040100;
    *(uint32_u *)&local_fe8[484] = 0x5050707;
    *(uint32_u *)&local_da8[468] = 0x2060003;
    *(uint32_u *)&local_da8[472] = 0x50006;
    *(uint32_u *)&local_da8[476] = 0x7000705;
    *(uint32_u *)&local_da8[480] = 0x4040204;
    *(uint32_u *)&local_da8[484] = 0x4050507;
    *(uint32_u *)&local_fe8[488] = 0x4020102;
    *(uint32_u *)&local_fe8[492] = 0x30400;
    *(uint32_u *)&local_fe8[496] = 0x2040406;
    *(uint32_u *)&local_fe8[500] = 0x4020403;
    *(uint32_u *)&local_da8[488] = 0x3000706;
    *(uint32_u *)&local_da8[492] = 0x2040007;
    *(uint32_u *)&local_da8[496] = 0x5030301;
    *(uint32_u *)&local_da8[500] = 0x3060407;
    *(uint32_u *)&local_fe8[504] = 0x4000602;
    *(uint32_u *)&local_fe8[508] = 0x30001;
    *(uint32_u *)&local_fe8[512] = 0x7040102;
    *(uint32_u *)&local_fe8[516] = 0x7040503;
    *(uint32_u *)&local_fe8[520] = 0x3010507;
    *(uint32_u *)&local_da8[504] = 0x5070703;
    *(uint32_u *)&local_da8[508] = 0x2070303;
    *(uint32_u *)&local_da8[512] = 0x4060507;
    *(uint32_u *)&local_da8[516] = 0x5040406;
    *(uint32_u *)&local_da8[520] = 0x3010005;
    *(uint32_u *)&local_fe8[524] = 0x1070207;
    *(uint32_u *)&local_fe8[528] = 0x3030602;
    *(uint32_u *)&local_fe8[532] = 0x50007;
    *(uint32_u *)&local_fe8[536] = 0x1070402;
    *(uint32_u *)&local_da8[524] = 0x6020303;
    *(uint32_u *)&local_da8[528] = 0x6050001;
    *(uint32_u *)&local_da8[532] = 0x6020204;
    *(uint32_u *)&local_da8[536] = 0x2000102;
    *(uint32_u *)&local_fe8[540] = 0x4020106;
    *(uint32_u *)&local_fe8[544] = 0x1010005;
    *(uint32_u *)&local_fe8[548] = 0x3010706;
    *(uint32_u *)&local_fe8[552] = 0x5060301;
    *(uint32_u *)&local_fe8[556] = 0x3050304;
    *(uint32_u *)&local_da8[540] = 0x6040501;
    *(uint32_u *)&local_da8[544] = 0x3050704;
    *(uint32_u *)&local_da8[548] = 0x6070105;
    *(uint32_u *)&local_da8[552] = 0x5060506;
    *(uint32_u *)&local_da8[556] = 0x4050304;
    *(uint32_u *)&local_fe8[560] = 0x10600;
    *(uint32_u *)&local_fe8[564] = 0x7030302;
    *(uint32_u *)&local_fe8[568] = 0x3000107;
    *(uint32_u *)&local_fe8[572] = 0x2010705;
    *(uint32_u *)&local_da8[560] = 0x1060004;
    *(uint32_u *)&local_da8[564] = 0x4030707;
    *(uint32_u *)&local_da8[568] = 0x6060701;
    *(uint32_u *)&local_da8[572] = 0x6010505;
    v93 = 0;
    do {
        v94 = 0;
        do {
            v95 = v94 * 18;
            v96 = (int64_t)(int32_t)(v94 + ((uint64_t)(uint32_t)(v93 << 1) << 3)) * 18;
            v97 = (uint64_t)local_4c8 + v95;
            v98 = (uint64_t)local_fe8 + v96;
            sub_145604380(0x120000001c1, v98, v98, v97);
            v99 = (uint64_t)local_da8 + v96;
            v100 = (uint64_t)local_8c8 + v95;
            sub_145604380(0x120000015bf, v99, v99, v100);
            sub_145604380(0x12000001998, v97, v100, local_b58);
            sub_145604380(0x12000005145, local_b58, local_b58, local_960);
            sub_145604380(0x12000001aaa, local_960, v100, local_5e8 + v95);
            v101 = (uint32_t)v94 + 1;
            v94 = (uint32_t)v101;
        } while (v101 < 16);
        v102 = 16;
        v103 = 16;
        do {
            v104 = v102;
            v105 = (v104 - 2) * 18;
            v106 = (uint64_t)local_4c8 + v105;
            sub_145604580(0x24009002401ae6, v106, v106, local_9a8);
            sub_145604380(0x12000005688, v106, v106, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[10];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[9];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[7] = *(uint8_t *)local_b58;
            *(uint16_u *)&local_1008[5] = 1536;
            *(uint32_u *)local_1008 = 0;
            *(uint8_t *)&local_1008[4] = 0;
            sub_145604380(0x120000016d6, local_1008, local_1008, local_9f0);
            sub_145604380(0x12000006407, local_9f0, local_9a8, local_9d8);
            sub_145604580(0x28008002800b47, v106, v106, local_9f0);
            sub_145604380(0x12000004819, v106, v106, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[11];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[10];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[9];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[7] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[6] = *(uint8_t *)local_b58;
            *(uint32_u *)&local_1008[2] = 0x6000000;
            *(uint16_u *)local_1008 = 0;
            sub_145604380(0x12000004e32, local_1008, local_1008, local_9a8);
            sub_145604380(0x12000004734, local_9a8, local_9f0, local_9c0);
            sub_145604580(0x1400d001404a53, v106, v106, local_a20);
            sub_145604380(0x1200000443e, local_9d8, local_9c0, local_a08);
            sub_145604380(0x120000047bf, local_a20, local_a08, local_6d0);
            v107 = (v103 - 15) * 18;
            v108 = (uint64_t)local_4c8 + v107;
            *(uint64_u *)&local_da8[576] = v107;
            sub_145604580(0x1000e0010019ce, v108, v108, local_a20);
            sub_145604380(0x120000034d8, v108, v108, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)local_b58;
            *(uint32_u *)&local_1008[8] = 0x3000000;
            *(uint64_u *)local_1008 = 0;
            sub_145604380(0x1200000517b, local_1008, local_1008, local_a08);
            sub_145604380(0x120000019bc, local_a08, local_a20, local_9c0);
            sub_145604580(0x24009002405e60, v108, v108, local_a20);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)(v108 + 10);
            *(uint8_t *)&local_1008[16] = *(uint8_t *)(v108 + 9);
            *(uint8_t *)&local_1008[15] = *(uint8_t *)(v108 + 8);
            *(uint8_t *)&local_1008[14] = *(uint8_t *)(v108 + 7);
            *(uint8_t *)&local_1008[13] = *(uint8_t *)(v108 + 6);
            *(uint8_t *)&local_1008[12] = *(uint8_t *)(v108 + 5);
            *(uint8_t *)&local_1008[11] = *(uint8_t *)(v108 + 4);
            *(uint8_t *)&local_1008[10] = *(uint8_t *)(v108 + 3);
            *(uint8_t *)&local_1008[9] = *(uint8_t *)(v108 + 2);
            *(uint8_t *)&local_1008[8] = *(uint8_t *)(v108 + 1);
            *(uint8_t *)&local_1008[7] = *(uint8_t *)v108;
            *(uint16_u *)&local_1008[5] = 768;
            *(uint32_u *)local_1008 = 0;
            *(uint8_t *)&local_1008[4] = 0;
            sub_145604380(0x12000001e2e, local_1008, local_1008, local_a08);
            sub_145604380(0x12000002624, local_a08, local_a20, local_9d8);
            sub_145604580(0x80100008018f5, v108, v108, local_9a8);
            sub_145604380(0x12000006793, local_9c0, local_9d8, local_9f0);
            sub_145604380(0x1200000255a, local_9a8, local_9f0, local_8e8);
            sub_145604380(0x12000003ee8, local_6d0, local_8e8, local_a38);
            v109 = (v104 - 16) * 18;
            sub_145604380(0x120000021d0, local_a38, local_4c8 + v109, local_a50);
            v110 = (uint64_t)local_4c8 + v103 * 18;
            v111 = (v104 - 7) * 18;
            sub_145604380(0x120000056b2, local_a50, local_4c8 + v111, v110);
            if (v102 > 17) {
                if (v102 > 22) {
                    v112 = 0x1200000351e;
                } else {
                    sub_145604380(0x1200000351e, v110, local_5e8 + v111, v110);
                    v112 = 0x1200000351e;
                }
            } else {
                v113 = (uint64_t)local_8c8 + v105;
                sub_145604580(0x240090024045a4, v113, v113, local_a50);
                sub_145604380(0x120000043c8, v113, v113, local_b58);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[10];
                *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[9];
                *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[8];
                *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[7];
                *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[6];
                *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[5];
                *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[4];
                *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[3];
                *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[2];
                *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[1];
                *(uint8_t *)&local_1008[7] = *(uint8_t *)local_b58;
                *(uint16_u *)&local_1008[5] = 768;
                *(uint32_u *)local_1008 = 0;
                *(uint8_t *)&local_1008[4] = 0;
                sub_145604380(0x120000064e9, local_1008, local_1008, local_a38);
                sub_145604380(0x12000002bd0, local_a38, local_a50, local_a08);
                sub_145604580(0x28008002803304, v113, v113, local_a50);
                sub_145604380(0x12000003239, v113, v113, local_b58);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[11];
                *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[10];
                *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[9];
                *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[8];
                *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[7];
                *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[6];
                *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[5];
                *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[4];
                *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[3];
                *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[2];
                *(uint8_t *)&local_1008[7] = *(uint8_t *)&local_b58[1];
                *(uint8_t *)&local_1008[6] = *(uint8_t *)local_b58;
                *(uint32_u *)&local_1008[2] = 0x3000000;
                *(uint16_u *)local_1008 = 0;
                sub_145604380(0x1200000302e, local_1008, local_1008, local_a38);
                sub_145604380(0x12000000b23, local_a38, local_a50, local_a20);
                sub_145604580(0x1400d0014060bf, v113, v113, local_9c0);
                sub_145604380(0x1200000164c, local_a08, local_a20, local_9d8);
                sub_145604380(0x120000027ec, local_9c0, local_9d8, local_6b8);
                sub_145604380(0x1200000033a, local_6d0, local_6b8, local_6e8);
                sub_145604380(0x1200000219a, local_6e8, local_6e8, local_a80);
                sub_145604380(0x120000024d0, v110, local_6b8, local_9f0);
                sub_145604380(0x12000005a94, local_9f0, local_a80, v110);
                sub_145604380(0x1200000351e, v110, local_5e8 + v111, v110);
                v112 = 0x1200000351e;
            }
            if (v102 > 30) {
                if (v102 > 31) goto continue_14560801f;
            } else {
                v114 = (uint64_t)local_8c8 + *(uint64_u *)&local_da8[576];
                sub_145604580(0x1000e001001bdf, v114, v114, local_a80);
                sub_145604380(0x120000051f9, v114, v114, local_b58);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[5];
                *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[4];
                *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[3];
                *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[2];
                *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[1];
                *(uint8_t *)&local_1008[12] = *(uint8_t *)local_b58;
                *(uint32_u *)&local_1008[8] = 0x5000000;
                *(uint64_u *)local_1008 = 0;
                sub_145604380(0x12000003ab3, local_1008, local_1008, local_a50);
                sub_145604380(0x12000003866, local_a50, local_a80, local_a20);
                sub_145604580(0x24009002401fb9, v114, v114, local_a80);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)(v114 + 10);
                *(uint8_t *)&local_1008[16] = *(uint8_t *)(v114 + 9);
                *(uint8_t *)&local_1008[15] = *(uint8_t *)(v114 + 8);
                *(uint8_t *)&local_1008[14] = *(uint8_t *)(v114 + 7);
                *(uint8_t *)&local_1008[13] = *(uint8_t *)(v114 + 6);
                *(uint8_t *)&local_1008[12] = *(uint8_t *)(v114 + 5);
                *(uint8_t *)&local_1008[11] = *(uint8_t *)(v114 + 4);
                *(uint8_t *)&local_1008[10] = *(uint8_t *)(v114 + 3);
                *(uint8_t *)&local_1008[9] = *(uint8_t *)(v114 + 2);
                *(uint8_t *)&local_1008[8] = *(uint8_t *)(v114 + 1);
                *(uint8_t *)&local_1008[7] = *(uint8_t *)v114;
                *(uint16_u *)&local_1008[5] = 768;
                *(uint32_u *)local_1008 = 0;
                *(uint8_t *)&local_1008[4] = 0;
                sub_145604380(0x12000005a70, local_1008, local_1008, local_a50);
                sub_145604380(0x12000005d10, local_a50, local_a80, local_a38);
                sub_145604580(0x8010000805d40, v114, v114, local_9d8);
                sub_145604380(0x120000011c1, local_a20, local_a38, local_a08);
                sub_145604380(0x120000047f5, local_9d8, local_a08, local_960);
                sub_145604380(0x12000003e8c, local_8e8, local_960, local_900);
                sub_145604380(0x120000003e0, local_900, local_900, local_a68);
                sub_145604380(0x12000005f6a, v110, local_960, local_9c0);
                sub_145604380(0x12000004f2f, local_9c0, local_a68, v110);
            }
            sub_145604380(v112, v110, local_5e8 + v109, v110);
        continue_14560801f:
            v115 = v102 + 1;
            v102 = v115;
            v103 = v103 + 1;
        } while ((int32_t)v102 < 64);
        sub_145604380(0x120000004e6, local_b28, local_b28, local_b40);
        sub_145604380(0x12000002464, &local_b28[18], &local_b28[18], local_990);
        sub_145604380(0x12000004758, local_b04, local_b04, local_978);
        sub_145604380(0x1200000456e, &local_b04[18], &local_b04[18], local_700);
        sub_145604380(0x120000068b9, local_ae0, local_ae0, local_a98);
        sub_145604380(0x12000004e56, &local_ae0[18], &local_ae0[18], local_930);
        sub_145604380(0x1200000356c, local_abc, local_abc, local_948);
        sub_145604380(0x12000005e2a, &local_abc[18], &local_abc[18], local_718);
        v116 = 0;
        do {
            sub_145604580(0xc00f000c0007f, local_a98, local_a98, local_a68);
            *(uint8_t *)&local_b58[17] = *(uint8_t *)&local_a98[4];
            *(uint8_t *)&local_b58[16] = *(uint8_t *)&local_a98[3];
            *(uint8_t *)&local_b58[15] = *(uint8_t *)&local_a98[2];
            *(uint8_t *)&local_b58[14] = *(uint8_t *)&local_a98[1];
            *(uint8_t *)&local_b58[13] = *(uint8_t *)local_a98;
            *(uint64_u *)local_b58 = 0;
            *(uint32_u *)&local_b58[8] = 0;
            *(uint8_t *)&local_b58[12] = 3;
            sub_145604380(0x1200000350c, local_b58, local_b58, local_a80);
            sub_145604380(0x12000000fa8, local_a80, local_a68, local_a38);
            sub_145604580(0x1800c00180235b, local_a98, local_a98, local_a68);
            sub_145604380(0x12000000da4, local_a98, local_a98, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)local_b58;
            *(uint32_u *)&local_1008[6] = 0x6000000;
            *(uint32_u *)local_1008 = 0;
            *(uint16_u *)&local_1008[4] = 0;
            sub_145604380(0x12000003fac, local_1008, local_1008, local_a80);
            sub_145604380(0x12000001a86, local_a80, local_a68, local_a50);
            sub_145604580(0x340050034045e3, local_a98, local_a98, local_a68);
            sub_145604380(0x120000000fa, local_a98, local_a98, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[14];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[13];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[12];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[11];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[10];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[9];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[7] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[6] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[5] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[4] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[3] = *(uint8_t *)local_b58;
            *(uint16_u *)&local_1008[1] = 768;
            *(uint8_t *)local_1008 = 0;
            sub_145604380(0x12000005c14, local_1008, local_1008, local_a80);
            sub_145604380(0x12000004b4c, local_a80, local_a68, local_a08);
            sub_145604380(0x120000039d9, local_a38, local_a50, local_a20);
            sub_145604380(0x12000005a3a, local_a08, local_a20, local_9d8);
            sub_145604380(0x12000003878, local_a98, local_930, local_a50);
            sub_145604380(0x1200000521d, &g_145f43ea8, local_a98, local_a68);
            sub_145604380(0x12000001bf5, local_a68, local_948, local_a80);
            sub_145604380(0x120000046b8, local_a50, local_a80, local_9a8);
            sub_145604380(0x12000001682, local_718, local_9d8, local_9f0);
            v117 = v116 * 18;
            sub_145604380(0x12000003b4c, g_145fbcbc0 + v117, local_4c8 + v117, local_9c0);
            sub_145604380(0x12000004807, local_9f0, local_9c0, local_960);
            sub_145604380(0x1200000226e, local_960, local_9a8, local_918);
            if ((uint32_t)v116 <= 15) {
                sub_145604380(0x12000001abc, local_918, local_5e8 + v117, local_918);
            }
            sub_145604580(0x4011000403285, local_b40, local_b40, local_a68);
            v118 = *(uint8_t *)&local_b40[2];
            v119 = *(uint8_t *)&local_b40[1];
            v120 = *(uint8_t *)local_b40;
            *(uint8_t *)&local_b58[17] = v118;
            *(uint64_u *)local_b58 = 0;
            *(uint32_u *)&local_b58[8] = 0;
            *(uint16_u *)&local_b58[12] = 0;
            *(uint8_t *)&local_b58[16] = v119;
            *(uint8_t *)&local_b58[15] = v120;
            *(uint8_t *)&local_b58[14] = 2;
            sub_145604380(0x120000068ef, local_b58, local_b58, local_a80);
            sub_145604380(0x1200000674b, local_a80, local_a68, local_a38);
            sub_145604580(0x1c00b001c013a2, local_b40, local_b40, local_a68);
            sub_145604380(0x1200000651f, local_b40, local_b40, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)local_b58;
            *(uint16_u *)&local_1008[7] = 768;
            *(uint32_u *)local_1008 = 0;
            *(uint16_u *)&local_1008[4] = 0;
            *(uint8_t *)&local_1008[6] = 0;
            sub_145604380(0x1200000407c, local_1008, local_1008, local_a80);
            sub_145604380(0x120000065b0, local_a80, local_a68, local_a50);
            sub_145604580(0x2c007002c038d2, local_b40, local_b40, local_a68);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b40[12];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b40[11];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b40[10];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b40[9];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b40[8];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b40[7];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b40[6];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b40[5];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b40[4];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b40[3];
            *(uint8_t *)&local_1008[7] = v118;
            *(uint8_t *)&local_1008[6] = v119;
            *(uint8_t *)&local_1008[5] = v120;
            *(uint16_u *)&local_1008[3] = 1536;
            *(uint16_u *)local_1008 = 0;
            *(uint8_t *)&local_1008[2] = 0;
            sub_145604380(0x12000002e4f, local_1008, local_1008, local_a80);
            sub_145604380(0x120000068a7, local_a80, local_a68, local_a08);
            sub_145604380(0x12000005913, local_a38, local_a50, local_a20);
            sub_145604380(0x12000004b5e, local_a08, local_a20, local_8e8);
            sub_145604380(0x1200000455c, local_b40, local_990, local_a80);
            sub_145604380(0x1200000696d, local_b40, local_978, local_a68);
            sub_145604380(0x1200000128b, local_990, local_978, local_a38);
            sub_145604380(0x1200000006d, local_a80, local_a68, local_a50);
            sub_145604380(0x120000010de, local_a38, local_a50, local_900);
            sub_145604380(0x12000002d71, local_8e8, local_900, local_6a0);
            sub_145604380(0x12000006697, local_948, local_948, local_718);
            sub_145604380(0x12000000459, local_930, local_930, local_948);
            sub_145604380(0x12000002292, local_a98, local_a98, local_930);
            sub_145604380(0x120000034c6, local_700, local_918, local_a98);
            sub_145604380(0x12000003298, local_978, local_978, local_700);
            sub_145604380(0x12000001fa7, local_990, local_990, local_978);
            sub_145604380(0x12000001bcd, local_b40, local_b40, local_990);
            sub_145604380(0x1200000287e, local_918, local_6a0, local_b40);
            v121 = (uint32_t)v116 + 1;
            v116 = (uint32_t)v121;
        } while (v121 < 64);
        sub_145604380(0x120000035c0, local_b28, local_b40, local_b28);
        sub_145604380(0x120000049f0, &local_b28[18], local_990, &local_b28[18]);
        sub_145604380(0x120000059bf, local_b04, local_978, local_b04);
        sub_145604380(0x12000000acf, &local_b04[18], local_700, &local_b04[18]);
        sub_145604380(0x12000003e38, local_ae0, local_a98, local_ae0);
        sub_145604380(0x12000001467, &local_ae0[18], local_930, &local_ae0[18]);
        sub_145604380(0x12000004b82, local_abc, local_948, local_abc);
        sub_145604380(0x12000000447, &local_abc[18], local_718, &local_abc[18]);
        v122 = *(uint32_u *)&local_1008[24] + 1;
        *(uint32_u *)&local_1008[24] = v122;
        v93 = v122;
    } while (v93 < 2);
    sub_145606300(&local_abc[18], local_abc, &local_ae0[18], local_ae0, local_638);
    sub_1456065b0(&local_b04[18], local_b04, &local_b28[18], local_b28, local_688);
    sub_145606860(local_638, local_688, *(uint64_u *)&local_da8[584]);
    return;
}

void sub_145608ce0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t local_188[130];
    uint8_t local_f8[6];
    uint8_t local_e8[6];
    uint8_t local_e2[6];
    uint8_t local_dc[6];
    uint8_t local_d6[6];
    uint8_t local_d0[6];
    uint8_t local_ca[6];
    uint8_t local_c4[6];
    uint8_t local_be[6];
    uint8_t local_b8[6];
    uint8_t local_b2[6];
    uint8_t local_ac[6];
    uint8_t local_a6[6];
    uint8_t local_a0[6];
    uint8_t local_9a[6];
    uint8_t local_94[6];
    uint8_t local_8e[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[6];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_52[6];
    uint8_t local_4c[6];
    uint8_t local_46[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];

    sub_145604380(0x6000005e7b, a1, a1, local_f8);
    v1 = a1 + 6;
    sub_145604380(0x6000003530, v1, v1, local_e8);
    v2 = a1 + 12;
    sub_145604380(0x6000003530, v2, v2, local_e2);
    v3 = a1 + 18;
    sub_145604380(0x6000003530, v3, v3, local_dc);
    v4 = a1 + 24;
    sub_145604380(0x6000003530, v4, v4, local_d6);
    v5 = a1 + 30;
    sub_145604380(0x6000003530, v5, v5, local_d0);
    v6 = a1 + 36;
    sub_145604380(0x6000003530, v6, v6, local_ca);
    v7 = a1 + 42;
    sub_145604380(0x6000003530, v7, v7, local_c4);
    v8 = a1 + 48;
    sub_145604380(0x6000003530, v8, v8, local_be);
    v9 = a1 + 54;
    sub_145604380(0x6000003530, v9, v9, local_b8);
    v10 = a1 + 60;
    sub_145604380(0x6000003530, v10, v10, local_b2);
    v11 = a1 + 66;
    sub_145604380(0x6000003530, v11, v11, local_ac);
    v12 = a1 + 72;
    sub_145604380(0x6000003530, v12, v12, local_a6);
    v13 = a1 + 78;
    sub_145604380(0x6000003530, v13, v13, local_a0);
    v14 = a1 + 84;
    sub_145604380(0x6000003530, v14, v14, local_9a);
    v15 = a1 + 90;
    sub_145604380(0x6000003530, v15, v15, local_94);
    v16 = a1 + 96;
    sub_145604380(0x6000003530, v16, v16, local_8e);
    v17 = a1 + 102;
    sub_145604380(0x6000003530, v17, v17, local_88);
    v18 = a1 + 108;
    sub_145604380(0x6000003530, v18, v18, local_82);
    v19 = a1 + 114;
    sub_145604380(0x6000003530, v19, v19, local_7c);
    v20 = a1 + 120;
    sub_145604380(0x6000003530, v20, v20, local_76);
    v21 = a1 + 126;
    sub_145604380(0x6000003530, v21, v21, local_70);
    v22 = a1 + 132;
    sub_145604380(0x6000003530, v22, v22, local_6a);
    v23 = a1 + 138;
    sub_145604380(0x6000003530, v23, v23, local_64);
    v24 = a1 + 144;
    sub_145604380(0x6000003530, v24, v24, local_5e);
    v25 = a1 + 150;
    sub_145604380(0x6000003530, v25, v25, local_58);
    v26 = a1 + 156;
    sub_145604380(0x6000003530, v26, v26, local_52);
    v27 = a1 + 162;
    sub_145604380(0x6000003530, v27, v27, local_4c);
    v28 = a1 + 168;
    sub_145604380(0x6000003530, v28, v28, local_46);
    v29 = a1 + 174;
    sub_145604380(0x6000003530, v29, v29, local_40);
    v30 = a1 + 180;
    sub_145604380(0x6000003530, v30, v30, local_3a);
    v31 = a1 + 186;
    sub_145604380(0x6000003530, v31, v31, local_34);
    *(uint32_u *)local_188 = *(uint32_u *)local_f8;
    *(uint16_u *)&local_188[4] = *(uint16_u *)&local_f8[4];
    *(uint32_u *)&local_188[6] = *(uint32_u *)&local_e8[2];
    *(uint32_u *)&local_188[10] = *(uint32_u *)&local_e2[2];
    *(uint32_u *)&local_188[14] = *(uint32_u *)&local_dc[2];
    *(uint32_u *)&local_188[18] = *(uint32_u *)&local_d6[2];
    *(uint32_u *)&local_188[22] = *(uint32_u *)&local_d0[2];
    *(uint32_u *)&local_188[26] = *(uint32_u *)&local_ca[2];
    *(uint32_u *)&local_188[30] = *(uint32_u *)&local_c4[2];
    *(uint32_u *)&local_188[34] = *(uint32_u *)&local_be[2];
    *(uint32_u *)&local_188[38] = *(uint32_u *)&local_b8[2];
    *(uint32_u *)&local_188[42] = *(uint32_u *)&local_b2[2];
    *(uint32_u *)&local_188[46] = *(uint32_u *)&local_ac[2];
    *(uint32_u *)&local_188[50] = *(uint32_u *)&local_a6[2];
    *(uint32_u *)&local_188[54] = *(uint32_u *)&local_a0[2];
    *(uint32_u *)&local_188[58] = *(uint32_u *)&local_9a[2];
    *(uint32_u *)&local_188[62] = *(uint32_u *)&local_94[2];
    *(uint32_u *)&local_188[66] = *(uint32_u *)&local_8e[2];
    *(uint32_u *)&local_188[70] = *(uint32_u *)&local_88[2];
    *(uint32_u *)&local_188[74] = *(uint32_u *)&local_82[2];
    *(uint32_u *)&local_188[78] = *(uint32_u *)&local_7c[2];
    *(uint32_u *)&local_188[82] = *(uint32_u *)&local_76[2];
    *(uint32_u *)&local_188[86] = *(uint32_u *)&local_70[2];
    *(uint32_u *)&local_188[90] = *(uint32_u *)&local_6a[2];
    *(uint32_u *)&local_188[94] = *(uint32_u *)&local_64[2];
    *(uint32_u *)&local_188[98] = *(uint32_u *)&local_5e[2];
    *(uint32_u *)&local_188[102] = *(uint32_u *)&local_58[2];
    *(uint32_u *)&local_188[106] = *(uint32_u *)&local_52[2];
    *(uint32_u *)&local_188[110] = *(uint32_u *)&local_4c[2];
    *(uint32_u *)&local_188[114] = *(uint32_u *)&local_46[2];
    *(uint32_u *)&local_188[118] = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_188[122] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_188[126] = *(uint32_u *)&local_34[2];
    sub_145604380(0x8200000634f, local_188, local_188, a2);
    return;
}

void sub_1456090c0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t local_188[130];
    uint8_t local_f8[6];
    uint8_t local_e8[6];
    uint8_t local_e2[6];
    uint8_t local_dc[6];
    uint8_t local_d6[6];
    uint8_t local_d0[6];
    uint8_t local_ca[6];
    uint8_t local_c4[6];
    uint8_t local_be[6];
    uint8_t local_b8[6];
    uint8_t local_b2[6];
    uint8_t local_ac[6];
    uint8_t local_a6[6];
    uint8_t local_a0[6];
    uint8_t local_9a[6];
    uint8_t local_94[6];
    uint8_t local_8e[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[6];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_52[6];
    uint8_t local_4c[6];
    uint8_t local_46[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];

    sub_145604380(0x6000006955, a1, a1, local_f8);
    v1 = a1 + 6;
    sub_145604380(0x600000384e, v1, v1, local_e8);
    v2 = a1 + 12;
    sub_145604380(0x600000384e, v2, v2, local_e2);
    v3 = a1 + 18;
    sub_145604380(0x600000384e, v3, v3, local_dc);
    v4 = a1 + 24;
    sub_145604380(0x600000384e, v4, v4, local_d6);
    v5 = a1 + 30;
    sub_145604380(0x600000384e, v5, v5, local_d0);
    v6 = a1 + 36;
    sub_145604380(0x600000384e, v6, v6, local_ca);
    v7 = a1 + 42;
    sub_145604380(0x600000384e, v7, v7, local_c4);
    v8 = a1 + 48;
    sub_145604380(0x600000384e, v8, v8, local_be);
    v9 = a1 + 54;
    sub_145604380(0x600000384e, v9, v9, local_b8);
    v10 = a1 + 60;
    sub_145604380(0x600000384e, v10, v10, local_b2);
    v11 = a1 + 66;
    sub_145604380(0x600000384e, v11, v11, local_ac);
    v12 = a1 + 72;
    sub_145604380(0x600000384e, v12, v12, local_a6);
    v13 = a1 + 78;
    sub_145604380(0x600000384e, v13, v13, local_a0);
    v14 = a1 + 84;
    sub_145604380(0x600000384e, v14, v14, local_9a);
    v15 = a1 + 90;
    sub_145604380(0x600000384e, v15, v15, local_94);
    v16 = a1 + 96;
    sub_145604380(0x600000384e, v16, v16, local_8e);
    v17 = a1 + 102;
    sub_145604380(0x600000384e, v17, v17, local_88);
    v18 = a1 + 108;
    sub_145604380(0x600000384e, v18, v18, local_82);
    v19 = a1 + 114;
    sub_145604380(0x600000384e, v19, v19, local_7c);
    v20 = a1 + 120;
    sub_145604380(0x600000384e, v20, v20, local_76);
    v21 = a1 + 126;
    sub_145604380(0x600000384e, v21, v21, local_70);
    v22 = a1 + 132;
    sub_145604380(0x600000384e, v22, v22, local_6a);
    v23 = a1 + 138;
    sub_145604380(0x600000384e, v23, v23, local_64);
    v24 = a1 + 144;
    sub_145604380(0x600000384e, v24, v24, local_5e);
    v25 = a1 + 150;
    sub_145604380(0x600000384e, v25, v25, local_58);
    v26 = a1 + 156;
    sub_145604380(0x600000384e, v26, v26, local_52);
    v27 = a1 + 162;
    sub_145604380(0x600000384e, v27, v27, local_4c);
    v28 = a1 + 168;
    sub_145604380(0x600000384e, v28, v28, local_46);
    v29 = a1 + 174;
    sub_145604380(0x600000384e, v29, v29, local_40);
    v30 = a1 + 180;
    sub_145604380(0x600000384e, v30, v30, local_3a);
    v31 = a1 + 186;
    sub_145604380(0x600000384e, v31, v31, local_34);
    *(uint32_u *)local_188 = *(uint32_u *)local_f8;
    *(uint16_u *)&local_188[4] = *(uint16_u *)&local_f8[4];
    *(uint32_u *)&local_188[6] = *(uint32_u *)&local_e8[2];
    *(uint32_u *)&local_188[10] = *(uint32_u *)&local_e2[2];
    *(uint32_u *)&local_188[14] = *(uint32_u *)&local_dc[2];
    *(uint32_u *)&local_188[18] = *(uint32_u *)&local_d6[2];
    *(uint32_u *)&local_188[22] = *(uint32_u *)&local_d0[2];
    *(uint32_u *)&local_188[26] = *(uint32_u *)&local_ca[2];
    *(uint32_u *)&local_188[30] = *(uint32_u *)&local_c4[2];
    *(uint32_u *)&local_188[34] = *(uint32_u *)&local_be[2];
    *(uint32_u *)&local_188[38] = *(uint32_u *)&local_b8[2];
    *(uint32_u *)&local_188[42] = *(uint32_u *)&local_b2[2];
    *(uint32_u *)&local_188[46] = *(uint32_u *)&local_ac[2];
    *(uint32_u *)&local_188[50] = *(uint32_u *)&local_a6[2];
    *(uint32_u *)&local_188[54] = *(uint32_u *)&local_a0[2];
    *(uint32_u *)&local_188[58] = *(uint32_u *)&local_9a[2];
    *(uint32_u *)&local_188[62] = *(uint32_u *)&local_94[2];
    *(uint32_u *)&local_188[66] = *(uint32_u *)&local_8e[2];
    *(uint32_u *)&local_188[70] = *(uint32_u *)&local_88[2];
    *(uint32_u *)&local_188[74] = *(uint32_u *)&local_82[2];
    *(uint32_u *)&local_188[78] = *(uint32_u *)&local_7c[2];
    *(uint32_u *)&local_188[82] = *(uint32_u *)&local_76[2];
    *(uint32_u *)&local_188[86] = *(uint32_u *)&local_70[2];
    *(uint32_u *)&local_188[90] = *(uint32_u *)&local_6a[2];
    *(uint32_u *)&local_188[94] = *(uint32_u *)&local_64[2];
    *(uint32_u *)&local_188[98] = *(uint32_u *)&local_5e[2];
    *(uint32_u *)&local_188[102] = *(uint32_u *)&local_58[2];
    *(uint32_u *)&local_188[106] = *(uint32_u *)&local_52[2];
    *(uint32_u *)&local_188[110] = *(uint32_u *)&local_4c[2];
    *(uint32_u *)&local_188[114] = *(uint32_u *)&local_46[2];
    *(uint32_u *)&local_188[118] = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_188[122] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_188[126] = *(uint32_u *)&local_34[2];
    sub_145604380(0x820000017fb, local_188, local_188, a2);
    return;
}

void sub_1456094a0(void *a1, void *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27,
        v28, v29, v30;
    void *v3;
    int32_t v4, v10;
    uint8_t v20, v21, v22;
    uint64_t local_748;
    uint8_t local_740[18];
    uint8_t local_728[18];
    uint8_t local_710[18];
    uint8_t local_6f8[13];
    uint8_t local_6e0[24];
    uint8_t local_6c8[24];
    uint8_t local_6b0[24];
    uint8_t local_698[24];
    uint8_t local_680[24];
    uint8_t local_668[24];
    uint8_t local_650[24];
    uint8_t local_638[24];
    uint8_t local_620[24];
    uint8_t local_608[24];
    uint8_t local_5f0[24];
    uint8_t local_5d8[24];
    uint8_t local_5c0[24];
    uint8_t local_5a8[24];
    uint8_t local_590[24];
    uint8_t local_578[40];
    uint8_t local_550[40];
    uint8_t local_528[24];
    uint8_t local_510[24];
    uint8_t local_4f8[24];
    uint8_t local_4e0[24];
    uint8_t local_4c8[1152];

    local_748 = (uint64_t)a1;
    v1 = 0;
    v2 = 0;
    do {
        v3 = a2 + (uint64_t)v1 * 66;
        sub_145604380(0x22000000cb3, v3, v3, local_550);
        sub_145604580(0x220080067a5, v3, v3, local_578);
        sub_145604380(0x120000059fd, local_550, local_550, local_4c8 + (int64_t)(int32_t)(v2 + 3) * 18);
        sub_145604580(0x1200400527a, local_550, local_550, local_4c8 + (int64_t)(int32_t)(v2 + 2) * 18);
        sub_145604380(0x12000005901, local_578, local_578, local_4c8 + (int64_t)(int32_t)(v2 + 1) * 18);
        sub_145604580(0x120040032aa, local_578, local_578, local_4c8 + (int64_t)(int32_t)v2 * 18);
        v4 = v1 + 1;
        v1 = v4;
        v2 = (uint32_t)v2 + 4;
    } while ((int32_t)v1 < 4);
    v5 = local_748;
    v6 = 16;
    do {
        v7 = v6;
        v8 = (uint64_t)local_4c8 + (v7 - 2) * 18;
        sub_145604580(0x24009002403b5e, v8, v8, local_6b0);
        sub_145604380(0x12000002313, v8, v8, local_728);
        *(uint8_t *)&local_740[17] = *(uint8_t *)&local_728[10];
        *(uint8_t *)&local_740[16] = *(uint8_t *)&local_728[9];
        *(uint8_t *)&local_740[15] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_740[14] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_740[13] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_740[12] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_740[11] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_740[10] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_740[9] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_740[8] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_740[7] = *(uint8_t *)local_728;
        *(uint16_u *)&local_740[5] = 768;
        *(uint32_u *)local_740 = 0;
        *(uint8_t *)&local_740[4] = 0;
        sub_145604380(0x120000014d2, local_740, local_740, local_6e0);
        sub_145604380(0x12000002d5f, local_6e0, local_6b0, local_680);
        sub_145604580(0x28008002804861, v8, v8, local_6b0);
        sub_145604380(0x1200000214c, v8, v8, local_728);
        *(uint8_t *)&local_740[17] = *(uint8_t *)&local_728[11];
        *(uint8_t *)&local_740[16] = *(uint8_t *)&local_728[10];
        *(uint8_t *)&local_740[15] = *(uint8_t *)&local_728[9];
        *(uint8_t *)&local_740[14] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_740[13] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_740[12] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_740[11] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_740[10] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_740[9] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_740[8] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_740[7] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_740[6] = *(uint8_t *)local_728;
        *(uint32_u *)&local_740[2] = 0x4000000;
        *(uint16_u *)local_740 = 0;
        sub_145604380(0x12000004d3e, local_740, local_740, local_6e0);
        sub_145604380(0x120000067f9, local_6e0, local_6b0, local_620);
        sub_145604580(0x1400d001401cf6, v8, v8, local_6c8);
        sub_145604380(0x1200000648f, local_680, local_620, local_698);
        sub_145604380(0x12000005760, local_6c8, local_698, local_638);
        sub_145604380(0x12000005169, local_638, local_4c8 + (v7 - 7) * 18, local_608);
        v9 = (uint64_t)local_4c8 + (v7 - 15) * 18;
        sub_145604580(0x1000e0010020ac, v9, v9, local_6b0);
        sub_145604380(0x12000000540, v9, v9, local_728);
        *(uint8_t *)&local_740[17] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_740[16] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_740[15] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_740[14] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_740[13] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_740[12] = *(uint8_t *)local_728;
        *(uint32_u *)&local_740[8] = 0x3000000;
        *(uint64_u *)local_740 = 0;
        sub_145604380(0x120000068cb, local_740, local_740, local_6e0);
        sub_145604380(0x12000000000, local_6e0, local_6b0, local_680);
        sub_145604580(0x2400900240010c, v9, v9, local_6b0);
        *(uint8_t *)&local_740[17] = *(uint8_t *)(v9 + 10);
        *(uint8_t *)&local_740[16] = *(uint8_t *)(v9 + 9);
        *(uint8_t *)&local_740[15] = *(uint8_t *)(v9 + 8);
        *(uint8_t *)&local_740[14] = *(uint8_t *)(v9 + 7);
        *(uint8_t *)&local_740[13] = *(uint8_t *)(v9 + 6);
        *(uint8_t *)&local_740[12] = *(uint8_t *)(v9 + 5);
        *(uint8_t *)&local_740[11] = *(uint8_t *)(v9 + 4);
        *(uint8_t *)&local_740[10] = *(uint8_t *)(v9 + 3);
        *(uint8_t *)&local_740[9] = *(uint8_t *)(v9 + 2);
        *(uint8_t *)&local_740[8] = *(uint8_t *)(v9 + 1);
        *(uint8_t *)&local_740[7] = *(uint8_t *)v9;
        *(uint16_u *)&local_740[5] = 1536;
        *(uint32_u *)local_740 = 0;
        *(uint8_t *)&local_740[4] = 0;
        sub_145604380(0x12000002e98, local_740, local_740, local_6e0);
        sub_145604380(0x12000000e9e, local_6e0, local_6b0, local_620);
        sub_145604580(0x80100008032f0, v9, v9, local_6c8);
        sub_145604380(0x1200000312d, local_680, local_620, local_698);
        sub_145604380(0x12000001f38, local_6c8, local_698, local_710);
        sub_145604380(0x12000001a32, local_710, local_4c8 + (v7 - 16) * 18, local_6f8);
        sub_145604380(0x12000000f14, local_608, local_6f8, local_4c8 + v7 * 18);
        v10 = v6 + 1;
        v6 = v10;
    } while ((int32_t)v6 < 64);
    sub_145604380(0x120000034b4, v5, v5, local_6f8);
    v11 = v5 + 18;
    sub_145604380(0x120000018bf, v11, v11, local_638);
    v12 = v5 + 36;
    sub_145604380(0x1200000129d, v12, v12, local_6c8);
    v13 = v5 + 54;
    sub_145604380(0x1200000355a, v13, v13, local_620);
    v14 = v5 + 72;
    sub_145604380(0x12000005e3c, v14, v14, local_740);
    v15 = v5 + 90;
    sub_145604380(0x1200000484f, v15, v15, local_698);
    v16 = v5 + 108;
    sub_145604380(0x12000006213, v16, v16, local_680);
    v17 = v5 + 126;
    sub_145604380(0x1200000256c, v17, v17, local_6e0);
    v18 = 0;
    do {
        sub_145604580(0xc00f000c042e7, local_740, local_740, local_608);
        *(uint8_t *)&local_728[17] = *(uint8_t *)&local_740[4];
        *(uint8_t *)&local_728[16] = *(uint8_t *)&local_740[3];
        *(uint8_t *)&local_728[15] = *(uint8_t *)&local_740[2];
        *(uint8_t *)&local_728[14] = *(uint8_t *)&local_740[1];
        *(uint8_t *)&local_728[13] = *(uint8_t *)local_740;
        *(uint64_u *)local_728 = 0;
        *(uint32_u *)&local_728[8] = 0;
        *(uint8_t *)&local_728[12] = 4;
        sub_145604380(0x12000005f58, local_728, local_728, local_710);
        sub_145604380(0x1200000580e, local_710, local_608, local_510);
        sub_145604580(0x1800c001803bc3, local_740, local_740, local_608);
        sub_145604380(0x120000057c6, local_740, local_740, local_728);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_710[10] = *(uint8_t *)local_728;
        *(uint32_u *)&local_710[6] = 0x3000000;
        *(uint32_u *)local_710 = 0;
        *(uint16_u *)&local_710[4] = 0;
        sub_145604380(0x12000000f02, local_710, local_710, local_5a8);
        sub_145604380(0x12000004ee7, local_5a8, local_608, local_528);
        sub_145604580(0x34005003400404, local_740, local_740, local_5a8);
        sub_145604380(0x120000058cb, local_740, local_740, local_728);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_728[14];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_728[13];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_728[12];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_728[11];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_728[10];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_728[9];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_710[10] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_710[9] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_710[8] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_710[7] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_710[6] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_710[5] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_710[4] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_710[3] = *(uint8_t *)local_728;
        *(uint16_u *)&local_710[1] = 1536;
        *(uint8_t *)local_710 = 0;
        sub_145604380(0x12000001e9a, local_710, local_710, local_608);
        sub_145604380(0x12000002728, local_608, local_5a8, local_590);
        sub_145604380(0x12000005366, local_510, local_528, local_4f8);
        sub_145604380(0x1200000140f, local_590, local_4f8, local_5c0);
        sub_145604380(0x1200000383c, local_6e0, local_5c0, local_5d8);
        v19 = v18 * 18;
        sub_145604380(0x12000004362, g_145f43f50 + v19, local_4c8 + v19, local_5f0);
        sub_145604380(0x120000062d5, local_5d8, local_5f0, local_650);
        sub_145604380(0x120000023a7, local_740, local_698, local_5c0);
        sub_145604380(0x120000007ef, &g_145f43df0, local_740, local_5d8);
        sub_145604380(0x12000003b36, local_5d8, local_680, local_5f0);
        sub_145604380(0x12000001421, local_5c0, local_5f0, local_668);
        sub_145604380(0x12000000094, local_650, local_668, local_6b0);
        sub_145604580(0x40110004060ac, local_6f8, local_6f8, local_650);
        v20 = *(uint8_t *)&local_6f8[2];
        v21 = *(uint8_t *)&local_6f8[1];
        v22 = *(uint8_t *)local_6f8;
        *(uint8_t *)&local_728[17] = v20;
        *(uint64_u *)local_728 = 0;
        *(uint32_u *)&local_728[8] = 0;
        *(uint16_u *)&local_728[12] = 0;
        *(uint8_t *)&local_728[16] = v21;
        *(uint8_t *)&local_728[15] = v22;
        *(uint8_t *)&local_728[14] = 5;
        sub_145604380(0x12000005f22, local_728, local_728, local_668);
        sub_145604380(0x120000047d1, local_668, local_650, local_5f0);
        sub_145604580(0x1c00b001c05e93, local_6f8, local_6f8, local_650);
        sub_145604380(0x120000019f6, local_6f8, local_6f8, local_728);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_710[10] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_710[9] = *(uint8_t *)local_728;
        *(uint16_u *)&local_710[7] = 1536;
        *(uint32_u *)local_710 = 0;
        *(uint16_u *)&local_710[4] = 0;
        *(uint8_t *)&local_710[6] = 0;
        sub_145604380(0x120000057fc, local_710, local_710, local_668);
        sub_145604380(0x1200000108a, local_668, local_650, local_5d8);
        sub_145604580(0x2c007002c00d87, local_6f8, local_6f8, local_650);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_6f8[12];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_6f8[11];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_6f8[10];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_6f8[9];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_6f8[8];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_6f8[7];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_6f8[6];
        *(uint8_t *)&local_710[10] = *(uint8_t *)&local_6f8[5];
        *(uint8_t *)&local_710[9] = *(uint8_t *)&local_6f8[4];
        *(uint8_t *)&local_710[8] = *(uint8_t *)&local_6f8[3];
        *(uint8_t *)&local_710[7] = v20;
        *(uint8_t *)&local_710[6] = v21;
        *(uint8_t *)&local_710[5] = v22;
        *(uint16_u *)&local_710[3] = 1536;
        *(uint16_u *)local_710 = 0;
        *(uint8_t *)&local_710[2] = 0;
        sub_145604380(0x1200000508d, local_710, local_710, local_668);
        sub_145604380(0x12000003f66, local_668, local_650, local_590);
        sub_145604380(0x1200000134e, local_5f0, local_5d8, local_5c0);
        sub_145604380(0x12000003608, local_590, local_5c0, local_578);
        sub_145604380(0x1200000213a, local_6f8, local_638, local_668);
        sub_145604380(0x1200000389c, local_6f8, local_6c8, local_650);
        sub_145604380(0x1200000518d, local_638, local_6c8, local_5f0);
        sub_145604380(0x12000002b88, local_668, local_650, local_5d8);
        sub_145604380(0x12000002890, local_5f0, local_5d8, local_4e0);
        sub_145604380(0x12000003e14, local_578, local_4e0, local_550);
        sub_145604380(0x12000005bde, local_680, local_680, local_6e0);
        sub_145604380(0x1200000320f, local_698, local_698, local_680);
        sub_145604380(0x1200000021b, local_740, local_740, local_698);
        sub_145604380(0x120000055a3, local_620, local_6b0, local_740);
        sub_145604380(0x12000002536, local_6c8, local_6c8, local_620);
        sub_145604380(0x120000066e1, local_638, local_638, local_6c8);
        sub_145604380(0x12000005b58, local_6f8, local_6f8, local_638);
        sub_145604380(0x12000004bc8, local_6b0, local_550, local_6f8);
        v18 = v18 + 1;
    } while (v18 != 64);
    v23 = local_748;
    sub_145604380(0x12000002fb6, v23, local_6f8, v23);
    v24 = v23 + 18;
    sub_145604380(0x12000002ece, v24, local_638, v24);
    v25 = v23 + 36;
    sub_145604380(0x12000002d01, v25, local_6c8, v25);
    v26 = v23 + 54;
    sub_145604380(0x120000048b3, v26, local_620, v26);
    v27 = v23 + 72;
    sub_145604380(0x120000008b9, v27, local_740, v27);
    v28 = v23 + 90;
    sub_145604380(0x12000005dee, v28, local_698, v28);
    v29 = v23 + 108;
    sub_145604380(0x1200000572a, v29, local_680, v29);
    v30 = v23 + 126;
    sub_145604380(0x120000008cb, v30, local_6e0, v30);
    return;
}

void sub_14560a4b0(uint64_t a1, uint32_t a2, struct s_14560a4b0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v9, v13, v14, v15, v16;
    void *v5;
    uint64_t v6, v7, v8, v10;
    uint8_t v11, v12;
    uint8_t local_f8[32];
    uint8_t local_d8[80];
    uint32_t local_88;

    if (a2 == 0) {
        return;
    }
    v1 = a3->f0x0_32 & 0xf;
    v2 = 16 - v1;
    if (v2 != 16) {
        sub_145604380(0x42000005865, a1, a1, local_d8);
        if (v1 != 0) {
            v3 = 0;
            do {
                sub_145604580(0x1003e001004fb9, local_d8, local_d8, local_d8);
                v4 = v3 + 1;
                v3 = v4;
            } while (v3 < v1);
        }
        v5 = (void *)a3 + 8 + a3->f0x110_64 * 66;
        sub_145604380(0x42000004fff, v5, g_145f443d0 + (uint64_t)(15 - v1) * 66, &local_88);
        v6 = 0x42000002dd7;
        v7 = (uint64_t)&local_88;
        v8 = (uint64_t)local_d8;
    } else {
        v6 = 0x42000004930;
        v7 = a1;
        v8 = a1;
        v5 = (void *)a3 + (a3->f0x110_64 * 66 + 8);
    }
    sub_145604380(v6, v7, v8, v5);
    if (v2 > a2) {
        a3->f0x0_64 = a3->f0x0_64 + a2;
        return;
    }
    a3->f0x110_64 = a3->f0x110_64 + 1;
    if (a3->f0x110_64 == 4) {
        sub_1456094a0((void *)a3 + 280, (void *)a3 + 8);
        a3->f0x110_64 = 0;
    }
    if (a2 <= v2) {
        a3->f0x0_64 = a3->f0x0_64 + a2;
        return;
    }
    sub_145604380(0x42000006144, a1, a1, local_d8);
    v9 = 0;
    do {
        v10 = 65;
        v11 = __clobbered_rdx;
        v12 = __clobbered_r8;
        do {
            v13 = v10 - 4;
            if (v13 > 65) {
                v11 = 0;
            } else {
                v11 = *(uint8_t *)(local_f8 + v13 + 32);
            }
            *(uint8_t *)(local_f8 + (uint32_t)v10 + 112) = v11;
            v14 = v10 - 5;
            if (v14 > 65) {
                v12 = 0;
            } else {
                v12 = *(uint8_t *)(local_f8 + v14 + 32);
            }
            v15 = (uint32_t)v10 - 2;
            *(uint8_t *)(local_f8 + (uint32_t)(v10 - 1) + 112) = v12;
            v10 = v15;
        } while (v15 > 3);
        local_88 = 0x6000000;
        sub_145604380(0x42000003901, &local_88, &local_88, local_d8);
        v16 = v9 + 1;
        v9 = v16;
    } while (v9 < v2);
    sub_145604380(0x420000000b8, local_d8, local_d8, (void *)a3 + (a3->f0x110_64 * 66 + 8));
    a3->f0x0_64 = a3->f0x0_64 + a2;
    return;
}

void sub_14560a710(void *a1, uint64_t a2, struct s_14560a4b0_2 *a3)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v9, v10;
    uint8_t v7, v8, v11, v12, v13, v14;
    uint8_t local_268[32];
    uint8_t local_248[16];
    uint8_t local_238[96];
    uint8_t local_1d8[96];
    uint8_t local_178[16];
    uint8_t local_168[64];
    uint8_t local_128[80];
    uint8_t local_d8[80];
    uint8_t local_88[80];

    if (a2 == 0) {
        return;
    }
    for (;;) {
        v1 = a2 < 16 ? (uint32_t)a2 : 16;
        if (v1 != 16) {
            memset(local_248, 0, 16 - v1);
        }
        if (v1 != 0) {
            v2 = 0;
            do {
                v3 = (uint32_t)v2 + 1;
                *(uint8_t *)(local_268 + (15 - (uint32_t)v2) + 32) = *(uint8_t *)(a1 + v2);
                v2 = v3;
            } while (v3 < v1);
        }
        v4 = 0;
        v5 = 0;
        do {
            v5 = v5 + 6;
            v6 = (uint64_t)*(uint8_t *)(local_268 + v4 + 32) * 3;
            v7 = *(uint8_t *)(g_145fbb980 + v6);
            v8 = *(uint8_t *)(g_145fbbc80 + v6);
            v9 = (uint64_t)local_268 + v5;
            *(uint8_t *)(v9 + 42) = v7 & 7;
            v10 = (uint64_t)local_168 + v5;
            *(uint8_t *)(v10 - 118) = v8 & 7;
            *(uint8_t *)(v9 + 43) = v7 >> 3;
            v11 = *(uint8_t *)(g_145fbb981 + v6);
            *(uint8_t *)(v10 - 117) = v8 >> 3;
            v12 = *(uint8_t *)(g_145fbbc81 + v6);
            *(uint8_t *)(v9 + 44) = v11 & 7;
            *(uint8_t *)(v10 - 116) = v12 & 7;
            *(uint8_t *)(v9 + 45) = v11 >> 3;
            v13 = *(uint8_t *)(g_145fbb982 + v6);
            *(uint8_t *)(v10 - 115) = v12 >> 3;
            v14 = *(uint8_t *)(g_145fbbc82 + v6);
            *(uint8_t *)(v9 + 46) = v13 & 7;
            *(uint8_t *)(v10 - 114) = v14 & 7;
            *(uint8_t *)(v9 + 47) = v13 >> 3;
            *(uint8_t *)(v10 - 113) = v14 >> 3;
            v4 = v4 + 1;
        } while (v4 != 16);
        sub_1456046b0(local_238, local_128);
        sub_1456048c0(local_1d8, local_178);
        sub_145604380(0x4200000017f, local_128, local_178, local_d8);
        sub_145604460(0xc03f000c048c5, local_d8, local_88);
        sub_14560a4b0(local_88, v1, a3);
        if (a2 != v1) {
            a2 = a2 - v1;
            a1 = a1 + v1;
        } else {
            break;
        }
    }
    return;
}

void sub_14560a930(void *a1, uint64_t a2, struct s_14560a930_2 *a3)
{
    uint64_t v1, v2, v11, v12, v13, v14;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    uint8_t local_58[40];

    if (a3->f0x1a8_8 != 0) {
        if (a2 == 0) {
            return;
        }
    } else {
        v1 = (uint32_t)-(uint64_t)a3->f0x0_32 & 0x3f;
        v2 = v1 < a2 ? v1 : a2;
        sub_14560a710(a1, v2, a3);
        if (a2 == v2) {
            return;
        }
        v3 = (void *)a3 + 280;
        a3->f0x1a8_8 = 1;
        sub_145604580(0x400120000027ca, v3, v3, local_58);
        sub_145604ad0(local_58, (void *)a3 + 504);
        v4 = (void *)a3 + 298;
        sub_145604580(0x400120000034ea, v4, v4, local_58);
        sub_145604ad0(local_58, (void *)a3 + 508);
        v5 = (void *)a3 + 316;
        sub_145604580(0x40012000000127, v5, v5, local_58);
        sub_145604ad0(local_58, (void *)a3 + 512);
        v6 = (void *)a3 + 334;
        sub_145604580(0x40012000002b42, v6, v6, local_58);
        sub_145604ad0(local_58, (void *)a3 + 516);
        v7 = (void *)a3 + 352;
        sub_145604580(0x4001200000361a, v7, v7, local_58);
        sub_145604ad0(local_58, (void *)a3 + 520);
        v8 = (void *)a3 + 370;
        sub_145604580(0x40012000005d54, v8, v8, local_58);
        sub_145604ad0(local_58, (void *)a3 + 524);
        v9 = (void *)a3 + 388;
        sub_145604580(0x40012000003ce2, v9, v9, local_58);
        sub_145604ad0(local_58, (void *)a3 + 528);
        v10 = (void *)a3 + 406;
        sub_145604580(0x40012000006024, v10, v10, local_58);
        sub_145604ad0(local_58, (void *)a3 + 532);
        a2 = a2 - v2;
        a1 = a1 + v2;
    }
    for (;;) {
        v11 = 64 - a3->f0x1f0_64;
        v12 = v11 > a2 ? a2 : v11;
        if (v12 != 0) {
            v13 = 0;
            do {
                *(uint8_t *)((void *)a3 + a3->f0x1f0_64 + v13 + 425) = *(uint8_t *)(a1 + v13);
                v13 = v13 + 1;
            } while (v13 < v12);
        }
        v14 = a3->f0x1f0_64 + v12;
        a3->f0x1f0_64 = v14;
        if (v14 == 64) {
            sub_145600780((void *)a3 + 504, (void *)a3 + 425);
            a3->f0x0_64 = a3->f0x0_64 + a3->f0x1f0_64;
            a3->f0x1f0_64 = 0;
        }
        if (a2 == v12) {
            return;
        }
        a2 = a2 - v12;
        a1 = a1 + v12;
    }
}

void sub_14560abb0(void *a1, struct s_14560abb0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v13, v17, v18, v19, v20, v21, v25, v26, v27, v31,
        v32, v33, v37, v38, v39, v44, v49, v50, v53, v58, v59, v61, v65, v67, v71, v73, v77, v79, v84,
        v89, v92, v97, v98, v100, v104, v106, v110, v112, v116, v118, v123, v128, v131, v136, v137, v139,
        v143, v145, v149, v151, v155, v157, v162, v167, v170, v175, v176, v178, v182, v184, v188, v190,
        v194, v196, v201, v206, v209, v214, v215, v217, v221, v223, v227, v229, v233, v235, v240, v245,
        v248, v253, v254, v256, v260, v262, v266, v268, v272, v274, v279, v284, v287, v292, v293, v295,
        v299, v301, v305, v307, v311, v313, v318, v323, v326, v331, v332, v334, v338, v340, v344, v346,
        v350, v352, v357, v361, v363, v364, v365, v368, v369, v370, v372;
    void *v9, *v12, *v48, *v52, *v88, *v91, *v127, *v130, *v166, *v169, *v205, *v208, *v244, *v247, *v283,
        *v286, *v322, *v325, *v362, *v366, *v371;
    uint8_t v14, v15, v16, v22, v23, v24, v28, v29, v30, v34, v35, v36, v40, v41, v42, v43, v45, v46,
        v51, v54, v55, v56, v57, v60, v62, v63, v64, v66, v68, v69, v70, v72, v74, v75, v76, v78, v80,
        v81, v82, v83, v85, v86, v90, v93, v94, v95, v96, v99, v101, v102, v103, v105, v107, v108, v109,
        v111, v113, v114, v115, v117, v119, v120, v121, v122, v124, v125, v129, v132, v133, v134, v135,
        v138, v140, v141, v142, v144, v146, v147, v148, v150, v152, v153, v154, v156, v158, v159, v160,
        v161, v163, v164, v168, v171, v172, v173, v174, v177, v179, v180, v181, v183, v185, v186, v187,
        v189, v191, v192, v193, v195, v197, v198, v199, v200, v202, v203, v207, v210, v211, v212, v213,
        v216, v218, v219, v220, v222, v224, v225, v226, v228, v230, v231, v232, v234, v236, v237, v238,
        v239, v241, v242, v246, v249, v250, v251, v252, v255, v257, v258, v259, v261, v263, v264, v265,
        v267, v269, v270, v271, v273, v275, v276, v277, v278, v280, v281, v285, v288, v289, v290, v291,
        v294, v296, v297, v298, v300, v302, v303, v304, v306, v308, v309, v310, v312, v314, v315, v316,
        v317, v319, v320, v324, v327, v328, v329, v330, v333, v335, v336, v337, v339, v341, v342, v343,
        v345, v347, v348, v349, v351, v353, v354, v355, v356, v358, v359;
    uint32_t v47, v87, v126, v165, v204, v243, v282, v321, v360, v367, v373, v374, v375;

    a2->f0x0_64 = 0;
    v1 = *(uint8_t *)a1;
    a2->f0x0_64 = v1;
    v2 = ((uint64_t)*(uint8_t *)(a1 + 1) << 8) | v1;
    a2->f0x0_64 = v2;
    v3 = ((uint64_t)*(uint8_t *)(a1 + 2) << 16) | v2;
    a2->f0x0_64 = v3;
    v4 = ((uint64_t)*(uint8_t *)(a1 + 3) << 24) | v3;
    a2->f0x0_64 = v4;
    v5 = ((uint64_t)*(uint8_t *)(a1 + 4) << 32) | v4;
    a2->f0x0_64 = v5;
    v6 = ((uint64_t)*(uint8_t *)(a1 + 5) << 40) | v5;
    a2->f0x0_64 = v6;
    v7 = ((uint64_t)*(uint8_t *)(a1 + 6) << 48) | v6;
    a2->f0x0_64 = v7;
    a2->f0x0_64 = ((uint64_t)*(uint8_t *)(a1 + 7) << 56) | v7;
    v8 = 0;
    v9 = a1 + 8;
    do {
        v10 = v8 * 66 + ((uint64_t)a2 + 8);
        v11 = 0;
        v2 = (v2 & 0xffffffffffffff00) | 0;
        v12 = v9;
        do {
            v13 = (uint32_t)v11 + v10;
            if ((uint8_t)v2 != 0) {
                if ((uint8_t)v2 != 8) {
                    v14 = lshr8(*(uint8_t *)v12, (uint8_t)v2 & 0x1f) & 7;
                    if ((uint32_t)(uint8_t)v2 + 3 > 8) {
                        v15 = (uint8_t)v2 - 5;
                        *(uint8_t *)v13 = v14;
                        v12 = v12 + 1;
                        v16 = v14 ^ shl8((shl8(1, v15 & 0x1f) - 1) & *(uint8_t *)v12, (8 - (uint8_t)v2) & 0x1f);
                        v17 = (v2 & 0xffffffffffffff00) | v15;
                    } else {
                        v16 = v14;
                        v17 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 + 3);
                    }
                    *(uint8_t *)v13 = v16;
                    v18 = (uint32_t)(v11 + 1);
                    if ((uint8_t)v17 != 0) {
                        if ((uint8_t)v17 != 8) goto L_b6;
                        v12 = v12 + 1;
                    }
                    *(uint8_t *)(v18 + v10) = *(uint8_t *)v12 & 7;
                    v19 = (uint32_t)(v11 + 2);
                    v20 = (v17 & 0xffffffffffffff00) | 3;
                    goto L_b13;
                }
                v12 = v12 + 1;
            }
            *(uint8_t *)v13 = *(uint8_t *)v12 & 7;
            v18 = (uint32_t)(v11 + 1);
            v17 = (v2 & 0xffffffffffffff00) | 3;
        L_b6:
            v21 = (uint32_t)v18;
            v22 = lshr8(*(uint8_t *)v12, (uint8_t)v17 & 0x1f) & 7;
            if ((uint32_t)(uint8_t)v17 + 3 > 8) {
                v23 = (uint8_t)v17 - 5;
                *(uint8_t *)(v21 + v10) = v22;
                v12 = v12 + 1;
                v24 = v22 ^ shl8((shl8(1, v23 & 0x1f) - 1) & *(uint8_t *)v12, (8 - (uint8_t)v17) & 0x1f);
                v20 = (v17 & 0xffffffffffffff00) | v23;
            } else {
                v24 = v22;
                v20 = (v17 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v17 + 3);
            }
            *(uint8_t *)(v21 + v10) = v24;
            v19 = (uint32_t)(v11 + 2);
            if ((uint8_t)v20 != 0) {
                if ((uint8_t)v20 != 8) goto L_b13;
                v12 = v12 + 1;
            }
            *(uint8_t *)(v19 + v10) = *(uint8_t *)v12 & 7;
            v25 = (uint32_t)(v11 + 3);
            v26 = (v20 & 0xffffffffffffff00) | 3;
            goto L_b20;
        L_b13:
            v27 = (uint32_t)v19;
            v28 = lshr8(*(uint8_t *)v12, (uint8_t)v20 & 0x1f) & 7;
            if ((uint32_t)(uint8_t)v20 + 3 > 8) {
                v29 = (uint8_t)v20 - 5;
                *(uint8_t *)(v27 + v10) = v28;
                v12 = v12 + 1;
                v30 = v28 ^ shl8((shl8(1, v29 & 0x1f) - 1) & *(uint8_t *)v12, (8 - (uint8_t)v20) & 0x1f);
                v26 = (v20 & 0xffffffffffffff00) | v29;
            } else {
                v30 = v28;
                v26 = (v20 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v20 + 3);
            }
            *(uint8_t *)(v27 + v10) = v30;
            v25 = (uint32_t)(v11 + 3);
            if ((uint8_t)v26 != 0) {
                if ((uint8_t)v26 != 8) goto L_b20;
                v12 = v12 + 1;
            }
            *(uint8_t *)(v25 + v10) = *(uint8_t *)v12 & 7;
            v31 = (uint32_t)(v11 + 4);
            v32 = (v26 & 0xffffffffffffff00) | 3;
            goto L_b27;
        L_b20:
            v33 = (uint32_t)v25;
            v34 = lshr8(*(uint8_t *)v12, (uint8_t)v26 & 0x1f) & 7;
            if ((uint32_t)(uint8_t)v26 + 3 > 8) {
                v35 = (uint8_t)v26 - 5;
                *(uint8_t *)(v33 + v10) = v34;
                v12 = v12 + 1;
                v36 = v34 ^ shl8((shl8(1, v35 & 0x1f) - 1) & *(uint8_t *)v12, (8 - (uint8_t)v26) & 0x1f);
                v32 = (v26 & 0xffffffffffffff00) | v35;
            } else {
                v36 = v34;
                v32 = (v26 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v26 + 3);
            }
            *(uint8_t *)(v33 + v10) = v36;
            v31 = (uint32_t)(v11 + 4);
            if ((uint8_t)v32 != 0) {
                if ((uint8_t)v32 != 8) goto L_b27;
                v12 = v12 + 1;
            }
            *(uint8_t *)(v31 + v10) = *(uint8_t *)v12 & 7;
            v37 = (uint32_t)(v11 + 5);
            v38 = (v32 & 0xffffffffffffff00) | 3;
            goto L_b34;
        L_b27:
            v39 = (uint32_t)v31;
            v40 = lshr8(*(uint8_t *)v12, (uint8_t)v32 & 0x1f) & 7;
            if ((uint32_t)(uint8_t)v32 + 3 > 8) {
                v41 = (uint8_t)v32 - 5;
                *(uint8_t *)(v39 + v10) = v40;
                v12 = v12 + 1;
                v42 = v40 ^ shl8((shl8(1, v41 & 0x1f) - 1) & *(uint8_t *)v12, (8 - (uint8_t)v32) & 0x1f);
                v38 = (v32 & 0xffffffffffffff00) | v41;
            } else {
                v42 = v40;
                v38 = (v32 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v32 + 3);
            }
            *(uint8_t *)(v39 + v10) = v42;
            v37 = (uint32_t)(v11 + 5);
            if ((uint8_t)v38 != 0) {
                if ((uint8_t)v38 != 8) goto L_b34;
                v12 = v12 + 1;
            }
            v43 = *(uint8_t *)v12 & 7;
            v44 = v37 + v10;
            v2 = (v38 & 0xffffffffffffff00) | 3;
            goto continue_b44;
        L_b34:
            v44 = (uint32_t)v37 + v10;
            v45 = lshr8(*(uint8_t *)v12, (uint8_t)v38 & 0x1f) & 7;
            if ((uint32_t)(uint8_t)v38 + 3 > 8) {
                v46 = (uint8_t)v38 - 5;
                *(uint8_t *)v44 = v45;
                v12 = v12 + 1;
                v43 = v45 ^ shl8((shl8(1, v46 & 0x1f) - 1) & *(uint8_t *)v12, (8 - (uint8_t)v38) & 0x1f);
                v2 = (v38 & 0xffffffffffffff00) | v46;
            } else {
                v43 = v45;
                v2 = (v38 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v38 + 3);
            }
        continue_b44:
            v47 = (uint32_t)v11 + 6;
            *(uint8_t *)v44 = v43;
            v11 = v47;
        } while (v47 < 66);
        v9 = v12 + 1;
        v8 = v8 + 1;
    } while (v8 != 4);
    v48 = (void *)a2 + 280;
    v49 = ((((((((((uint64_t)*(uint8_t *)(v12 + 8) << 8) | *(uint8_t *)(v12 + 7)) << 8) | *(uint8_t *)(v12 + 6)) << 8) | *(uint8_t *)(v12 + 5)) << 8) | *(uint8_t *)(v12 + 4)) << 8) | *(uint8_t *)(v12 + 3);
    a2->f0x110_64 = (((v49 << 8) | *(uint8_t *)(v12 + 2)) << 8) | *(uint8_t *)v9;
    v50 = 0;
    v51 = 0;
    v52 = v12 + 9;
    do {
        v53 = (uint32_t)v50 + (uint64_t)v48;
        if (v51 != 0) {
            if (v51 != 8) {
                v54 = lshr8(*(uint8_t *)v52, v51 & 0x1f) & 7;
                if ((uint32_t)v51 + 3 > 8) {
                    v55 = v51 - 5;
                    *(uint8_t *)v53 = v54;
                    v52 = v52 + 1;
                    v56 = v54 ^ shl8((shl8(1, v55 & 0x1f) - 1) & *(uint8_t *)v52, (8 - v51) & 0x1f);
                    v57 = v55;
                } else {
                    v56 = v54;
                    v57 = v51 + 3;
                }
                *(uint8_t *)v53 = v56;
                v58 = (uint32_t)(v50 + 1);
                if (v57 != 0) {
                    if (v57 != 8) goto L_b51;
                    v52 = v52 + 1;
                }
                *(uint8_t *)(v48 + v58) = *(uint8_t *)v52 & 7;
                v59 = (uint32_t)(v50 + 2);
                v60 = 3;
                goto L_b58;
            }
            v52 = v52 + 1;
        }
        *(uint8_t *)v53 = *(uint8_t *)v52 & 7;
        v58 = (uint32_t)(v50 + 1);
        v57 = 3;
    L_b51:
        v61 = (uint32_t)v58;
        v62 = lshr8(*(uint8_t *)v52, v57 & 0x1f) & 7;
        if ((uint32_t)v57 + 3 > 8) {
            v63 = v57 - 5;
            *(uint8_t *)(v48 + v61) = v62;
            v52 = v52 + 1;
            v64 = v62 ^ shl8((shl8(1, v63 & 0x1f) - 1) & *(uint8_t *)v52, (8 - v57) & 0x1f);
            v60 = v63;
        } else {
            v64 = v62;
            v60 = v57 + 3;
        }
        *(uint8_t *)(v48 + v61) = v64;
        v59 = (uint32_t)(v50 + 2);
        if (v60 != 0) {
            if (v60 != 8) goto L_b58;
            v52 = v52 + 1;
        }
        *(uint8_t *)(v48 + v59) = *(uint8_t *)v52 & 7;
        v65 = (uint32_t)(v50 + 3);
        v66 = 3;
        goto L_b65;
    L_b58:
        v67 = (uint32_t)v59;
        v68 = lshr8(*(uint8_t *)v52, v60 & 0x1f) & 7;
        if ((uint32_t)v60 + 3 > 8) {
            v69 = v60 - 5;
            *(uint8_t *)(v48 + v67) = v68;
            v52 = v52 + 1;
            v70 = v68 ^ shl8((shl8(1, v69 & 0x1f) - 1) & *(uint8_t *)v52, (8 - v60) & 0x1f);
            v66 = v69;
        } else {
            v70 = v68;
            v66 = v60 + 3;
        }
        *(uint8_t *)(v48 + v67) = v70;
        v65 = (uint32_t)(v50 + 3);
        if (v66 != 0) {
            if (v66 != 8) goto L_b65;
            v52 = v52 + 1;
        }
        *(uint8_t *)(v48 + v65) = *(uint8_t *)v52 & 7;
        v71 = (uint32_t)(v50 + 4);
        v72 = 3;
        goto L_b72;
    L_b65:
        v73 = (uint32_t)v65;
        v74 = lshr8(*(uint8_t *)v52, v66 & 0x1f) & 7;
        if ((uint32_t)v66 + 3 > 8) {
            v75 = v66 - 5;
            *(uint8_t *)(v48 + v73) = v74;
            v52 = v52 + 1;
            v76 = v74 ^ shl8((shl8(1, v75 & 0x1f) - 1) & *(uint8_t *)v52, (8 - v66) & 0x1f);
            v72 = v75;
        } else {
            v76 = v74;
            v72 = v66 + 3;
        }
        *(uint8_t *)(v48 + v73) = v76;
        v71 = (uint32_t)(v50 + 4);
        if (v72 != 0) {
            if (v72 != 8) goto L_b72;
            v52 = v52 + 1;
        }
        *(uint8_t *)(v48 + v71) = *(uint8_t *)v52 & 7;
        v77 = (uint32_t)(v50 + 5);
        v78 = 3;
        goto L_b79;
    L_b72:
        v79 = (uint32_t)v71;
        v80 = lshr8(*(uint8_t *)v52, v72 & 0x1f) & 7;
        if ((uint32_t)v72 + 3 > 8) {
            v81 = v72 - 5;
            *(uint8_t *)(v48 + v79) = v80;
            v52 = v52 + 1;
            v82 = v80 ^ shl8((shl8(1, v81 & 0x1f) - 1) & *(uint8_t *)v52, (8 - v72) & 0x1f);
            v78 = v81;
        } else {
            v82 = v80;
            v78 = v72 + 3;
        }
        *(uint8_t *)(v48 + v79) = v82;
        v77 = (uint32_t)(v50 + 5);
        if (v78 != 0) {
            if (v78 != 8) goto L_b79;
            v52 = v52 + 1;
        }
        v83 = *(uint8_t *)v52 & 7;
        v84 = v77 + (uint64_t)v48;
        v51 = 3;
        goto continue_b89;
    L_b79:
        v84 = (uint32_t)v77 + (uint64_t)v48;
        v85 = lshr8(*(uint8_t *)v52, v78 & 0x1f) & 7;
        if ((uint32_t)v78 + 3 > 8) {
            v86 = v78 - 5;
            *(uint8_t *)v84 = v85;
            v52 = v52 + 1;
            v83 = v85 ^ shl8((shl8(1, v86 & 0x1f) - 1) & *(uint8_t *)v52, (8 - v78) & 0x1f);
            v51 = v86;
        } else {
            v83 = v85;
            v51 = v78 + 3;
        }
    continue_b89:
        v87 = (uint32_t)v50 + 6;
        *(uint8_t *)v84 = v83;
        v50 = v87;
    } while (v87 < 18);
    v88 = (void *)a2 + 298;
    v89 = 0;
    v90 = 0;
    v91 = v52 + 1;
    do {
        v92 = (uint32_t)v89 + (uint64_t)v88;
        if (v90 != 0) {
            if (v90 != 8) {
                v93 = lshr8(*(uint8_t *)v91, v90 & 0x1f) & 7;
                if ((uint32_t)v90 + 3 > 8) {
                    v94 = v90 - 5;
                    *(uint8_t *)v92 = v93;
                    v91 = v91 + 1;
                    v95 = v93 ^ shl8((shl8(1, v94 & 0x1f) - 1) & *(uint8_t *)v91, (8 - v90) & 0x1f);
                    v96 = v94;
                } else {
                    v95 = v93;
                    v96 = v90 + 3;
                }
                *(uint8_t *)v92 = v95;
                v97 = (uint32_t)(v89 + 1);
                if (v96 != 0) {
                    if (v96 != 8) goto L_b95;
                    v91 = v91 + 1;
                }
                *(uint8_t *)(v88 + v97) = *(uint8_t *)v91 & 7;
                v98 = (uint32_t)(v89 + 2);
                v99 = 3;
                goto L_b102;
            }
            v91 = v91 + 1;
        }
        *(uint8_t *)v92 = *(uint8_t *)v91 & 7;
        v97 = (uint32_t)(v89 + 1);
        v96 = 3;
    L_b95:
        v100 = (uint32_t)v97;
        v101 = lshr8(*(uint8_t *)v91, v96 & 0x1f) & 7;
        if ((uint32_t)v96 + 3 > 8) {
            v102 = v96 - 5;
            *(uint8_t *)(v88 + v100) = v101;
            v91 = v91 + 1;
            v103 = v101 ^ shl8((shl8(1, v102 & 0x1f) - 1) & *(uint8_t *)v91, (8 - v96) & 0x1f);
            v99 = v102;
        } else {
            v103 = v101;
            v99 = v96 + 3;
        }
        *(uint8_t *)(v88 + v100) = v103;
        v98 = (uint32_t)(v89 + 2);
        if (v99 != 0) {
            if (v99 != 8) goto L_b102;
            v91 = v91 + 1;
        }
        *(uint8_t *)(v88 + v98) = *(uint8_t *)v91 & 7;
        v104 = (uint32_t)(v89 + 3);
        v105 = 3;
        goto L_b109;
    L_b102:
        v106 = (uint32_t)v98;
        v107 = lshr8(*(uint8_t *)v91, v99 & 0x1f) & 7;
        if ((uint32_t)v99 + 3 > 8) {
            v108 = v99 - 5;
            *(uint8_t *)(v88 + v106) = v107;
            v91 = v91 + 1;
            v109 = v107 ^ shl8((shl8(1, v108 & 0x1f) - 1) & *(uint8_t *)v91, (8 - v99) & 0x1f);
            v105 = v108;
        } else {
            v109 = v107;
            v105 = v99 + 3;
        }
        *(uint8_t *)(v88 + v106) = v109;
        v104 = (uint32_t)(v89 + 3);
        if (v105 != 0) {
            if (v105 != 8) goto L_b109;
            v91 = v91 + 1;
        }
        *(uint8_t *)(v88 + v104) = *(uint8_t *)v91 & 7;
        v110 = (uint32_t)(v89 + 4);
        v111 = 3;
        goto L_b116;
    L_b109:
        v112 = (uint32_t)v104;
        v113 = lshr8(*(uint8_t *)v91, v105 & 0x1f) & 7;
        if ((uint32_t)v105 + 3 > 8) {
            v114 = v105 - 5;
            *(uint8_t *)(v88 + v112) = v113;
            v91 = v91 + 1;
            v115 = v113 ^ shl8((shl8(1, v114 & 0x1f) - 1) & *(uint8_t *)v91, (8 - v105) & 0x1f);
            v111 = v114;
        } else {
            v115 = v113;
            v111 = v105 + 3;
        }
        *(uint8_t *)(v88 + v112) = v115;
        v110 = (uint32_t)(v89 + 4);
        if (v111 != 0) {
            if (v111 != 8) goto L_b116;
            v91 = v91 + 1;
        }
        *(uint8_t *)(v88 + v110) = *(uint8_t *)v91 & 7;
        v116 = (uint32_t)(v89 + 5);
        v117 = 3;
        goto L_b123;
    L_b116:
        v118 = (uint32_t)v110;
        v119 = lshr8(*(uint8_t *)v91, v111 & 0x1f) & 7;
        if ((uint32_t)v111 + 3 > 8) {
            v120 = v111 - 5;
            *(uint8_t *)(v88 + v118) = v119;
            v91 = v91 + 1;
            v121 = v119 ^ shl8((shl8(1, v120 & 0x1f) - 1) & *(uint8_t *)v91, (8 - v111) & 0x1f);
            v117 = v120;
        } else {
            v121 = v119;
            v117 = v111 + 3;
        }
        *(uint8_t *)(v88 + v118) = v121;
        v116 = (uint32_t)(v89 + 5);
        if (v117 != 0) {
            if (v117 != 8) goto L_b123;
            v91 = v91 + 1;
        }
        v122 = *(uint8_t *)v91 & 7;
        v123 = v116 + (uint64_t)v88;
        v90 = 3;
        goto continue_b133;
    L_b123:
        v123 = (uint32_t)v116 + (uint64_t)v88;
        v124 = lshr8(*(uint8_t *)v91, v117 & 0x1f) & 7;
        if ((uint32_t)v117 + 3 > 8) {
            v125 = v117 - 5;
            *(uint8_t *)v123 = v124;
            v91 = v91 + 1;
            v122 = v124 ^ shl8((shl8(1, v125 & 0x1f) - 1) & *(uint8_t *)v91, (8 - v117) & 0x1f);
            v90 = v125;
        } else {
            v122 = v124;
            v90 = v117 + 3;
        }
    continue_b133:
        v126 = (uint32_t)v89 + 6;
        *(uint8_t *)v123 = v122;
        v89 = v126;
    } while (v126 < 18);
    v127 = (void *)a2 + 316;
    v128 = 0;
    v129 = 0;
    v130 = v91 + 1;
    do {
        v131 = (uint32_t)v128 + (uint64_t)v127;
        if (v129 != 0) {
            if (v129 != 8) {
                v132 = lshr8(*(uint8_t *)v130, v129 & 0x1f) & 7;
                if ((uint32_t)v129 + 3 > 8) {
                    v133 = v129 - 5;
                    *(uint8_t *)v131 = v132;
                    v130 = v130 + 1;
                    v134 = v132 ^ shl8((shl8(1, v133 & 0x1f) - 1) & *(uint8_t *)v130, (8 - v129) & 0x1f);
                    v135 = v133;
                } else {
                    v134 = v132;
                    v135 = v129 + 3;
                }
                *(uint8_t *)v131 = v134;
                v136 = (uint32_t)(v128 + 1);
                if (v135 != 0) {
                    if (v135 != 8) goto L_b139;
                    v130 = v130 + 1;
                }
                *(uint8_t *)(v127 + v136) = *(uint8_t *)v130 & 7;
                v137 = (uint32_t)(v128 + 2);
                v138 = 3;
                goto L_b146;
            }
            v130 = v130 + 1;
        }
        *(uint8_t *)v131 = *(uint8_t *)v130 & 7;
        v136 = (uint32_t)(v128 + 1);
        v135 = 3;
    L_b139:
        v139 = (uint32_t)v136;
        v140 = lshr8(*(uint8_t *)v130, v135 & 0x1f) & 7;
        if ((uint32_t)v135 + 3 > 8) {
            v141 = v135 - 5;
            *(uint8_t *)(v127 + v139) = v140;
            v130 = v130 + 1;
            v142 = v140 ^ shl8((shl8(1, v141 & 0x1f) - 1) & *(uint8_t *)v130, (8 - v135) & 0x1f);
            v138 = v141;
        } else {
            v142 = v140;
            v138 = v135 + 3;
        }
        *(uint8_t *)(v127 + v139) = v142;
        v137 = (uint32_t)(v128 + 2);
        if (v138 != 0) {
            if (v138 != 8) goto L_b146;
            v130 = v130 + 1;
        }
        *(uint8_t *)(v127 + v137) = *(uint8_t *)v130 & 7;
        v143 = (uint32_t)(v128 + 3);
        v144 = 3;
        goto L_b153;
    L_b146:
        v145 = (uint32_t)v137;
        v146 = lshr8(*(uint8_t *)v130, v138 & 0x1f) & 7;
        if ((uint32_t)v138 + 3 > 8) {
            v147 = v138 - 5;
            *(uint8_t *)(v127 + v145) = v146;
            v130 = v130 + 1;
            v148 = v146 ^ shl8((shl8(1, v147 & 0x1f) - 1) & *(uint8_t *)v130, (8 - v138) & 0x1f);
            v144 = v147;
        } else {
            v148 = v146;
            v144 = v138 + 3;
        }
        *(uint8_t *)(v127 + v145) = v148;
        v143 = (uint32_t)(v128 + 3);
        if (v144 != 0) {
            if (v144 != 8) goto L_b153;
            v130 = v130 + 1;
        }
        *(uint8_t *)(v127 + v143) = *(uint8_t *)v130 & 7;
        v149 = (uint32_t)(v128 + 4);
        v150 = 3;
        goto L_b160;
    L_b153:
        v151 = (uint32_t)v143;
        v152 = lshr8(*(uint8_t *)v130, v144 & 0x1f) & 7;
        if ((uint32_t)v144 + 3 > 8) {
            v153 = v144 - 5;
            *(uint8_t *)(v127 + v151) = v152;
            v130 = v130 + 1;
            v154 = v152 ^ shl8((shl8(1, v153 & 0x1f) - 1) & *(uint8_t *)v130, (8 - v144) & 0x1f);
            v150 = v153;
        } else {
            v154 = v152;
            v150 = v144 + 3;
        }
        *(uint8_t *)(v127 + v151) = v154;
        v149 = (uint32_t)(v128 + 4);
        if (v150 != 0) {
            if (v150 != 8) goto L_b160;
            v130 = v130 + 1;
        }
        *(uint8_t *)(v127 + v149) = *(uint8_t *)v130 & 7;
        v155 = (uint32_t)(v128 + 5);
        v156 = 3;
        goto L_b167;
    L_b160:
        v157 = (uint32_t)v149;
        v158 = lshr8(*(uint8_t *)v130, v150 & 0x1f) & 7;
        if ((uint32_t)v150 + 3 > 8) {
            v159 = v150 - 5;
            *(uint8_t *)(v127 + v157) = v158;
            v130 = v130 + 1;
            v160 = v158 ^ shl8((shl8(1, v159 & 0x1f) - 1) & *(uint8_t *)v130, (8 - v150) & 0x1f);
            v156 = v159;
        } else {
            v160 = v158;
            v156 = v150 + 3;
        }
        *(uint8_t *)(v127 + v157) = v160;
        v155 = (uint32_t)(v128 + 5);
        if (v156 != 0) {
            if (v156 != 8) goto L_b167;
            v130 = v130 + 1;
        }
        v161 = *(uint8_t *)v130 & 7;
        v162 = v155 + (uint64_t)v127;
        v129 = 3;
        goto continue_b177;
    L_b167:
        v162 = (uint32_t)v155 + (uint64_t)v127;
        v163 = lshr8(*(uint8_t *)v130, v156 & 0x1f) & 7;
        if ((uint32_t)v156 + 3 > 8) {
            v164 = v156 - 5;
            *(uint8_t *)v162 = v163;
            v130 = v130 + 1;
            v161 = v163 ^ shl8((shl8(1, v164 & 0x1f) - 1) & *(uint8_t *)v130, (8 - v156) & 0x1f);
            v129 = v164;
        } else {
            v161 = v163;
            v129 = v156 + 3;
        }
    continue_b177:
        v165 = (uint32_t)v128 + 6;
        *(uint8_t *)v162 = v161;
        v128 = v165;
    } while (v165 < 18);
    v166 = (void *)a2 + 334;
    v167 = 0;
    v168 = 0;
    v169 = v130 + 1;
    do {
        v170 = (uint32_t)v167 + (uint64_t)v166;
        if (v168 != 0) {
            if (v168 != 8) {
                v171 = lshr8(*(uint8_t *)v169, v168 & 0x1f) & 7;
                if ((uint32_t)v168 + 3 > 8) {
                    v172 = v168 - 5;
                    *(uint8_t *)v170 = v171;
                    v169 = v169 + 1;
                    v173 = v171 ^ shl8((shl8(1, v172 & 0x1f) - 1) & *(uint8_t *)v169, (8 - v168) & 0x1f);
                    v174 = v172;
                } else {
                    v173 = v171;
                    v174 = v168 + 3;
                }
                *(uint8_t *)v170 = v173;
                v175 = (uint32_t)(v167 + 1);
                if (v174 != 0) {
                    if (v174 != 8) goto L_b183;
                    v169 = v169 + 1;
                }
                *(uint8_t *)(v166 + v175) = *(uint8_t *)v169 & 7;
                v176 = (uint32_t)(v167 + 2);
                v177 = 3;
                goto L_b190;
            }
            v169 = v169 + 1;
        }
        *(uint8_t *)v170 = *(uint8_t *)v169 & 7;
        v175 = (uint32_t)(v167 + 1);
        v174 = 3;
    L_b183:
        v178 = (uint32_t)v175;
        v179 = lshr8(*(uint8_t *)v169, v174 & 0x1f) & 7;
        if ((uint32_t)v174 + 3 > 8) {
            v180 = v174 - 5;
            *(uint8_t *)(v166 + v178) = v179;
            v169 = v169 + 1;
            v181 = v179 ^ shl8((shl8(1, v180 & 0x1f) - 1) & *(uint8_t *)v169, (8 - v174) & 0x1f);
            v177 = v180;
        } else {
            v181 = v179;
            v177 = v174 + 3;
        }
        *(uint8_t *)(v166 + v178) = v181;
        v176 = (uint32_t)(v167 + 2);
        if (v177 != 0) {
            if (v177 != 8) goto L_b190;
            v169 = v169 + 1;
        }
        *(uint8_t *)(v166 + v176) = *(uint8_t *)v169 & 7;
        v182 = (uint32_t)(v167 + 3);
        v183 = 3;
        goto L_b197;
    L_b190:
        v184 = (uint32_t)v176;
        v185 = lshr8(*(uint8_t *)v169, v177 & 0x1f) & 7;
        if ((uint32_t)v177 + 3 > 8) {
            v186 = v177 - 5;
            *(uint8_t *)(v166 + v184) = v185;
            v169 = v169 + 1;
            v187 = v185 ^ shl8((shl8(1, v186 & 0x1f) - 1) & *(uint8_t *)v169, (8 - v177) & 0x1f);
            v183 = v186;
        } else {
            v187 = v185;
            v183 = v177 + 3;
        }
        *(uint8_t *)(v166 + v184) = v187;
        v182 = (uint32_t)(v167 + 3);
        if (v183 != 0) {
            if (v183 != 8) goto L_b197;
            v169 = v169 + 1;
        }
        *(uint8_t *)(v166 + v182) = *(uint8_t *)v169 & 7;
        v188 = (uint32_t)(v167 + 4);
        v189 = 3;
        goto L_b204;
    L_b197:
        v190 = (uint32_t)v182;
        v191 = lshr8(*(uint8_t *)v169, v183 & 0x1f) & 7;
        if ((uint32_t)v183 + 3 > 8) {
            v192 = v183 - 5;
            *(uint8_t *)(v166 + v190) = v191;
            v169 = v169 + 1;
            v193 = v191 ^ shl8((shl8(1, v192 & 0x1f) - 1) & *(uint8_t *)v169, (8 - v183) & 0x1f);
            v189 = v192;
        } else {
            v193 = v191;
            v189 = v183 + 3;
        }
        *(uint8_t *)(v166 + v190) = v193;
        v188 = (uint32_t)(v167 + 4);
        if (v189 != 0) {
            if (v189 != 8) goto L_b204;
            v169 = v169 + 1;
        }
        *(uint8_t *)(v166 + v188) = *(uint8_t *)v169 & 7;
        v194 = (uint32_t)(v167 + 5);
        v195 = 3;
        goto L_b211;
    L_b204:
        v196 = (uint32_t)v188;
        v197 = lshr8(*(uint8_t *)v169, v189 & 0x1f) & 7;
        if ((uint32_t)v189 + 3 > 8) {
            v198 = v189 - 5;
            *(uint8_t *)(v166 + v196) = v197;
            v169 = v169 + 1;
            v199 = v197 ^ shl8((shl8(1, v198 & 0x1f) - 1) & *(uint8_t *)v169, (8 - v189) & 0x1f);
            v195 = v198;
        } else {
            v199 = v197;
            v195 = v189 + 3;
        }
        *(uint8_t *)(v166 + v196) = v199;
        v194 = (uint32_t)(v167 + 5);
        if (v195 != 0) {
            if (v195 != 8) goto L_b211;
            v169 = v169 + 1;
        }
        v200 = *(uint8_t *)v169 & 7;
        v201 = v194 + (uint64_t)v166;
        v168 = 3;
        goto continue_b221;
    L_b211:
        v201 = (uint32_t)v194 + (uint64_t)v166;
        v202 = lshr8(*(uint8_t *)v169, v195 & 0x1f) & 7;
        if ((uint32_t)v195 + 3 > 8) {
            v203 = v195 - 5;
            *(uint8_t *)v201 = v202;
            v169 = v169 + 1;
            v200 = v202 ^ shl8((shl8(1, v203 & 0x1f) - 1) & *(uint8_t *)v169, (8 - v195) & 0x1f);
            v168 = v203;
        } else {
            v200 = v202;
            v168 = v195 + 3;
        }
    continue_b221:
        v204 = (uint32_t)v167 + 6;
        *(uint8_t *)v201 = v200;
        v167 = v204;
    } while (v204 < 18);
    v205 = (void *)a2 + 352;
    v206 = 0;
    v207 = 0;
    v208 = v169 + 1;
    do {
        v209 = (uint32_t)v206 + (uint64_t)v205;
        if (v207 != 0) {
            if (v207 != 8) {
                v210 = lshr8(*(uint8_t *)v208, v207 & 0x1f) & 7;
                if ((uint32_t)v207 + 3 > 8) {
                    v211 = v207 - 5;
                    *(uint8_t *)v209 = v210;
                    v208 = v208 + 1;
                    v212 = v210 ^ shl8((shl8(1, v211 & 0x1f) - 1) & *(uint8_t *)v208, (8 - v207) & 0x1f);
                    v213 = v211;
                } else {
                    v212 = v210;
                    v213 = v207 + 3;
                }
                *(uint8_t *)v209 = v212;
                v214 = (uint32_t)(v206 + 1);
                if (v213 != 0) {
                    if (v213 != 8) goto L_b227;
                    v208 = v208 + 1;
                }
                *(uint8_t *)(v205 + v214) = *(uint8_t *)v208 & 7;
                v215 = (uint32_t)(v206 + 2);
                v216 = 3;
                goto L_b234;
            }
            v208 = v208 + 1;
        }
        *(uint8_t *)v209 = *(uint8_t *)v208 & 7;
        v214 = (uint32_t)(v206 + 1);
        v213 = 3;
    L_b227:
        v217 = (uint32_t)v214;
        v218 = lshr8(*(uint8_t *)v208, v213 & 0x1f) & 7;
        if ((uint32_t)v213 + 3 > 8) {
            v219 = v213 - 5;
            *(uint8_t *)(v205 + v217) = v218;
            v208 = v208 + 1;
            v220 = v218 ^ shl8((shl8(1, v219 & 0x1f) - 1) & *(uint8_t *)v208, (8 - v213) & 0x1f);
            v216 = v219;
        } else {
            v220 = v218;
            v216 = v213 + 3;
        }
        *(uint8_t *)(v205 + v217) = v220;
        v215 = (uint32_t)(v206 + 2);
        if (v216 != 0) {
            if (v216 != 8) goto L_b234;
            v208 = v208 + 1;
        }
        *(uint8_t *)(v205 + v215) = *(uint8_t *)v208 & 7;
        v221 = (uint32_t)(v206 + 3);
        v222 = 3;
        goto L_b241;
    L_b234:
        v223 = (uint32_t)v215;
        v224 = lshr8(*(uint8_t *)v208, v216 & 0x1f) & 7;
        if ((uint32_t)v216 + 3 > 8) {
            v225 = v216 - 5;
            *(uint8_t *)(v205 + v223) = v224;
            v208 = v208 + 1;
            v226 = v224 ^ shl8((shl8(1, v225 & 0x1f) - 1) & *(uint8_t *)v208, (8 - v216) & 0x1f);
            v222 = v225;
        } else {
            v226 = v224;
            v222 = v216 + 3;
        }
        *(uint8_t *)(v205 + v223) = v226;
        v221 = (uint32_t)(v206 + 3);
        if (v222 != 0) {
            if (v222 != 8) goto L_b241;
            v208 = v208 + 1;
        }
        *(uint8_t *)(v205 + v221) = *(uint8_t *)v208 & 7;
        v227 = (uint32_t)(v206 + 4);
        v228 = 3;
        goto L_b248;
    L_b241:
        v229 = (uint32_t)v221;
        v230 = lshr8(*(uint8_t *)v208, v222 & 0x1f) & 7;
        if ((uint32_t)v222 + 3 > 8) {
            v231 = v222 - 5;
            *(uint8_t *)(v205 + v229) = v230;
            v208 = v208 + 1;
            v232 = v230 ^ shl8((shl8(1, v231 & 0x1f) - 1) & *(uint8_t *)v208, (8 - v222) & 0x1f);
            v228 = v231;
        } else {
            v232 = v230;
            v228 = v222 + 3;
        }
        *(uint8_t *)(v205 + v229) = v232;
        v227 = (uint32_t)(v206 + 4);
        if (v228 != 0) {
            if (v228 != 8) goto L_b248;
            v208 = v208 + 1;
        }
        *(uint8_t *)(v205 + v227) = *(uint8_t *)v208 & 7;
        v233 = (uint32_t)(v206 + 5);
        v234 = 3;
        goto L_b255;
    L_b248:
        v235 = (uint32_t)v227;
        v236 = lshr8(*(uint8_t *)v208, v228 & 0x1f) & 7;
        if ((uint32_t)v228 + 3 > 8) {
            v237 = v228 - 5;
            *(uint8_t *)(v205 + v235) = v236;
            v208 = v208 + 1;
            v238 = v236 ^ shl8((shl8(1, v237 & 0x1f) - 1) & *(uint8_t *)v208, (8 - v228) & 0x1f);
            v234 = v237;
        } else {
            v238 = v236;
            v234 = v228 + 3;
        }
        *(uint8_t *)(v205 + v235) = v238;
        v233 = (uint32_t)(v206 + 5);
        if (v234 != 0) {
            if (v234 != 8) goto L_b255;
            v208 = v208 + 1;
        }
        v239 = *(uint8_t *)v208 & 7;
        v240 = v233 + (uint64_t)v205;
        v207 = 3;
        goto continue_b265;
    L_b255:
        v240 = (uint32_t)v233 + (uint64_t)v205;
        v241 = lshr8(*(uint8_t *)v208, v234 & 0x1f) & 7;
        if ((uint32_t)v234 + 3 > 8) {
            v242 = v234 - 5;
            *(uint8_t *)v240 = v241;
            v208 = v208 + 1;
            v239 = v241 ^ shl8((shl8(1, v242 & 0x1f) - 1) & *(uint8_t *)v208, (8 - v234) & 0x1f);
            v207 = v242;
        } else {
            v239 = v241;
            v207 = v234 + 3;
        }
    continue_b265:
        v243 = (uint32_t)v206 + 6;
        *(uint8_t *)v240 = v239;
        v206 = v243;
    } while (v243 < 18);
    v244 = (void *)a2 + 370;
    v245 = 0;
    v246 = 0;
    v247 = v208 + 1;
    do {
        v248 = (uint32_t)v245 + (uint64_t)v244;
        if (v246 != 0) {
            if (v246 != 8) {
                v249 = lshr8(*(uint8_t *)v247, v246 & 0x1f) & 7;
                if ((uint32_t)v246 + 3 > 8) {
                    v250 = v246 - 5;
                    *(uint8_t *)v248 = v249;
                    v247 = v247 + 1;
                    v251 = v249 ^ shl8((shl8(1, v250 & 0x1f) - 1) & *(uint8_t *)v247, (8 - v246) & 0x1f);
                    v252 = v250;
                } else {
                    v251 = v249;
                    v252 = v246 + 3;
                }
                *(uint8_t *)v248 = v251;
                v253 = (uint32_t)(v245 + 1);
                if (v252 != 0) {
                    if (v252 != 8) goto L_b271;
                    v247 = v247 + 1;
                }
                *(uint8_t *)(v244 + v253) = *(uint8_t *)v247 & 7;
                v254 = (uint32_t)(v245 + 2);
                v255 = 3;
                goto L_b278;
            }
            v247 = v247 + 1;
        }
        *(uint8_t *)v248 = *(uint8_t *)v247 & 7;
        v253 = (uint32_t)(v245 + 1);
        v252 = 3;
    L_b271:
        v256 = (uint32_t)v253;
        v257 = lshr8(*(uint8_t *)v247, v252 & 0x1f) & 7;
        if ((uint32_t)v252 + 3 > 8) {
            v258 = v252 - 5;
            *(uint8_t *)(v244 + v256) = v257;
            v247 = v247 + 1;
            v259 = v257 ^ shl8((shl8(1, v258 & 0x1f) - 1) & *(uint8_t *)v247, (8 - v252) & 0x1f);
            v255 = v258;
        } else {
            v259 = v257;
            v255 = v252 + 3;
        }
        *(uint8_t *)(v244 + v256) = v259;
        v254 = (uint32_t)(v245 + 2);
        if (v255 != 0) {
            if (v255 != 8) goto L_b278;
            v247 = v247 + 1;
        }
        *(uint8_t *)(v244 + v254) = *(uint8_t *)v247 & 7;
        v260 = (uint32_t)(v245 + 3);
        v261 = 3;
        goto L_b285;
    L_b278:
        v262 = (uint32_t)v254;
        v263 = lshr8(*(uint8_t *)v247, v255 & 0x1f) & 7;
        if ((uint32_t)v255 + 3 > 8) {
            v264 = v255 - 5;
            *(uint8_t *)(v244 + v262) = v263;
            v247 = v247 + 1;
            v265 = v263 ^ shl8((shl8(1, v264 & 0x1f) - 1) & *(uint8_t *)v247, (8 - v255) & 0x1f);
            v261 = v264;
        } else {
            v265 = v263;
            v261 = v255 + 3;
        }
        *(uint8_t *)(v244 + v262) = v265;
        v260 = (uint32_t)(v245 + 3);
        if (v261 != 0) {
            if (v261 != 8) goto L_b285;
            v247 = v247 + 1;
        }
        *(uint8_t *)(v244 + v260) = *(uint8_t *)v247 & 7;
        v266 = (uint32_t)(v245 + 4);
        v267 = 3;
        goto L_b292;
    L_b285:
        v268 = (uint32_t)v260;
        v269 = lshr8(*(uint8_t *)v247, v261 & 0x1f) & 7;
        if ((uint32_t)v261 + 3 > 8) {
            v270 = v261 - 5;
            *(uint8_t *)(v244 + v268) = v269;
            v247 = v247 + 1;
            v271 = v269 ^ shl8((shl8(1, v270 & 0x1f) - 1) & *(uint8_t *)v247, (8 - v261) & 0x1f);
            v267 = v270;
        } else {
            v271 = v269;
            v267 = v261 + 3;
        }
        *(uint8_t *)(v244 + v268) = v271;
        v266 = (uint32_t)(v245 + 4);
        if (v267 != 0) {
            if (v267 != 8) goto L_b292;
            v247 = v247 + 1;
        }
        *(uint8_t *)(v244 + v266) = *(uint8_t *)v247 & 7;
        v272 = (uint32_t)(v245 + 5);
        v273 = 3;
        goto L_b299;
    L_b292:
        v274 = (uint32_t)v266;
        v275 = lshr8(*(uint8_t *)v247, v267 & 0x1f) & 7;
        if ((uint32_t)v267 + 3 > 8) {
            v276 = v267 - 5;
            *(uint8_t *)(v244 + v274) = v275;
            v247 = v247 + 1;
            v277 = v275 ^ shl8((shl8(1, v276 & 0x1f) - 1) & *(uint8_t *)v247, (8 - v267) & 0x1f);
            v273 = v276;
        } else {
            v277 = v275;
            v273 = v267 + 3;
        }
        *(uint8_t *)(v244 + v274) = v277;
        v272 = (uint32_t)(v245 + 5);
        if (v273 != 0) {
            if (v273 != 8) goto L_b299;
            v247 = v247 + 1;
        }
        v278 = *(uint8_t *)v247 & 7;
        v279 = v272 + (uint64_t)v244;
        v246 = 3;
        goto continue_b309;
    L_b299:
        v279 = (uint32_t)v272 + (uint64_t)v244;
        v280 = lshr8(*(uint8_t *)v247, v273 & 0x1f) & 7;
        if ((uint32_t)v273 + 3 > 8) {
            v281 = v273 - 5;
            *(uint8_t *)v279 = v280;
            v247 = v247 + 1;
            v278 = v280 ^ shl8((shl8(1, v281 & 0x1f) - 1) & *(uint8_t *)v247, (8 - v273) & 0x1f);
            v246 = v281;
        } else {
            v278 = v280;
            v246 = v273 + 3;
        }
    continue_b309:
        v282 = (uint32_t)v245 + 6;
        *(uint8_t *)v279 = v278;
        v245 = v282;
    } while (v282 < 18);
    v283 = (void *)a2 + 388;
    v284 = 0;
    v285 = 0;
    v286 = v247 + 1;
    do {
        v287 = (uint32_t)v284 + (uint64_t)v283;
        if (v285 != 0) {
            if (v285 != 8) {
                v288 = lshr8(*(uint8_t *)v286, v285 & 0x1f) & 7;
                if ((uint32_t)v285 + 3 > 8) {
                    v289 = v285 - 5;
                    *(uint8_t *)v287 = v288;
                    v286 = v286 + 1;
                    v290 = v288 ^ shl8((shl8(1, v289 & 0x1f) - 1) & *(uint8_t *)v286, (8 - v285) & 0x1f);
                    v291 = v289;
                } else {
                    v290 = v288;
                    v291 = v285 + 3;
                }
                *(uint8_t *)v287 = v290;
                v292 = (uint32_t)(v284 + 1);
                if (v291 != 0) {
                    if (v291 != 8) goto L_b315;
                    v286 = v286 + 1;
                }
                *(uint8_t *)(v283 + v292) = *(uint8_t *)v286 & 7;
                v293 = (uint32_t)(v284 + 2);
                v294 = 3;
                goto L_b322;
            }
            v286 = v286 + 1;
        }
        *(uint8_t *)v287 = *(uint8_t *)v286 & 7;
        v292 = (uint32_t)(v284 + 1);
        v291 = 3;
    L_b315:
        v295 = (uint32_t)v292;
        v296 = lshr8(*(uint8_t *)v286, v291 & 0x1f) & 7;
        if ((uint32_t)v291 + 3 > 8) {
            v297 = v291 - 5;
            *(uint8_t *)(v283 + v295) = v296;
            v286 = v286 + 1;
            v298 = v296 ^ shl8((shl8(1, v297 & 0x1f) - 1) & *(uint8_t *)v286, (8 - v291) & 0x1f);
            v294 = v297;
        } else {
            v298 = v296;
            v294 = v291 + 3;
        }
        *(uint8_t *)(v283 + v295) = v298;
        v293 = (uint32_t)(v284 + 2);
        if (v294 != 0) {
            if (v294 != 8) goto L_b322;
            v286 = v286 + 1;
        }
        *(uint8_t *)(v283 + v293) = *(uint8_t *)v286 & 7;
        v299 = (uint32_t)(v284 + 3);
        v300 = 3;
        goto L_b329;
    L_b322:
        v301 = (uint32_t)v293;
        v302 = lshr8(*(uint8_t *)v286, v294 & 0x1f) & 7;
        if ((uint32_t)v294 + 3 > 8) {
            v303 = v294 - 5;
            *(uint8_t *)(v283 + v301) = v302;
            v286 = v286 + 1;
            v304 = v302 ^ shl8((shl8(1, v303 & 0x1f) - 1) & *(uint8_t *)v286, (8 - v294) & 0x1f);
            v300 = v303;
        } else {
            v304 = v302;
            v300 = v294 + 3;
        }
        *(uint8_t *)(v283 + v301) = v304;
        v299 = (uint32_t)(v284 + 3);
        if (v300 != 0) {
            if (v300 != 8) goto L_b329;
            v286 = v286 + 1;
        }
        *(uint8_t *)(v283 + v299) = *(uint8_t *)v286 & 7;
        v305 = (uint32_t)(v284 + 4);
        v306 = 3;
        goto L_b336;
    L_b329:
        v307 = (uint32_t)v299;
        v308 = lshr8(*(uint8_t *)v286, v300 & 0x1f) & 7;
        if ((uint32_t)v300 + 3 > 8) {
            v309 = v300 - 5;
            *(uint8_t *)(v283 + v307) = v308;
            v286 = v286 + 1;
            v310 = v308 ^ shl8((shl8(1, v309 & 0x1f) - 1) & *(uint8_t *)v286, (8 - v300) & 0x1f);
            v306 = v309;
        } else {
            v310 = v308;
            v306 = v300 + 3;
        }
        *(uint8_t *)(v283 + v307) = v310;
        v305 = (uint32_t)(v284 + 4);
        if (v306 != 0) {
            if (v306 != 8) goto L_b336;
            v286 = v286 + 1;
        }
        *(uint8_t *)(v283 + v305) = *(uint8_t *)v286 & 7;
        v311 = (uint32_t)(v284 + 5);
        v312 = 3;
        goto L_b343;
    L_b336:
        v313 = (uint32_t)v305;
        v314 = lshr8(*(uint8_t *)v286, v306 & 0x1f) & 7;
        if ((uint32_t)v306 + 3 > 8) {
            v315 = v306 - 5;
            *(uint8_t *)(v283 + v313) = v314;
            v286 = v286 + 1;
            v316 = v314 ^ shl8((shl8(1, v315 & 0x1f) - 1) & *(uint8_t *)v286, (8 - v306) & 0x1f);
            v312 = v315;
        } else {
            v316 = v314;
            v312 = v306 + 3;
        }
        *(uint8_t *)(v283 + v313) = v316;
        v311 = (uint32_t)(v284 + 5);
        if (v312 != 0) {
            if (v312 != 8) goto L_b343;
            v286 = v286 + 1;
        }
        v317 = *(uint8_t *)v286 & 7;
        v318 = v311 + (uint64_t)v283;
        v285 = 3;
        goto continue_b353;
    L_b343:
        v318 = (uint32_t)v311 + (uint64_t)v283;
        v319 = lshr8(*(uint8_t *)v286, v312 & 0x1f) & 7;
        if ((uint32_t)v312 + 3 > 8) {
            v320 = v312 - 5;
            *(uint8_t *)v318 = v319;
            v286 = v286 + 1;
            v317 = v319 ^ shl8((shl8(1, v320 & 0x1f) - 1) & *(uint8_t *)v286, (8 - v312) & 0x1f);
            v285 = v320;
        } else {
            v317 = v319;
            v285 = v312 + 3;
        }
    continue_b353:
        v321 = (uint32_t)v284 + 6;
        *(uint8_t *)v318 = v317;
        v284 = v321;
    } while (v321 < 18);
    v322 = (void *)a2 + 406;
    v323 = 0;
    v324 = 0;
    v325 = v286 + 1;
    do {
        v326 = (uint32_t)v323 + (uint64_t)v322;
        if (v324 != 0) {
            if (v324 != 8) {
                v327 = lshr8(*(uint8_t *)v325, v324 & 0x1f) & 7;
                if ((uint32_t)v324 + 3 > 8) {
                    v328 = v324 - 5;
                    *(uint8_t *)v326 = v327;
                    v325 = v325 + 1;
                    v329 = v327 ^ shl8((shl8(1, v328 & 0x1f) - 1) & *(uint8_t *)v325, (8 - v324) & 0x1f);
                    v330 = v328;
                } else {
                    v329 = v327;
                    v330 = v324 + 3;
                }
                *(uint8_t *)v326 = v329;
                v331 = (uint32_t)(v323 + 1);
                if (v330 != 0) {
                    if (v330 != 8) goto L_b359;
                    v325 = v325 + 1;
                }
                *(uint8_t *)(v322 + v331) = *(uint8_t *)v325 & 7;
                v332 = (uint32_t)(v323 + 2);
                v333 = 3;
                goto L_b366;
            }
            v325 = v325 + 1;
        }
        *(uint8_t *)v326 = *(uint8_t *)v325 & 7;
        v331 = (uint32_t)(v323 + 1);
        v330 = 3;
    L_b359:
        v334 = (uint32_t)v331;
        v335 = lshr8(*(uint8_t *)v325, v330 & 0x1f) & 7;
        if ((uint32_t)v330 + 3 > 8) {
            v336 = v330 - 5;
            *(uint8_t *)(v322 + v334) = v335;
            v325 = v325 + 1;
            v337 = v335 ^ shl8((shl8(1, v336 & 0x1f) - 1) & *(uint8_t *)v325, (8 - v330) & 0x1f);
            v333 = v336;
        } else {
            v337 = v335;
            v333 = v330 + 3;
        }
        *(uint8_t *)(v322 + v334) = v337;
        v332 = (uint32_t)(v323 + 2);
        if (v333 != 0) {
            if (v333 != 8) goto L_b366;
            v325 = v325 + 1;
        }
        *(uint8_t *)(v322 + v332) = *(uint8_t *)v325 & 7;
        v338 = (uint32_t)(v323 + 3);
        v339 = 3;
        goto L_b373;
    L_b366:
        v340 = (uint32_t)v332;
        v341 = lshr8(*(uint8_t *)v325, v333 & 0x1f) & 7;
        if ((uint32_t)v333 + 3 > 8) {
            v342 = v333 - 5;
            *(uint8_t *)(v322 + v340) = v341;
            v325 = v325 + 1;
            v343 = v341 ^ shl8((shl8(1, v342 & 0x1f) - 1) & *(uint8_t *)v325, (8 - v333) & 0x1f);
            v339 = v342;
        } else {
            v343 = v341;
            v339 = v333 + 3;
        }
        *(uint8_t *)(v322 + v340) = v343;
        v338 = (uint32_t)(v323 + 3);
        if (v339 != 0) {
            if (v339 != 8) goto L_b373;
            v325 = v325 + 1;
        }
        *(uint8_t *)(v322 + v338) = *(uint8_t *)v325 & 7;
        v344 = (uint32_t)(v323 + 4);
        v345 = 3;
        goto L_b380;
    L_b373:
        v346 = (uint32_t)v338;
        v347 = lshr8(*(uint8_t *)v325, v339 & 0x1f) & 7;
        if ((uint32_t)v339 + 3 > 8) {
            v348 = v339 - 5;
            *(uint8_t *)(v322 + v346) = v347;
            v325 = v325 + 1;
            v349 = v347 ^ shl8((shl8(1, v348 & 0x1f) - 1) & *(uint8_t *)v325, (8 - v339) & 0x1f);
            v345 = v348;
        } else {
            v349 = v347;
            v345 = v339 + 3;
        }
        *(uint8_t *)(v322 + v346) = v349;
        v344 = (uint32_t)(v323 + 4);
        if (v345 != 0) {
            if (v345 != 8) goto L_b380;
            v325 = v325 + 1;
        }
        *(uint8_t *)(v322 + v344) = *(uint8_t *)v325 & 7;
        v350 = (uint32_t)(v323 + 5);
        v351 = 3;
        goto L_b387;
    L_b380:
        v352 = (uint32_t)v344;
        v353 = lshr8(*(uint8_t *)v325, v345 & 0x1f) & 7;
        if ((uint32_t)v345 + 3 > 8) {
            v354 = v345 - 5;
            *(uint8_t *)(v322 + v352) = v353;
            v325 = v325 + 1;
            v355 = v353 ^ shl8((shl8(1, v354 & 0x1f) - 1) & *(uint8_t *)v325, (8 - v345) & 0x1f);
            v351 = v354;
        } else {
            v355 = v353;
            v351 = v345 + 3;
        }
        *(uint8_t *)(v322 + v352) = v355;
        v350 = (uint32_t)(v323 + 5);
        if (v351 != 0) {
            if (v351 != 8) goto L_b387;
            v325 = v325 + 1;
        }
        v356 = *(uint8_t *)v325 & 7;
        v357 = v350 + (uint64_t)v322;
        v324 = 3;
        goto continue_b397;
    L_b387:
        v357 = (uint32_t)v350 + (uint64_t)v322;
        v358 = lshr8(*(uint8_t *)v325, v351 & 0x1f) & 7;
        if ((uint32_t)v351 + 3 > 8) {
            v359 = v351 - 5;
            *(uint8_t *)v357 = v358;
            v325 = v325 + 1;
            v356 = v358 ^ shl8((shl8(1, v359 & 0x1f) - 1) & *(uint8_t *)v325, (8 - v351) & 0x1f);
            v324 = v359;
        } else {
            v356 = v358;
            v324 = v351 + 3;
        }
    continue_b397:
        v360 = (uint32_t)v323 + 6;
        *(uint8_t *)v357 = v356;
        v323 = v360;
    } while (v360 < 18);
    a2->f0x1a8_8 = *(uint8_t *)(v325 + 1) == 1;
    v361 = 0;
    v362 = v325 + 2;
    for (;;) {
        v363 = (uint32_t)v361 + (uint64_t)a2 + 425;
        *(uint8_t *)v363 = 0;
        *(uint8_t *)v363 = *(uint8_t *)v362;
        v364 = (uint32_t)(v361 + 1) + (uint64_t)a2 + 425;
        *(uint8_t *)v364 = 0;
        *(uint8_t *)v364 = *(uint8_t *)(v362 + 1);
        v365 = (uint32_t)(v361 + 2) + (uint64_t)a2 + 425;
        *(uint8_t *)v365 = 0;
        v366 = v362 + 4;
        *(uint8_t *)v365 = *(uint8_t *)(v362 + 2);
        v367 = (uint32_t)v361 + 4;
        v368 = (uint32_t)(v361 + 3) + (uint64_t)a2 + 425;
        *(uint8_t *)v368 = 0;
        *(uint8_t *)v368 = *(uint8_t *)(v362 + 3);
        if (v367 < 64) {
            v361 = v367;
            v362 = v366;
        } else {
            break;
        }
    }
    v369 = ((((((((((uint64_t)*(uint8_t *)(v362 + 11) << 8) | *(uint8_t *)(v362 + 10)) << 8) | *(uint8_t *)(v362 + 9)) << 8) | *(uint8_t *)(v362 + 8)) << 8) | *(uint8_t *)(v362 + 7)) << 8) | *(uint8_t *)(v362 + 6);
    a2->f0x1f0_64 = (((v369 << 8) | *(uint8_t *)(v362 + 5)) << 8) | *(uint8_t *)v366;
    v370 = 0;
    v371 = v362 + 12;
    do {
        v372 = (uint64_t)a2 + (v370 << 2) + 504;
        *(uint32_u *)v372 = 0;
        v373 = *(uint8_t *)v371;
        *(uint32_u *)v372 = v373;
        v374 = ((uint32_t)*(uint8_t *)(v371 + 1) << 8) | v373;
        *(uint32_u *)v372 = v374;
        v375 = ((uint32_t)*(uint8_t *)(v371 + 2) << 16) | v374;
        *(uint32_u *)v372 = v375;
        *(uint32_u *)v372 = ((uint32_t)*(uint8_t *)(v371 + 3) << 24) | v375;
        v370 = v370 + 1;
        v371 = v371 + 4;
    } while (v370 != 8);
    return;
}

void sub_14560c920(void *a1)
{
    uint8_t local_e8[40];
    uint8_t local_c0[40];
    uint8_t local_98[40];
    uint8_t local_70[40];

    sub_145604c40(a1 + 504, local_c0, local_e8);
    sub_145604380(0x22000001d89, local_c0, local_e8, local_98);
    sub_145604460(0xc01f000c00012, local_98, local_e8);
    sub_145604380(0x12000002d83, local_e8, local_e8, a1 + 280);
    sub_145604c40(a1 + 508, local_c0, local_98);
    sub_145604380(0x22000001d89, local_c0, local_98, local_70);
    sub_145604460(0xc01f000c00012, local_70, local_e8);
    sub_145604380(0x120000058ef, local_e8, local_e8, a1 + 298);
    sub_145604c40(a1 + 512, local_98, local_70);
    sub_145604380(0x22000001d89, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c00012, local_c0, local_e8);
    sub_145604380(0x120000057d8, local_e8, local_e8, a1 + 316);
    sub_145604c40(a1 + 516, local_98, local_70);
    sub_145604380(0x22000001d89, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c00012, local_c0, local_e8);
    sub_145604380(0x12000002716, local_e8, local_e8, a1 + 334);
    sub_145604c40(a1 + 520, local_98, local_70);
    sub_145604380(0x22000001d89, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c00012, local_c0, local_e8);
    sub_145604380(0x120000062a7, local_e8, local_e8, a1 + 352);
    sub_145604c40(a1 + 524, local_98, local_70);
    sub_145604380(0x22000001d89, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c00012, local_c0, local_e8);
    sub_145604380(0x120000067e7, local_e8, local_e8, a1 + 370);
    sub_145604c40(a1 + 528, local_98, local_70);
    sub_145604380(0x22000001d89, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c00012, local_c0, local_e8);
    sub_145604380(0x1200000052e, local_e8, local_e8, a1 + 388);
    sub_145604c40(a1 + 532, local_98, local_70);
    sub_145604380(0x22000001d89, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c00012, local_c0, local_e8);
    sub_145604380(0x12000002170, local_e8, local_e8, a1 + 406);
    return;
}

void sub_14560cc30(struct s_14560cc30_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v4, *v8;
    uint64_t v5, v6, v7;
    uint8_t local_118[80];
    uint8_t local_c8[80];
    uint8_t local_78[80];

    v1 = a1->f0x0_32 & 0xf;
    v2 = 16 - v1;
    v3 = (void *)a1 + 8;
    v4 = v3 + a1->f0x110_64 * 66;
    if (v2 != 16) {
        v5 = (uint64_t)(15 - v1) * 66;
        sub_145604380(0x4200000187d, v4, v5 + 0x145f443d0, local_118);
        sub_145604380(0x42000000ffc, local_118, v5 + 0x145f447b0, v4);
    } else {
        sub_145604380(0x420000006c9, &g_145f43e10, &g_145f43e10, v4);
    }
    v6 = a1->f0x110_64;
    if (v6 < 3 || v2 <= 8) {
        v7 = v6 + 1;
        a1->f0x110_64 = v7;
        if (v6 != 3) {
            if (v7 > 3) goto L_14560cd94;
        } else {
            sub_1456094a0((void *)a1 + 280, v3);
            a1->f0x110_64 = 0;
            v7 = 0;
        }
        do {
            sub_145604380(0x42000003ff2, &g_145f43e60, &g_145f43e60, v3 + v7 * 66);
            v7 = a1->f0x110_64 + 1;
            a1->f0x110_64 = v7;
        } while (v7 < 4);
    }
L_14560cd94:
    a1->f0x0_64 = a1->f0x0_64 << 3;
    sub_145604eb0(a1, local_c8, local_118);
    sub_145604380(0x42000006604, local_c8, local_118, local_78);
    sub_145604460(0xc03f000c02caa, local_78, local_c8);
    v8 = (void *)a1 + 206;
    sub_145604380(0x4200000130c, local_c8, v8, v8);
    sub_1456094a0((void *)a1 + 280, v3);
    return;
}

void sub_14560ce40(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2, v3, v6, v8, v10, v12;
    uint32_t v4, v5, v7, v9, v11, v13, v14;
    uint8_t local_168[64];
    uint8_t local_128[16];
    uint8_t local_98[128];

    sub_145605610(a1 + 108, a1 + 90, a1 + 72, a1 + 54, a1 + 36, a1 + 18, a1, local_98);
    if (a2 != 28) {
        v1 = 129;
        v2 = __clobbered_rdx;
        v3 = __clobbered_r8;
        do {
            v4 = v1 - 16;
            if (v4 > 113) {
                v2 = 0;
            } else {
                v2 = *(uint8_t *)(local_168 + v4 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)v1 + 64) = v2;
            v5 = v1 - 17;
            if (v5 > 113) {
                v6 = 0;
            } else {
                v6 = *(uint8_t *)(local_168 + v5 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 1) + 64) = v6;
            v7 = v1 - 18;
            if (v7 > 113) {
                v8 = 0;
            } else {
                v8 = *(uint8_t *)(local_168 + v7 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 2) + 64) = v8;
            v9 = v1 - 19;
            if (v9 > 113) {
                v10 = 0;
            } else {
                v10 = *(uint8_t *)(local_168 + v9 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 3) + 64) = v10;
            v11 = v1 - 20;
            if (v11 > 113) {
                v12 = 0;
            } else {
                v12 = *(uint8_t *)(local_168 + v11 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 4) + 64) = v12;
            v13 = v1 - 21;
            if (v13 > 113) {
                v3 = 0;
            } else {
                v3 = *(uint8_t *)(local_168 + v13 + 208);
            }
            v14 = (uint32_t)v1 - 6;
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 5) + 64) = v3;
            v1 = v14;
        } while (v14 > 15);
        *(uint32_u *)&local_128[12] = 0x4000000;
        *(uint64_u *)local_128 = 0;
        *(uint32_u *)&local_128[8] = 0;
        sub_145604380(0x1c001200000509f, a1 + 126, local_128, a3);
    } else {
        sub_145604580(0x4007200000034c, local_98, local_98, a3);
    }
    return;
}

void sub_14560cff0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_e8[66];
    uint8_t local_98[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[6];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_52[6];
    uint8_t local_4c[6];
    uint8_t local_46[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];

    sub_145604380(0x600000326d, a1, a1, local_98);
    v1 = a1 + 6;
    sub_145604380(0x6000003088, v1, v1, local_88);
    v2 = a1 + 12;
    sub_145604380(0x6000003088, v2, v2, local_82);
    v3 = a1 + 18;
    sub_145604380(0x6000003088, v3, v3, local_7c);
    v4 = a1 + 24;
    sub_145604380(0x6000003088, v4, v4, local_76);
    v5 = a1 + 30;
    sub_145604380(0x6000003088, v5, v5, local_70);
    v6 = a1 + 36;
    sub_145604380(0x6000003088, v6, v6, local_6a);
    v7 = a1 + 42;
    sub_145604380(0x6000003088, v7, v7, local_64);
    v8 = a1 + 48;
    sub_145604380(0x6000003088, v8, v8, local_5e);
    v9 = a1 + 54;
    sub_145604380(0x6000003088, v9, v9, local_58);
    v10 = a1 + 60;
    sub_145604380(0x6000003088, v10, v10, local_52);
    v11 = a1 + 66;
    sub_145604380(0x6000003088, v11, v11, local_4c);
    v12 = a1 + 72;
    sub_145604380(0x6000003088, v12, v12, local_46);
    v13 = a1 + 78;
    sub_145604380(0x6000003088, v13, v13, local_40);
    v14 = a1 + 84;
    sub_145604380(0x6000003088, v14, v14, local_3a);
    v15 = a1 + 90;
    sub_145604380(0x6000003088, v15, v15, local_34);
    *(uint32_u *)local_e8 = *(uint32_u *)local_98;
    *(uint16_u *)&local_e8[4] = *(uint16_u *)&local_98[4];
    *(uint32_u *)&local_e8[6] = *(uint32_u *)&local_88[2];
    *(uint32_u *)&local_e8[10] = *(uint32_u *)&local_82[2];
    *(uint32_u *)&local_e8[14] = *(uint32_u *)&local_7c[2];
    *(uint32_u *)&local_e8[18] = *(uint32_u *)&local_76[2];
    *(uint32_u *)&local_e8[22] = *(uint32_u *)&local_70[2];
    *(uint32_u *)&local_e8[26] = *(uint32_u *)&local_6a[2];
    *(uint32_u *)&local_e8[30] = *(uint32_u *)&local_64[2];
    *(uint32_u *)&local_e8[34] = *(uint32_u *)&local_5e[2];
    *(uint32_u *)&local_e8[38] = *(uint32_u *)&local_58[2];
    *(uint32_u *)&local_e8[42] = *(uint32_u *)&local_52[2];
    *(uint32_u *)&local_e8[46] = *(uint32_u *)&local_4c[2];
    *(uint32_u *)&local_e8[50] = *(uint32_u *)&local_46[2];
    *(uint32_u *)&local_e8[54] = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_e8[58] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_e8[62] = *(uint32_u *)&local_34[2];
    sub_145604380(0x420000056c4, local_e8, local_e8, a2);
    return;
}

void sub_14560d200(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_e8[66];
    uint8_t local_98[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[6];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_52[6];
    uint8_t local_4c[6];
    uint8_t local_46[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];

    sub_145604380(0x600000476a, a1, a1, local_98);
    v1 = a1 + 6;
    sub_145604380(0x6000001c0d, v1, v1, local_88);
    v2 = a1 + 12;
    sub_145604380(0x6000001c0d, v2, v2, local_82);
    v3 = a1 + 18;
    sub_145604380(0x6000001c0d, v3, v3, local_7c);
    v4 = a1 + 24;
    sub_145604380(0x6000001c0d, v4, v4, local_76);
    v5 = a1 + 30;
    sub_145604380(0x6000001c0d, v5, v5, local_70);
    v6 = a1 + 36;
    sub_145604380(0x6000001c0d, v6, v6, local_6a);
    v7 = a1 + 42;
    sub_145604380(0x6000001c0d, v7, v7, local_64);
    v8 = a1 + 48;
    sub_145604380(0x6000001c0d, v8, v8, local_5e);
    v9 = a1 + 54;
    sub_145604380(0x6000001c0d, v9, v9, local_58);
    v10 = a1 + 60;
    sub_145604380(0x6000001c0d, v10, v10, local_52);
    v11 = a1 + 66;
    sub_145604380(0x6000001c0d, v11, v11, local_4c);
    v12 = a1 + 72;
    sub_145604380(0x6000001c0d, v12, v12, local_46);
    v13 = a1 + 78;
    sub_145604380(0x6000001c0d, v13, v13, local_40);
    v14 = a1 + 84;
    sub_145604380(0x6000001c0d, v14, v14, local_3a);
    v15 = a1 + 90;
    sub_145604380(0x6000001c0d, v15, v15, local_34);
    *(uint32_u *)local_e8 = *(uint32_u *)local_98;
    *(uint16_u *)&local_e8[4] = *(uint16_u *)&local_98[4];
    *(uint32_u *)&local_e8[6] = *(uint32_u *)&local_88[2];
    *(uint32_u *)&local_e8[10] = *(uint32_u *)&local_82[2];
    *(uint32_u *)&local_e8[14] = *(uint32_u *)&local_7c[2];
    *(uint32_u *)&local_e8[18] = *(uint32_u *)&local_76[2];
    *(uint32_u *)&local_e8[22] = *(uint32_u *)&local_70[2];
    *(uint32_u *)&local_e8[26] = *(uint32_u *)&local_6a[2];
    *(uint32_u *)&local_e8[30] = *(uint32_u *)&local_64[2];
    *(uint32_u *)&local_e8[34] = *(uint32_u *)&local_5e[2];
    *(uint32_u *)&local_e8[38] = *(uint32_u *)&local_58[2];
    *(uint32_u *)&local_e8[42] = *(uint32_u *)&local_52[2];
    *(uint32_u *)&local_e8[46] = *(uint32_u *)&local_4c[2];
    *(uint32_u *)&local_e8[50] = *(uint32_u *)&local_46[2];
    *(uint32_u *)&local_e8[54] = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_e8[58] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_e8[62] = *(uint32_u *)&local_34[2];
    sub_145604380(0x42000005612, local_e8, local_e8, a2);
    return;
}

void sub_14560d410(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v8;
    uint64_t v2;
    uint8_t v4, v6;
    uint8_t local_78[4];
    uint8_t local_74[4];
    uint8_t local_70[24];
    uint8_t local_58[24];

    sub_145604380(0x12000004624, a1, a1, local_58);
    sub_145604460(0xc00f000c047aa, local_58, local_70);
    *(uint32_u *)a2 = 0;
    v1 = 32;
    v2 = 0;
    v3 = 0;
    do {
        sub_145604380(0x4000003b48, local_70, local_70, local_78);
        if (v1 >= 5) {
            sub_145604580(0x80100008066bb, local_70, local_70, local_70);
        }
        sub_145604380(0x40000060e8, local_78, local_78, local_74);
        v4 = *(uint8_t *)(g_145fbddd0 + (((uint32_t)*(uint8_t *)&local_74[3] << 3) ^ (uint64_t)*(uint8_t *)&local_74[2]));
        v5 = ((uint8_t)v2 & 1) != 0 ? (uint32_t)(v4 >> 4) : (uint32_t)(v4 & 0xf);
        if (v1 > 3) {
            v6 = v5;
            v1 = v1 - 4;
        } else {
            v6 = (shl8(1, (uint8_t)v1 & 0x1f) - 1) & (uint8_t)v5;
            v1 = 0;
        }
        v7 = ((uint32_t)v6 << ((uint8_t)(v2 << 2) & 0x1f)) | v3;
        v8 = (uint32_t)v2 + 1;
        *(uint32_u *)a2 = v7;
        v2 = v8;
        v3 = v7;
    } while (v8 < 8);
    return;
}

void sub_14560d580(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v8;
    uint8_t v6, v7, v9, v10, v11, v12;
    uint8_t local_78[6];
    uint8_t local_72[12];
    uint8_t local_66[6];
    uint8_t local_60[6];
    uint8_t local_5a[6];
    uint8_t local_54[6];
    uint8_t local_4e[6];
    uint8_t local_48[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];
    uint8_t local_18[8];

    v1 = *(uint32_u *)a1;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (uint32_t)v3 + 1;
        v5 = (uint64_t)(uint8_t)(v1 >> ((uint8_t)(v3 << 3) & 0x1f)) * 3;
        v6 = *(uint8_t *)(g_145fbde10 + v5);
        v7 = *(uint8_t *)(g_145fbe110 + v5);
        v8 = (uint64_t)local_18 + v2 * 6;
        *(uint8_t *)(v8 - 96) = v6 & 7;
        *(uint8_t *)(v8 - 72) = v7 & 7;
        *(uint8_t *)(v8 - 95) = v6 >> 3;
        v9 = *(uint8_t *)(g_145fbde11 + v5);
        *(uint8_t *)(v8 - 71) = v7 >> 3;
        v10 = *(uint8_t *)(g_145fbe111 + v5);
        *(uint8_t *)(v8 - 94) = v9 & 7;
        *(uint8_t *)(v8 - 70) = v10 & 7;
        *(uint8_t *)(v8 - 93) = v9 >> 3;
        v11 = *(uint8_t *)(g_145fbde12 + v5);
        *(uint8_t *)(v8 - 69) = v10 >> 3;
        v12 = *(uint8_t *)(g_145fbe112 + v5);
        *(uint8_t *)(v8 - 92) = v11 & 7;
        *(uint8_t *)(v8 - 68) = v12 & 7;
        *(uint8_t *)(v8 - 91) = v11 >> 3;
        *(uint8_t *)(v8 - 67) = v12 >> 3;
        v2 = v2 + 1;
        v3 = v4;
    } while (v4 < 4);
    sub_145604380(0x60000059f7, local_78, local_78, local_48);
    sub_145604380(0x6000005274, local_72, local_72, local_40);
    sub_145604380(0x6000005274, &local_72[6], &local_72[6], local_3a);
    sub_145604380(0x6000005274, local_66, local_66, local_34);
    *(uint32_u *)local_78 = *(uint32_u *)local_48;
    *(uint16_u *)&local_78[4] = *(uint16_u *)&local_48[4];
    *(uint32_u *)local_72 = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_72[4] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_72[8] = *(uint32_u *)&local_34[2];
    sub_145604580(0x40012000004770, local_78, local_78, a2);
    sub_145604380(0x6000002182, local_60, local_60, local_48);
    sub_145604380(0x6000001602, local_5a, local_5a, local_40);
    sub_145604380(0x6000001602, local_54, local_54, local_3a);
    sub_145604380(0x6000001602, local_4e, local_4e, local_34);
    *(uint32_u *)local_78 = *(uint32_u *)local_48;
    *(uint16_u *)&local_78[4] = *(uint16_u *)&local_48[4];
    *(uint32_u *)local_72 = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_72[4] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_72[8] = *(uint32_u *)&local_34[2];
    sub_145604580(0x40012000001eb0, local_78, local_78, a3);
    return;
}

void sub_14560d7f0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v8;
    uint32_t v4;
    uint8_t v6, v7, v9, v10, v11, v12;
    uint8_t local_b8[6];
    uint8_t local_b2[12];
    uint8_t local_a6[12];
    uint32_t local_9a;
    uint8_t local_94[6];
    uint8_t local_8e[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[5];
    uint8_t local_5f[1];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_4a[6];
    uint8_t local_44[6];
    uint8_t local_3e[6];
    uint8_t local_38[6];
    uint8_t local_32[6];
    uint8_t local_2c[6];

    v1 = *(uint64_u *)a1;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (uint32_t)v3 + 1;
        v5 = (uint64_t)(uint8_t)(v1 >> ((uint8_t)(v3 << 3) & 0x3f)) * 3;
        v6 = *(uint8_t *)(g_145fbe410 + v5);
        v7 = *(uint8_t *)(g_145fbe710 + v5);
        v8 = (uint64_t)local_5f + v2 * 6;
        *(uint8_t *)(v8 - 89) = v6 & 7;
        *(uint8_t *)(v8 - 41) = v7 & 7;
        *(uint8_t *)(v8 - 88) = v6 >> 3;
        v9 = *(uint8_t *)(g_145fbe411 + v5);
        *(uint8_t *)(v8 - 40) = v7 >> 3;
        v10 = *(uint8_t *)(g_145fbe711 + v5);
        *(uint8_t *)(v8 - 87) = v9 & 7;
        *(uint8_t *)(v8 - 39) = v10 & 7;
        *(uint8_t *)(v8 - 86) = v9 >> 3;
        v11 = *(uint8_t *)(g_145fbe412 + v5);
        *(uint8_t *)(v8 - 38) = v10 >> 3;
        v12 = *(uint8_t *)(g_145fbe712 + v5);
        *(uint8_t *)(v8 - 85) = v11 & 7;
        *(uint8_t *)(v8 - 37) = v12 & 7;
        *(uint8_t *)(v8 - 84) = v11 >> 3;
        *(uint8_t *)(v8 - 36) = v12 >> 3;
        v2 = v2 + 1;
        v3 = v4;
    } while (v4 < 8);
    sub_145604380(0x60000007e9, local_b8, local_b8, local_58);
    sub_145604380(0x60000047a4, local_b2, local_b2, local_50);
    sub_145604380(0x60000047a4, &local_b2[6], &local_b2[6], local_4a);
    sub_145604380(0x60000047a4, local_a6, local_a6, local_44);
    sub_145604380(0x60000047a4, &local_a6[6], &local_a6[6], local_3e);
    sub_145604380(0x60000047a4, &local_9a, &local_9a, local_38);
    sub_145604380(0x60000047a4, local_94, local_94, local_32);
    sub_145604380(0x60000047a4, local_8e, local_8e, local_2c);
    *(uint32_u *)local_b8 = *(uint32_u *)local_58;
    *(uint16_u *)&local_b8[4] = *(uint16_u *)&local_58[4];
    *(uint32_u *)local_b2 = *(uint32_u *)&local_50[2];
    *(uint32_u *)&local_b2[4] = *(uint32_u *)&local_4a[2];
    *(uint32_u *)&local_b2[8] = *(uint32_u *)&local_44[2];
    *(uint32_u *)local_a6 = *(uint32_u *)&local_3e[2];
    *(uint32_u *)&local_a6[4] = *(uint32_u *)&local_38[2];
    *(uint32_u *)&local_a6[8] = *(uint32_u *)&local_32[2];
    local_9a = *(uint32_u *)&local_2c[2];
    sub_145604580(0x80022000002948, local_b8, local_b8, a2);
    sub_145604380(0x60000061a7, local_88, local_88, local_58);
    sub_145604380(0x6000000576, local_82, local_82, local_50);
    sub_145604380(0x6000000576, local_7c, local_7c, local_4a);
    sub_145604380(0x6000000576, local_76, local_76, local_44);
    sub_145604380(0x6000000576, local_70, local_70, local_3e);
    sub_145604380(0x6000000576, local_6a, local_6a, local_38);
    sub_145604380(0x6000000576, local_64, local_64, local_32);
    sub_145604380(0x6000000576, local_5e, local_5e, local_2c);
    *(uint32_u *)local_b8 = *(uint32_u *)local_58;
    *(uint16_u *)&local_b8[4] = *(uint16_u *)&local_58[4];
    *(uint32_u *)local_b2 = *(uint32_u *)&local_50[2];
    *(uint32_u *)&local_b2[4] = *(uint32_u *)&local_4a[2];
    *(uint32_u *)&local_b2[8] = *(uint32_u *)&local_44[2];
    *(uint32_u *)local_a6 = *(uint32_u *)&local_3e[2];
    *(uint32_u *)&local_a6[4] = *(uint32_u *)&local_38[2];
    *(uint32_u *)&local_a6[8] = *(uint32_u *)&local_32[2];
    local_9a = *(uint32_u *)&local_2c[2];
    sub_145604580(0x8002200000115b, local_b8, local_b8, a3);
    return;
}

void sub_14560db40(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_d8[66];
    uint8_t local_88[34];
    uint8_t local_60[40];

    v1 = a5;
    *(uint8_t *)&local_88[33] = *(uint8_t *)(a2 + 17);
    *(uint8_t *)&local_88[32] = *(uint8_t *)(a2 + 16);
    *(uint8_t *)&local_88[31] = *(uint8_t *)(a2 + 15);
    *(uint8_t *)&local_88[30] = *(uint8_t *)(a2 + 14);
    *(uint8_t *)&local_88[29] = *(uint8_t *)(a2 + 13);
    *(uint8_t *)&local_88[28] = *(uint8_t *)(a2 + 12);
    *(uint8_t *)&local_88[27] = *(uint8_t *)(a2 + 11);
    *(uint8_t *)&local_88[26] = *(uint8_t *)(a2 + 10);
    *(uint8_t *)&local_88[25] = *(uint8_t *)(a2 + 9);
    *(uint8_t *)&local_88[24] = *(uint8_t *)(a2 + 8);
    *(uint8_t *)&local_88[23] = *(uint8_t *)(a2 + 7);
    *(uint8_t *)&local_88[22] = *(uint8_t *)(a2 + 6);
    *(uint8_t *)&local_88[21] = *(uint8_t *)(a2 + 5);
    *(uint8_t *)&local_88[20] = *(uint8_t *)(a2 + 4);
    *(uint8_t *)&local_88[19] = *(uint8_t *)(a2 + 3);
    *(uint8_t *)&local_88[18] = *(uint8_t *)(a2 + 2);
    *(uint8_t *)&local_88[17] = *(uint8_t *)(a2 + 1);
    *(uint8_t *)&local_88[16] = *(uint8_t *)a2;
    *(uint32_u *)&local_88[12] = 0x3000000;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    sub_145604380(0x40012000000c5b, a1, local_88, local_60);
    *(uint8_t *)&local_d8[33] = *(uint8_t *)(a4 + 17);
    *(uint8_t *)&local_d8[32] = *(uint8_t *)(a4 + 16);
    *(uint8_t *)&local_d8[31] = *(uint8_t *)(a4 + 15);
    *(uint8_t *)&local_d8[30] = *(uint8_t *)(a4 + 14);
    *(uint8_t *)&local_d8[29] = *(uint8_t *)(a4 + 13);
    *(uint8_t *)&local_d8[28] = *(uint8_t *)(a4 + 12);
    *(uint8_t *)&local_d8[27] = *(uint8_t *)(a4 + 11);
    *(uint8_t *)&local_d8[26] = *(uint8_t *)(a4 + 10);
    *(uint8_t *)&local_d8[25] = *(uint8_t *)(a4 + 9);
    *(uint8_t *)&local_d8[24] = *(uint8_t *)(a4 + 8);
    *(uint8_t *)&local_d8[23] = *(uint8_t *)(a4 + 7);
    *(uint8_t *)&local_d8[22] = *(uint8_t *)(a4 + 6);
    *(uint8_t *)&local_d8[21] = *(uint8_t *)(a4 + 5);
    *(uint8_t *)&local_d8[20] = *(uint8_t *)(a4 + 4);
    *(uint8_t *)&local_d8[19] = *(uint8_t *)(a4 + 3);
    *(uint8_t *)&local_d8[18] = *(uint8_t *)(a4 + 2);
    *(uint8_t *)&local_d8[17] = *(uint8_t *)(a4 + 1);
    *(uint8_t *)&local_d8[16] = *(uint8_t *)a4;
    *(uint32_u *)&local_d8[12] = 0x5000000;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_145604380(0x40012000006419, a3, local_d8, local_88);
    *(uint8_t *)&local_d8[65] = *(uint8_t *)&local_88[33];
    *(uint8_t *)&local_d8[64] = *(uint8_t *)&local_88[32];
    *(uint8_t *)&local_d8[63] = *(uint8_t *)&local_88[31];
    *(uint8_t *)&local_d8[62] = *(uint8_t *)&local_88[30];
    *(uint8_t *)&local_d8[61] = *(uint8_t *)&local_88[29];
    *(uint8_t *)&local_d8[60] = *(uint8_t *)&local_88[28];
    *(uint8_t *)&local_d8[59] = *(uint8_t *)&local_88[27];
    *(uint8_t *)&local_d8[58] = *(uint8_t *)&local_88[26];
    *(uint8_t *)&local_d8[57] = *(uint8_t *)&local_88[25];
    *(uint8_t *)&local_d8[56] = *(uint8_t *)&local_88[24];
    *(uint8_t *)&local_d8[55] = *(uint8_t *)&local_88[23];
    *(uint8_t *)&local_d8[54] = *(uint8_t *)&local_88[22];
    *(uint8_t *)&local_d8[53] = *(uint8_t *)&local_88[21];
    *(uint8_t *)&local_d8[52] = *(uint8_t *)&local_88[20];
    *(uint8_t *)&local_d8[51] = *(uint8_t *)&local_88[19];
    *(uint8_t *)&local_d8[50] = *(uint8_t *)&local_88[18];
    *(uint8_t *)&local_d8[49] = *(uint8_t *)&local_88[17];
    *(uint8_t *)&local_d8[48] = *(uint8_t *)&local_88[16];
    *(uint8_t *)&local_d8[47] = *(uint8_t *)&local_88[15];
    *(uint8_t *)&local_d8[46] = *(uint8_t *)&local_88[14];
    *(uint8_t *)&local_d8[45] = *(uint8_t *)&local_88[13];
    *(uint8_t *)&local_d8[44] = *(uint8_t *)&local_88[12];
    *(uint8_t *)&local_d8[43] = *(uint8_t *)&local_88[11];
    *(uint8_t *)&local_d8[42] = *(uint8_t *)&local_88[10];
    *(uint8_t *)&local_d8[41] = *(uint8_t *)&local_88[9];
    *(uint8_t *)&local_d8[40] = *(uint8_t *)&local_88[8];
    *(uint8_t *)&local_d8[39] = *(uint8_t *)&local_88[7];
    *(uint8_t *)&local_d8[38] = *(uint8_t *)&local_88[6];
    *(uint8_t *)&local_d8[37] = *(uint8_t *)&local_88[5];
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_88[4];
    *(uint8_t *)&local_d8[35] = *(uint8_t *)&local_88[3];
    *(uint8_t *)&local_d8[34] = *(uint8_t *)&local_88[2];
    *(uint8_t *)&local_d8[33] = *(uint8_t *)&local_88[1];
    *(uint8_t *)&local_d8[32] = *(uint8_t *)local_88;
    *(uint8_t *)&local_d8[31] = 6;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)&local_d8[15] = 0;
    sub_145604380(0x80022000004374, local_60, local_d8, v1);
    return;
}

void sub_14560ddf0(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t v1, v5, v7, v9, v11, v13, v15, v17, v19;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v21;
    uint8_t v3;
    uint8_t local_a8[32];
    uint8_t local_88[64];

    v1 = 113;
    do {
        v2 = v1 - 64;
        if (v2 > 49) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)(a2 + v2);
        }
        *(uint8_t *)(local_a8 + (uint32_t)v1 + 32) = v3;
        v4 = v1 - 65;
        if (v4 > 49) {
            v5 = (r9 & 0xffffffffffffff00) | 0;
        } else {
            v5 = *(uint8_t *)(a2 + v4);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 1) + 32) = v5;
        v6 = v1 - 66;
        if (v6 > 49) {
            v7 = (v5 & 0xffffffffffffff00) | 0;
        } else {
            v7 = *(uint8_t *)(a2 + v6);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 2) + 32) = v7;
        v8 = v1 - 67;
        if (v8 > 49) {
            v9 = (v7 & 0xffffffffffffff00) | 0;
        } else {
            v9 = *(uint8_t *)(a2 + v8);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 3) + 32) = v9;
        v10 = v1 - 68;
        if (v10 > 49) {
            v11 = (v9 & 0xffffffffffffff00) | 0;
        } else {
            v11 = *(uint8_t *)(a2 + v10);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 4) + 32) = v11;
        v12 = v1 - 69;
        if (v12 > 49) {
            v13 = (v11 & 0xffffffffffffff00) | 0;
        } else {
            v13 = *(uint8_t *)(a2 + v12);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 5) + 32) = v13;
        v14 = v1 - 70;
        if (v14 > 49) {
            v15 = (v13 & 0xffffffffffffff00) | 0;
        } else {
            v15 = *(uint8_t *)(a2 + v14);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 6) + 32) = v15;
        v16 = v1 - 71;
        if (v16 > 49) {
            v17 = (v15 & 0xffffffffffffff00) | 0;
        } else {
            v17 = *(uint8_t *)(a2 + v16);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 7) + 32) = v17;
        v18 = v1 - 72;
        if (v18 > 49) {
            v19 = (v17 & 0xffffffffffffff00) | 0;
        } else {
            v19 = *(uint8_t *)(a2 + v18);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 8) + 32) = v19;
        v20 = v1 - 73;
        if (v20 > 49) {
            r9 = (v19 & 0xffffffffffffff00) | 0;
        } else {
            r9 = *(uint8_t *)(a2 + v20);
        }
        v21 = (uint32_t)v1 - 10;
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 9) + 32) = r9;
        v1 = v21;
    } while (v21 > 63);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[31] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_88[63] = 5;
    sub_145604380(0xc00420000025b2, a1, local_88, a3);
    return;
}

void sub_14560df50(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3;
    void *v2, *v4;
    uint8_t v5;
    uint8_t local_108[50];
    uint8_t local_d0[40];
    uint8_t local_a8[64];
    uint8_t local_68[80];

    v1 = a8;
    sub_14560db40(a1, a2, a3, a4, local_68);
    v2 = (void *)a6;
    v3 = a5;
    *(uint32_u *)&local_108[12] = 0x4000000;
    *(uint8_t *)&local_108[33] = *(uint8_t *)(v2 + 17);
    *(uint8_t *)&local_108[32] = *(uint8_t *)(v2 + 16);
    *(uint8_t *)&local_108[31] = *(uint8_t *)(v2 + 15);
    *(uint8_t *)&local_108[30] = *(uint8_t *)(v2 + 14);
    *(uint8_t *)&local_108[29] = *(uint8_t *)(v2 + 13);
    *(uint8_t *)&local_108[28] = *(uint8_t *)(v2 + 12);
    *(uint8_t *)&local_108[27] = *(uint8_t *)(v2 + 11);
    *(uint8_t *)&local_108[26] = *(uint8_t *)(v2 + 10);
    *(uint8_t *)&local_108[25] = *(uint8_t *)(v2 + 9);
    *(uint8_t *)&local_108[24] = *(uint8_t *)(v2 + 8);
    *(uint8_t *)&local_108[23] = *(uint8_t *)(v2 + 7);
    *(uint8_t *)&local_108[22] = *(uint8_t *)(v2 + 6);
    *(uint8_t *)&local_108[21] = *(uint8_t *)(v2 + 5);
    *(uint8_t *)&local_108[20] = *(uint8_t *)(v2 + 4);
    *(uint8_t *)&local_108[19] = *(uint8_t *)(v2 + 3);
    *(uint8_t *)&local_108[18] = *(uint8_t *)(v2 + 2);
    *(uint8_t *)&local_108[17] = *(uint8_t *)(v2 + 1);
    *(uint8_t *)&local_108[16] = *(uint8_t *)v2;
    *(uint64_u *)local_108 = 0;
    *(uint32_u *)&local_108[8] = 0;
    sub_145604380(0x40012000003f8a, v3, local_108, local_d0);
    v4 = (void *)a7;
    *(uint8_t *)&local_108[49] = *(uint8_t *)(v4 + 17);
    *(uint8_t *)&local_108[48] = *(uint8_t *)(v4 + 16);
    *(uint8_t *)&local_108[47] = *(uint8_t *)(v4 + 15);
    *(uint8_t *)&local_108[46] = *(uint8_t *)(v4 + 14);
    *(uint8_t *)&local_108[45] = *(uint8_t *)(v4 + 13);
    *(uint8_t *)&local_108[44] = *(uint8_t *)(v4 + 12);
    *(uint8_t *)&local_108[43] = *(uint8_t *)(v4 + 11);
    *(uint8_t *)&local_108[42] = *(uint8_t *)(v4 + 10);
    *(uint8_t *)&local_108[41] = *(uint8_t *)(v4 + 9);
    *(uint8_t *)&local_108[40] = *(uint8_t *)(v4 + 8);
    *(uint8_t *)&local_108[39] = *(uint8_t *)(v4 + 7);
    *(uint8_t *)&local_108[38] = *(uint8_t *)(v4 + 6);
    *(uint8_t *)&local_108[37] = *(uint8_t *)(v4 + 5);
    *(uint8_t *)&local_108[36] = *(uint8_t *)(v4 + 4);
    *(uint8_t *)&local_108[35] = *(uint8_t *)(v4 + 3);
    *(uint8_t *)&local_108[34] = *(uint8_t *)(v4 + 2);
    *(uint8_t *)&local_108[33] = *(uint8_t *)(v4 + 1);
    v5 = *(uint8_t *)v4;
    *(uint128_u *)local_108 = 0;
    *(uint8_t *)&local_108[32] = v5;
    *(uint8_t *)&local_108[31] = 3;
    *(uint128_u *)&local_108[15] = 0;
    sub_145604380(0x4002200000161a, local_d0, local_108, local_a8);
    sub_14560ddf0(local_68, local_a8, v1);
    return;
}

void sub_14560e140(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;
    uint16_t v46;
    uint8_t local_358[18];
    uint8_t local_346[18];
    uint8_t local_334[18];
    uint8_t local_322[18];
    uint8_t local_310[18];
    uint8_t local_2fe[18];
    uint8_t local_2ec[18];
    uint8_t local_2da[18];
    uint8_t local_2c8[18];
    uint8_t local_2b6[18];
    uint8_t local_2a4[18];
    uint8_t local_292[18];
    uint8_t local_280[18];
    uint8_t local_26e[18];
    uint8_t local_25c[18];
    uint8_t local_24a[18];
    uint8_t local_238[18];
    uint8_t local_226[18];
    uint8_t local_214[18];
    uint8_t local_202[18];
    uint8_t local_1f0[18];
    uint8_t local_1de[18];
    uint8_t local_1cc[18];
    uint8_t local_1ba[18];
    uint8_t local_1a8[386];

    sub_145604380(0x18200000298a, a1, a1, local_1a8);
    v1 = *(uint64_u *)&local_1a8[16];
    *(uint128_u *)local_358 = *(uint128_u *)local_1a8;
    v2 = *(uint64_u *)&local_1a8[24];
    *(uint16_u *)&local_358[16] = v1;
    *(uint64_u *)local_346 = v1;
    v3 = *(uint64_u *)&local_1a8[32];
    *(uint64_u *)&local_346[8] = v2;
    v4 = *(uint64_u *)&local_1a8[40];
    *(uint16_u *)&local_346[16] = v3;
    *(uint64_u *)local_334 = v3;
    v5 = *(uint64_u *)&local_1a8[48];
    *(uint64_u *)&local_334[8] = v4;
    v6 = *(uint64_u *)&local_1a8[56];
    *(uint16_u *)&local_334[16] = v5;
    *(uint64_u *)local_322 = v5;
    v7 = *(uint64_u *)&local_1a8[64];
    *(uint64_u *)&local_322[8] = v6;
    v8 = *(uint64_u *)&local_1a8[72];
    *(uint16_u *)&local_322[16] = v7;
    *(uint64_u *)local_310 = v7;
    v9 = *(uint64_u *)&local_1a8[80];
    *(uint64_u *)&local_310[8] = v8;
    v10 = *(uint64_u *)&local_1a8[88];
    *(uint16_u *)&local_310[16] = v9;
    *(uint64_u *)local_2fe = v9;
    v11 = *(uint64_u *)&local_1a8[96];
    *(uint64_u *)&local_2fe[8] = v10;
    v12 = *(uint64_u *)&local_1a8[104];
    *(uint16_u *)&local_2fe[16] = v11;
    *(uint64_u *)local_2ec = v11;
    v13 = *(uint64_u *)&local_1a8[112];
    *(uint64_u *)&local_2ec[8] = v12;
    v14 = *(uint64_u *)&local_1a8[120];
    *(uint16_u *)&local_2ec[16] = v13;
    *(uint64_u *)local_2da = v13;
    v15 = *(uint64_u *)&local_1a8[128];
    *(uint64_u *)&local_2da[8] = v14;
    v16 = *(uint64_u *)&local_1a8[136];
    *(uint16_u *)&local_2da[16] = v15;
    *(uint64_u *)local_2c8 = v15;
    v17 = *(uint64_u *)&local_1a8[144];
    *(uint64_u *)&local_2c8[8] = v16;
    v18 = *(uint64_u *)&local_1a8[152];
    *(uint16_u *)&local_2c8[16] = v17;
    *(uint64_u *)local_2b6 = v17;
    v19 = *(uint64_u *)&local_1a8[160];
    *(uint64_u *)&local_2b6[8] = v18;
    v20 = *(uint64_u *)&local_1a8[168];
    *(uint16_u *)&local_2b6[16] = v19;
    *(uint64_u *)local_2a4 = v19;
    v21 = *(uint64_u *)&local_1a8[176];
    *(uint64_u *)&local_2a4[8] = v20;
    v22 = *(uint64_u *)&local_1a8[184];
    *(uint16_u *)&local_2a4[16] = v21;
    *(uint64_u *)local_292 = v21;
    v23 = *(uint64_u *)&local_1a8[192];
    *(uint64_u *)&local_292[8] = v22;
    v24 = *(uint64_u *)&local_1a8[200];
    *(uint16_u *)&local_292[16] = v23;
    *(uint64_u *)local_280 = v23;
    v25 = *(uint64_u *)&local_1a8[208];
    *(uint64_u *)&local_280[8] = v24;
    v26 = *(uint64_u *)&local_1a8[216];
    *(uint16_u *)&local_280[16] = v25;
    *(uint64_u *)local_26e = v25;
    v27 = *(uint64_u *)&local_1a8[224];
    *(uint64_u *)&local_26e[8] = v26;
    v28 = *(uint64_u *)&local_1a8[232];
    *(uint16_u *)&local_26e[16] = v27;
    *(uint64_u *)local_25c = v27;
    v29 = *(uint64_u *)&local_1a8[240];
    *(uint64_u *)&local_25c[8] = v28;
    *(uint16_u *)&local_25c[16] = v29;
    *(uint64_u *)local_24a = v29;
    v30 = *(uint64_u *)&local_1a8[256];
    *(uint64_u *)&local_24a[8] = *(uint64_u *)&local_1a8[248];
    v31 = *(uint64_u *)&local_1a8[264];
    *(uint16_u *)&local_24a[16] = v30;
    *(uint64_u *)local_238 = v30;
    v32 = *(uint64_u *)&local_1a8[272];
    *(uint64_u *)&local_238[8] = v31;
    v33 = *(uint64_u *)&local_1a8[280];
    *(uint16_u *)&local_238[16] = v32;
    *(uint64_u *)local_226 = v32;
    v34 = *(uint64_u *)&local_1a8[288];
    *(uint64_u *)&local_226[8] = v33;
    v35 = *(uint64_u *)&local_1a8[296];
    *(uint16_u *)&local_226[16] = v34;
    *(uint64_u *)local_214 = v34;
    v36 = *(uint64_u *)&local_1a8[304];
    *(uint64_u *)&local_214[8] = v35;
    v37 = *(uint64_u *)&local_1a8[312];
    *(uint16_u *)&local_214[16] = v36;
    *(uint64_u *)local_202 = v36;
    v38 = *(uint64_u *)&local_1a8[320];
    *(uint64_u *)&local_202[8] = v37;
    v39 = *(uint64_u *)&local_1a8[328];
    *(uint16_u *)&local_202[16] = v38;
    *(uint64_u *)local_1f0 = v38;
    v40 = *(uint64_u *)&local_1a8[336];
    *(uint64_u *)&local_1f0[8] = v39;
    v41 = *(uint64_u *)&local_1a8[344];
    *(uint16_u *)&local_1f0[16] = v40;
    *(uint64_u *)local_1de = v40;
    v42 = *(uint64_u *)&local_1a8[352];
    *(uint64_u *)&local_1de[8] = v41;
    v43 = *(uint64_u *)&local_1a8[360];
    *(uint16_u *)&local_1de[16] = v42;
    *(uint64_u *)local_1cc = v42;
    v44 = *(uint64_u *)&local_1a8[368];
    *(uint64_u *)&local_1cc[8] = v43;
    v45 = *(uint64_u *)&local_1a8[376];
    *(uint16_u *)&local_1cc[16] = v44;
    *(uint64_u *)local_1ba = v44;
    v46 = *(uint16_u *)&local_1a8[384];
    *(uint64_u *)&local_1ba[8] = v45;
    *(uint16_u *)&local_1ba[16] = v46;
    sub_145604380(0x12000000801, local_358, local_358, a2);
    sub_145604380(0x12000000801, local_346, local_346, a2 + 18);
    sub_145604380(0x12000000801, local_334, local_334, a2 + 36);
    sub_145604380(0x12000000801, local_322, local_322, a2 + 54);
    sub_145604380(0x12000000801, local_310, local_310, a2 + 72);
    sub_145604380(0x12000000801, local_2fe, local_2fe, a2 + 90);
    sub_145604380(0x12000000801, local_2ec, local_2ec, a2 + 108);
    sub_145604380(0x12000000801, local_2da, local_2da, a2 + 126);
    sub_145604380(0x12000000801, local_2c8, local_2c8, a2 + 144);
    sub_145604380(0x12000000801, local_2b6, local_2b6, a2 + 162);
    sub_145604380(0x12000000801, local_2a4, local_2a4, a2 + 180);
    sub_145604380(0x12000000801, local_292, local_292, a2 + 198);
    sub_145604380(0x12000000801, local_280, local_280, a2 + 216);
    sub_145604380(0x12000000801, local_26e, local_26e, a2 + 234);
    sub_145604380(0x12000000801, local_25c, local_25c, a2 + 252);
    sub_145604380(0x12000000801, local_24a, local_24a, a2 + 270);
    sub_145604380(0x12000000801, local_238, local_238, a2 + 288);
    sub_145604380(0x12000000801, local_226, local_226, a2 + 306);
    sub_145604380(0x12000000801, local_214, local_214, a2 + 324);
    sub_145604380(0x12000000801, local_202, local_202, a2 + 342);
    sub_145604380(0x12000000801, local_1f0, local_1f0, a2 + 360);
    sub_145604380(0x12000000801, local_1de, local_1de, a2 + 378);
    sub_145604380(0x12000000801, local_1cc, local_1cc, a2 + 396);
    sub_145604380(0x12000000801, local_1ba, local_1ba, a2 + 414);
    return;
}

void sub_14560e6c0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;
    uint16_t v46;
    uint8_t local_358[18];
    uint8_t local_346[18];
    uint8_t local_334[18];
    uint8_t local_322[18];
    uint8_t local_310[18];
    uint8_t local_2fe[18];
    uint8_t local_2ec[18];
    uint8_t local_2da[18];
    uint8_t local_2c8[18];
    uint8_t local_2b6[18];
    uint8_t local_2a4[18];
    uint8_t local_292[18];
    uint8_t local_280[18];
    uint8_t local_26e[18];
    uint8_t local_25c[18];
    uint8_t local_24a[18];
    uint8_t local_238[18];
    uint8_t local_226[18];
    uint8_t local_214[18];
    uint8_t local_202[18];
    uint8_t local_1f0[18];
    uint8_t local_1de[18];
    uint8_t local_1cc[18];
    uint8_t local_1ba[18];
    uint8_t local_1a8[386];

    sub_145604380(0x18200000094d, a1, a1, local_1a8);
    v1 = *(uint64_u *)&local_1a8[16];
    *(uint128_u *)local_358 = *(uint128_u *)local_1a8;
    v2 = *(uint64_u *)&local_1a8[24];
    *(uint16_u *)&local_358[16] = v1;
    *(uint64_u *)local_346 = v1;
    v3 = *(uint64_u *)&local_1a8[32];
    *(uint64_u *)&local_346[8] = v2;
    v4 = *(uint64_u *)&local_1a8[40];
    *(uint16_u *)&local_346[16] = v3;
    *(uint64_u *)local_334 = v3;
    v5 = *(uint64_u *)&local_1a8[48];
    *(uint64_u *)&local_334[8] = v4;
    v6 = *(uint64_u *)&local_1a8[56];
    *(uint16_u *)&local_334[16] = v5;
    *(uint64_u *)local_322 = v5;
    v7 = *(uint64_u *)&local_1a8[64];
    *(uint64_u *)&local_322[8] = v6;
    v8 = *(uint64_u *)&local_1a8[72];
    *(uint16_u *)&local_322[16] = v7;
    *(uint64_u *)local_310 = v7;
    v9 = *(uint64_u *)&local_1a8[80];
    *(uint64_u *)&local_310[8] = v8;
    v10 = *(uint64_u *)&local_1a8[88];
    *(uint16_u *)&local_310[16] = v9;
    *(uint64_u *)local_2fe = v9;
    v11 = *(uint64_u *)&local_1a8[96];
    *(uint64_u *)&local_2fe[8] = v10;
    v12 = *(uint64_u *)&local_1a8[104];
    *(uint16_u *)&local_2fe[16] = v11;
    *(uint64_u *)local_2ec = v11;
    v13 = *(uint64_u *)&local_1a8[112];
    *(uint64_u *)&local_2ec[8] = v12;
    v14 = *(uint64_u *)&local_1a8[120];
    *(uint16_u *)&local_2ec[16] = v13;
    *(uint64_u *)local_2da = v13;
    v15 = *(uint64_u *)&local_1a8[128];
    *(uint64_u *)&local_2da[8] = v14;
    v16 = *(uint64_u *)&local_1a8[136];
    *(uint16_u *)&local_2da[16] = v15;
    *(uint64_u *)local_2c8 = v15;
    v17 = *(uint64_u *)&local_1a8[144];
    *(uint64_u *)&local_2c8[8] = v16;
    v18 = *(uint64_u *)&local_1a8[152];
    *(uint16_u *)&local_2c8[16] = v17;
    *(uint64_u *)local_2b6 = v17;
    v19 = *(uint64_u *)&local_1a8[160];
    *(uint64_u *)&local_2b6[8] = v18;
    v20 = *(uint64_u *)&local_1a8[168];
    *(uint16_u *)&local_2b6[16] = v19;
    *(uint64_u *)local_2a4 = v19;
    v21 = *(uint64_u *)&local_1a8[176];
    *(uint64_u *)&local_2a4[8] = v20;
    v22 = *(uint64_u *)&local_1a8[184];
    *(uint16_u *)&local_2a4[16] = v21;
    *(uint64_u *)local_292 = v21;
    v23 = *(uint64_u *)&local_1a8[192];
    *(uint64_u *)&local_292[8] = v22;
    v24 = *(uint64_u *)&local_1a8[200];
    *(uint16_u *)&local_292[16] = v23;
    *(uint64_u *)local_280 = v23;
    v25 = *(uint64_u *)&local_1a8[208];
    *(uint64_u *)&local_280[8] = v24;
    v26 = *(uint64_u *)&local_1a8[216];
    *(uint16_u *)&local_280[16] = v25;
    *(uint64_u *)local_26e = v25;
    v27 = *(uint64_u *)&local_1a8[224];
    *(uint64_u *)&local_26e[8] = v26;
    v28 = *(uint64_u *)&local_1a8[232];
    *(uint16_u *)&local_26e[16] = v27;
    *(uint64_u *)local_25c = v27;
    v29 = *(uint64_u *)&local_1a8[240];
    *(uint64_u *)&local_25c[8] = v28;
    *(uint16_u *)&local_25c[16] = v29;
    *(uint64_u *)local_24a = v29;
    v30 = *(uint64_u *)&local_1a8[256];
    *(uint64_u *)&local_24a[8] = *(uint64_u *)&local_1a8[248];
    v31 = *(uint64_u *)&local_1a8[264];
    *(uint16_u *)&local_24a[16] = v30;
    *(uint64_u *)local_238 = v30;
    v32 = *(uint64_u *)&local_1a8[272];
    *(uint64_u *)&local_238[8] = v31;
    v33 = *(uint64_u *)&local_1a8[280];
    *(uint16_u *)&local_238[16] = v32;
    *(uint64_u *)local_226 = v32;
    v34 = *(uint64_u *)&local_1a8[288];
    *(uint64_u *)&local_226[8] = v33;
    v35 = *(uint64_u *)&local_1a8[296];
    *(uint16_u *)&local_226[16] = v34;
    *(uint64_u *)local_214 = v34;
    v36 = *(uint64_u *)&local_1a8[304];
    *(uint64_u *)&local_214[8] = v35;
    v37 = *(uint64_u *)&local_1a8[312];
    *(uint16_u *)&local_214[16] = v36;
    *(uint64_u *)local_202 = v36;
    v38 = *(uint64_u *)&local_1a8[320];
    *(uint64_u *)&local_202[8] = v37;
    v39 = *(uint64_u *)&local_1a8[328];
    *(uint16_u *)&local_202[16] = v38;
    *(uint64_u *)local_1f0 = v38;
    v40 = *(uint64_u *)&local_1a8[336];
    *(uint64_u *)&local_1f0[8] = v39;
    v41 = *(uint64_u *)&local_1a8[344];
    *(uint16_u *)&local_1f0[16] = v40;
    *(uint64_u *)local_1de = v40;
    v42 = *(uint64_u *)&local_1a8[352];
    *(uint64_u *)&local_1de[8] = v41;
    v43 = *(uint64_u *)&local_1a8[360];
    *(uint16_u *)&local_1de[16] = v42;
    *(uint64_u *)local_1cc = v42;
    v44 = *(uint64_u *)&local_1a8[368];
    *(uint64_u *)&local_1cc[8] = v43;
    v45 = *(uint64_u *)&local_1a8[376];
    *(uint16_u *)&local_1cc[16] = v44;
    *(uint64_u *)local_1ba = v44;
    v46 = *(uint16_u *)&local_1a8[384];
    *(uint64_u *)&local_1ba[8] = v45;
    *(uint16_u *)&local_1ba[16] = v46;
    sub_145604380(0x12000003f54, local_358, local_358, a2);
    sub_145604380(0x12000003f54, local_346, local_346, a2 + 18);
    sub_145604380(0x12000003f54, local_334, local_334, a2 + 36);
    sub_145604380(0x12000003f54, local_322, local_322, a2 + 54);
    sub_145604380(0x12000003f54, local_310, local_310, a2 + 72);
    sub_145604380(0x12000003f54, local_2fe, local_2fe, a2 + 90);
    sub_145604380(0x12000003f54, local_2ec, local_2ec, a2 + 108);
    sub_145604380(0x12000003f54, local_2da, local_2da, a2 + 126);
    sub_145604380(0x12000003f54, local_2c8, local_2c8, a2 + 144);
    sub_145604380(0x12000003f54, local_2b6, local_2b6, a2 + 162);
    sub_145604380(0x12000003f54, local_2a4, local_2a4, a2 + 180);
    sub_145604380(0x12000003f54, local_292, local_292, a2 + 198);
    sub_145604380(0x12000003f54, local_280, local_280, a2 + 216);
    sub_145604380(0x12000003f54, local_26e, local_26e, a2 + 234);
    sub_145604380(0x12000003f54, local_25c, local_25c, a2 + 252);
    sub_145604380(0x12000003f54, local_24a, local_24a, a2 + 270);
    sub_145604380(0x12000003f54, local_238, local_238, a2 + 288);
    sub_145604380(0x12000003f54, local_226, local_226, a2 + 306);
    sub_145604380(0x12000003f54, local_214, local_214, a2 + 324);
    sub_145604380(0x12000003f54, local_202, local_202, a2 + 342);
    sub_145604380(0x12000003f54, local_1f0, local_1f0, a2 + 360);
    sub_145604380(0x12000003f54, local_1de, local_1de, a2 + 378);
    sub_145604380(0x12000003f54, local_1cc, local_1cc, a2 + 396);
    sub_145604380(0x12000003f54, local_1ba, local_1ba, a2 + 414);
    return;
}

void sub_14560ec40(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_d8[66];
    uint8_t local_88[34];
    uint8_t local_60[40];

    v1 = a5;
    *(uint8_t *)&local_88[33] = *(uint8_t *)(a2 + 17);
    *(uint8_t *)&local_88[32] = *(uint8_t *)(a2 + 16);
    *(uint8_t *)&local_88[31] = *(uint8_t *)(a2 + 15);
    *(uint8_t *)&local_88[30] = *(uint8_t *)(a2 + 14);
    *(uint8_t *)&local_88[29] = *(uint8_t *)(a2 + 13);
    *(uint8_t *)&local_88[28] = *(uint8_t *)(a2 + 12);
    *(uint8_t *)&local_88[27] = *(uint8_t *)(a2 + 11);
    *(uint8_t *)&local_88[26] = *(uint8_t *)(a2 + 10);
    *(uint8_t *)&local_88[25] = *(uint8_t *)(a2 + 9);
    *(uint8_t *)&local_88[24] = *(uint8_t *)(a2 + 8);
    *(uint8_t *)&local_88[23] = *(uint8_t *)(a2 + 7);
    *(uint8_t *)&local_88[22] = *(uint8_t *)(a2 + 6);
    *(uint8_t *)&local_88[21] = *(uint8_t *)(a2 + 5);
    *(uint8_t *)&local_88[20] = *(uint8_t *)(a2 + 4);
    *(uint8_t *)&local_88[19] = *(uint8_t *)(a2 + 3);
    *(uint8_t *)&local_88[18] = *(uint8_t *)(a2 + 2);
    *(uint8_t *)&local_88[17] = *(uint8_t *)(a2 + 1);
    *(uint8_t *)&local_88[16] = *(uint8_t *)a2;
    *(uint32_u *)&local_88[12] = 0x3000000;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    sub_145604380(0x40012000001c4a, a1, local_88, local_60);
    *(uint8_t *)&local_d8[33] = *(uint8_t *)(a4 + 17);
    *(uint8_t *)&local_d8[32] = *(uint8_t *)(a4 + 16);
    *(uint8_t *)&local_d8[31] = *(uint8_t *)(a4 + 15);
    *(uint8_t *)&local_d8[30] = *(uint8_t *)(a4 + 14);
    *(uint8_t *)&local_d8[29] = *(uint8_t *)(a4 + 13);
    *(uint8_t *)&local_d8[28] = *(uint8_t *)(a4 + 12);
    *(uint8_t *)&local_d8[27] = *(uint8_t *)(a4 + 11);
    *(uint8_t *)&local_d8[26] = *(uint8_t *)(a4 + 10);
    *(uint8_t *)&local_d8[25] = *(uint8_t *)(a4 + 9);
    *(uint8_t *)&local_d8[24] = *(uint8_t *)(a4 + 8);
    *(uint8_t *)&local_d8[23] = *(uint8_t *)(a4 + 7);
    *(uint8_t *)&local_d8[22] = *(uint8_t *)(a4 + 6);
    *(uint8_t *)&local_d8[21] = *(uint8_t *)(a4 + 5);
    *(uint8_t *)&local_d8[20] = *(uint8_t *)(a4 + 4);
    *(uint8_t *)&local_d8[19] = *(uint8_t *)(a4 + 3);
    *(uint8_t *)&local_d8[18] = *(uint8_t *)(a4 + 2);
    *(uint8_t *)&local_d8[17] = *(uint8_t *)(a4 + 1);
    *(uint8_t *)&local_d8[16] = *(uint8_t *)a4;
    *(uint32_u *)&local_d8[12] = 0x6000000;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_145604380(0x40012000003fbe, a3, local_d8, local_88);
    *(uint8_t *)&local_d8[65] = *(uint8_t *)&local_88[33];
    *(uint8_t *)&local_d8[64] = *(uint8_t *)&local_88[32];
    *(uint8_t *)&local_d8[63] = *(uint8_t *)&local_88[31];
    *(uint8_t *)&local_d8[62] = *(uint8_t *)&local_88[30];
    *(uint8_t *)&local_d8[61] = *(uint8_t *)&local_88[29];
    *(uint8_t *)&local_d8[60] = *(uint8_t *)&local_88[28];
    *(uint8_t *)&local_d8[59] = *(uint8_t *)&local_88[27];
    *(uint8_t *)&local_d8[58] = *(uint8_t *)&local_88[26];
    *(uint8_t *)&local_d8[57] = *(uint8_t *)&local_88[25];
    *(uint8_t *)&local_d8[56] = *(uint8_t *)&local_88[24];
    *(uint8_t *)&local_d8[55] = *(uint8_t *)&local_88[23];
    *(uint8_t *)&local_d8[54] = *(uint8_t *)&local_88[22];
    *(uint8_t *)&local_d8[53] = *(uint8_t *)&local_88[21];
    *(uint8_t *)&local_d8[52] = *(uint8_t *)&local_88[20];
    *(uint8_t *)&local_d8[51] = *(uint8_t *)&local_88[19];
    *(uint8_t *)&local_d8[50] = *(uint8_t *)&local_88[18];
    *(uint8_t *)&local_d8[49] = *(uint8_t *)&local_88[17];
    *(uint8_t *)&local_d8[48] = *(uint8_t *)&local_88[16];
    *(uint8_t *)&local_d8[47] = *(uint8_t *)&local_88[15];
    *(uint8_t *)&local_d8[46] = *(uint8_t *)&local_88[14];
    *(uint8_t *)&local_d8[45] = *(uint8_t *)&local_88[13];
    *(uint8_t *)&local_d8[44] = *(uint8_t *)&local_88[12];
    *(uint8_t *)&local_d8[43] = *(uint8_t *)&local_88[11];
    *(uint8_t *)&local_d8[42] = *(uint8_t *)&local_88[10];
    *(uint8_t *)&local_d8[41] = *(uint8_t *)&local_88[9];
    *(uint8_t *)&local_d8[40] = *(uint8_t *)&local_88[8];
    *(uint8_t *)&local_d8[39] = *(uint8_t *)&local_88[7];
    *(uint8_t *)&local_d8[38] = *(uint8_t *)&local_88[6];
    *(uint8_t *)&local_d8[37] = *(uint8_t *)&local_88[5];
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_88[4];
    *(uint8_t *)&local_d8[35] = *(uint8_t *)&local_88[3];
    *(uint8_t *)&local_d8[34] = *(uint8_t *)&local_88[2];
    *(uint8_t *)&local_d8[33] = *(uint8_t *)&local_88[1];
    *(uint8_t *)&local_d8[32] = *(uint8_t *)local_88;
    *(uint8_t *)&local_d8[31] = 5;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)&local_d8[15] = 0;
    sub_145604380(0x80022000000d0f, local_60, local_d8, v1);
    return;
}

void sub_14560eef0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_d8[66];
    uint8_t local_88[34];
    uint8_t local_60[40];

    v1 = a5;
    *(uint8_t *)&local_88[33] = *(uint8_t *)(a2 + 17);
    *(uint8_t *)&local_88[32] = *(uint8_t *)(a2 + 16);
    *(uint8_t *)&local_88[31] = *(uint8_t *)(a2 + 15);
    *(uint8_t *)&local_88[30] = *(uint8_t *)(a2 + 14);
    *(uint8_t *)&local_88[29] = *(uint8_t *)(a2 + 13);
    *(uint8_t *)&local_88[28] = *(uint8_t *)(a2 + 12);
    *(uint8_t *)&local_88[27] = *(uint8_t *)(a2 + 11);
    *(uint8_t *)&local_88[26] = *(uint8_t *)(a2 + 10);
    *(uint8_t *)&local_88[25] = *(uint8_t *)(a2 + 9);
    *(uint8_t *)&local_88[24] = *(uint8_t *)(a2 + 8);
    *(uint8_t *)&local_88[23] = *(uint8_t *)(a2 + 7);
    *(uint8_t *)&local_88[22] = *(uint8_t *)(a2 + 6);
    *(uint8_t *)&local_88[21] = *(uint8_t *)(a2 + 5);
    *(uint8_t *)&local_88[20] = *(uint8_t *)(a2 + 4);
    *(uint8_t *)&local_88[19] = *(uint8_t *)(a2 + 3);
    *(uint8_t *)&local_88[18] = *(uint8_t *)(a2 + 2);
    *(uint8_t *)&local_88[17] = *(uint8_t *)(a2 + 1);
    *(uint8_t *)&local_88[16] = *(uint8_t *)a2;
    *(uint32_u *)&local_88[12] = 0x4000000;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    sub_145604380(0x4001200000015d, a1, local_88, local_60);
    *(uint8_t *)&local_d8[33] = *(uint8_t *)(a4 + 17);
    *(uint8_t *)&local_d8[32] = *(uint8_t *)(a4 + 16);
    *(uint8_t *)&local_d8[31] = *(uint8_t *)(a4 + 15);
    *(uint8_t *)&local_d8[30] = *(uint8_t *)(a4 + 14);
    *(uint8_t *)&local_d8[29] = *(uint8_t *)(a4 + 13);
    *(uint8_t *)&local_d8[28] = *(uint8_t *)(a4 + 12);
    *(uint8_t *)&local_d8[27] = *(uint8_t *)(a4 + 11);
    *(uint8_t *)&local_d8[26] = *(uint8_t *)(a4 + 10);
    *(uint8_t *)&local_d8[25] = *(uint8_t *)(a4 + 9);
    *(uint8_t *)&local_d8[24] = *(uint8_t *)(a4 + 8);
    *(uint8_t *)&local_d8[23] = *(uint8_t *)(a4 + 7);
    *(uint8_t *)&local_d8[22] = *(uint8_t *)(a4 + 6);
    *(uint8_t *)&local_d8[21] = *(uint8_t *)(a4 + 5);
    *(uint8_t *)&local_d8[20] = *(uint8_t *)(a4 + 4);
    *(uint8_t *)&local_d8[19] = *(uint8_t *)(a4 + 3);
    *(uint8_t *)&local_d8[18] = *(uint8_t *)(a4 + 2);
    *(uint8_t *)&local_d8[17] = *(uint8_t *)(a4 + 1);
    *(uint8_t *)&local_d8[16] = *(uint8_t *)a4;
    *(uint32_u *)&local_d8[12] = 0x3000000;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_145604380(0x4001200000324b, a3, local_d8, local_88);
    *(uint8_t *)&local_d8[65] = *(uint8_t *)&local_88[33];
    *(uint8_t *)&local_d8[64] = *(uint8_t *)&local_88[32];
    *(uint8_t *)&local_d8[63] = *(uint8_t *)&local_88[31];
    *(uint8_t *)&local_d8[62] = *(uint8_t *)&local_88[30];
    *(uint8_t *)&local_d8[61] = *(uint8_t *)&local_88[29];
    *(uint8_t *)&local_d8[60] = *(uint8_t *)&local_88[28];
    *(uint8_t *)&local_d8[59] = *(uint8_t *)&local_88[27];
    *(uint8_t *)&local_d8[58] = *(uint8_t *)&local_88[26];
    *(uint8_t *)&local_d8[57] = *(uint8_t *)&local_88[25];
    *(uint8_t *)&local_d8[56] = *(uint8_t *)&local_88[24];
    *(uint8_t *)&local_d8[55] = *(uint8_t *)&local_88[23];
    *(uint8_t *)&local_d8[54] = *(uint8_t *)&local_88[22];
    *(uint8_t *)&local_d8[53] = *(uint8_t *)&local_88[21];
    *(uint8_t *)&local_d8[52] = *(uint8_t *)&local_88[20];
    *(uint8_t *)&local_d8[51] = *(uint8_t *)&local_88[19];
    *(uint8_t *)&local_d8[50] = *(uint8_t *)&local_88[18];
    *(uint8_t *)&local_d8[49] = *(uint8_t *)&local_88[17];
    *(uint8_t *)&local_d8[48] = *(uint8_t *)&local_88[16];
    *(uint8_t *)&local_d8[47] = *(uint8_t *)&local_88[15];
    *(uint8_t *)&local_d8[46] = *(uint8_t *)&local_88[14];
    *(uint8_t *)&local_d8[45] = *(uint8_t *)&local_88[13];
    *(uint8_t *)&local_d8[44] = *(uint8_t *)&local_88[12];
    *(uint8_t *)&local_d8[43] = *(uint8_t *)&local_88[11];
    *(uint8_t *)&local_d8[42] = *(uint8_t *)&local_88[10];
    *(uint8_t *)&local_d8[41] = *(uint8_t *)&local_88[9];
    *(uint8_t *)&local_d8[40] = *(uint8_t *)&local_88[8];
    *(uint8_t *)&local_d8[39] = *(uint8_t *)&local_88[7];
    *(uint8_t *)&local_d8[38] = *(uint8_t *)&local_88[6];
    *(uint8_t *)&local_d8[37] = *(uint8_t *)&local_88[5];
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_88[4];
    *(uint8_t *)&local_d8[35] = *(uint8_t *)&local_88[3];
    *(uint8_t *)&local_d8[34] = *(uint8_t *)&local_88[2];
    *(uint8_t *)&local_d8[33] = *(uint8_t *)&local_88[1];
    *(uint8_t *)&local_d8[32] = *(uint8_t *)local_88;
    *(uint8_t *)&local_d8[31] = 3;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)&local_d8[15] = 0;
    sub_145604380(0x800220000043fc, local_60, local_d8, v1);
    return;
}

void sub_14560f1a0(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t v1, v5, v7, v9, v11, v13, v15, v17, v19, v21;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v23;
    uint8_t v3;
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = 129;
    do {
        v2 = v1 - 64;
        if (v2 > 65) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)(a2 + v2);
        }
        *(uint8_t *)(local_b8 + (uint32_t)v1 + 32) = v3;
        v4 = v1 - 65;
        if (v4 > 65) {
            v5 = (r9 & 0xffffffffffffff00) | 0;
        } else {
            v5 = *(uint8_t *)(a2 + v4);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 1) + 32) = v5;
        v6 = v1 - 66;
        if (v6 > 65) {
            v7 = (v5 & 0xffffffffffffff00) | 0;
        } else {
            v7 = *(uint8_t *)(a2 + v6);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 2) + 32) = v7;
        v8 = v1 - 67;
        if (v8 > 65) {
            v9 = (v7 & 0xffffffffffffff00) | 0;
        } else {
            v9 = *(uint8_t *)(a2 + v8);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 3) + 32) = v9;
        v10 = v1 - 68;
        if (v10 > 65) {
            v11 = (v9 & 0xffffffffffffff00) | 0;
        } else {
            v11 = *(uint8_t *)(a2 + v10);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 4) + 32) = v11;
        v12 = v1 - 69;
        if (v12 > 65) {
            v13 = (v11 & 0xffffffffffffff00) | 0;
        } else {
            v13 = *(uint8_t *)(a2 + v12);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 5) + 32) = v13;
        v14 = v1 - 70;
        if (v14 > 65) {
            v15 = (v13 & 0xffffffffffffff00) | 0;
        } else {
            v15 = *(uint8_t *)(a2 + v14);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 6) + 32) = v15;
        v16 = v1 - 71;
        if (v16 > 65) {
            v17 = (v15 & 0xffffffffffffff00) | 0;
        } else {
            v17 = *(uint8_t *)(a2 + v16);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 7) + 32) = v17;
        v18 = v1 - 72;
        if (v18 > 65) {
            v19 = (v17 & 0xffffffffffffff00) | 0;
        } else {
            v19 = *(uint8_t *)(a2 + v18);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 8) + 32) = v19;
        v20 = v1 - 73;
        if (v20 > 65) {
            v21 = (v19 & 0xffffffffffffff00) | 0;
        } else {
            v21 = *(uint8_t *)(a2 + v20);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 9) + 32) = v21;
        v22 = v1 - 74;
        if (v22 > 65) {
            r9 = (v21 & 0xffffffffffffff00) | 0;
        } else {
            r9 = *(uint8_t *)(a2 + v22);
        }
        v23 = (uint32_t)v1 - 11;
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 10) + 32) = r9;
        v1 = v23;
    } while (v23 > 63);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[31] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[63] = 4;
    sub_145604380(0x100042000002f22, a1, local_98, a3);
    return;
}

void sub_14560f320(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37,
        v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75,
        v77, v79, v81, v83, v85, v87, v89, v91;
    uint128_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76,
        v78, v80, v82, v84, v86, v88, v90, v92;
    int32_t v93, v101, v115, v121, v122;
    uint64_t v94, v95, v96, v97, v98, v99, v100, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v116, v117;
    uint32_t v102;
    uint8_t v118, v119, v120;
    uint8_t local_1008[28];
    uint8_t local_fe8[576];
    uint8_t local_da8[592];
    uint8_t local_b58[18];
    uint8_t local_b40[13];
    uint8_t local_b28[36];
    uint8_t local_b04[36];
    uint8_t local_ae0[36];
    uint8_t local_abc[36];
    uint8_t local_a98[5];
    uint8_t local_a80[24];
    uint8_t local_a68[24];
    uint8_t local_a50[24];
    uint8_t local_a38[24];
    uint8_t local_a20[24];
    uint8_t local_a08[24];
    uint8_t local_9f0[24];
    uint8_t local_9d8[24];
    uint8_t local_9c0[24];
    uint8_t local_9a8[24];
    uint8_t local_990[24];
    uint8_t local_978[24];
    uint8_t local_960[24];
    uint8_t local_948[24];
    uint8_t local_930[24];
    uint8_t local_918[24];
    uint8_t local_900[24];
    uint8_t local_8e8[32];
    uint8_t local_8c8[432];
    uint8_t local_718[24];
    uint8_t local_700[24];
    uint8_t local_6e8[24];
    uint8_t local_6d0[24];
    uint8_t local_6b8[24];
    uint8_t local_6a0[24];
    uint8_t local_688[80];
    uint8_t local_638[80];
    uint8_t local_5e8[288];
    uint8_t local_4c8[1152];

    __chkstk();
    *(uint64_u *)&local_da8[584] = a3;
    *(uint32_u *)local_b28 = 0x6030107;
    *(uint32_u *)&local_b28[4] = 0x1060002;
    *(uint32_u *)&local_b28[8] = 0x6000305;
    *(uint32_u *)&local_b28[12] = 0x6010202;
    *(uint32_u *)&local_b28[16] = 0x3060705;
    *(uint32_u *)&local_b28[20] = 0x2010604;
    *(uint32_u *)&local_b28[24] = 0x6020502;
    *(uint32_u *)&local_b28[28] = 0x20000;
    *(uint32_u *)&local_b28[32] = 0x70201;
    *(uint32_u *)local_b04 = 0x3070301;
    *(uint32_u *)&local_b04[4] = 0x4000300;
    *(uint32_u *)&local_b04[8] = 0x5020507;
    *(uint32_u *)&local_b04[12] = 0x50002;
    *(uint32_u *)&local_b04[16] = 0x3040707;
    *(uint32_u *)&local_b04[20] = 0x1000406;
    *(uint32_u *)&local_b04[24] = 0x5000300;
    *(uint32_u *)&local_b04[28] = 0x40507;
    *(uint32_u *)&local_b04[32] = 0x1050102;
    *(uint32_u *)local_ae0 = 0x4050003;
    *(uint32_u *)&local_ae0[4] = 0x6060003;
    *(uint32_u *)&local_ae0[8] = 0x3050101;
    *(uint32_u *)&local_ae0[12] = 0x4060401;
    *(uint32_u *)&local_ae0[16] = 0x1030703;
    *(uint32_u *)&local_ae0[20] = 0x7020202;
    *(uint32_u *)&local_ae0[24] = 0x1070706;
    *(uint32_u *)&local_ae0[28] = 0x2020101;
    *(uint32_u *)&local_ae0[32] = 0x4030206;
    *(uint32_u *)local_abc = 0x3070302;
    *(uint32_u *)&local_abc[4] = 0x6040707;
    *(uint32_u *)&local_abc[8] = 0x1050001;
    *(uint32_u *)&local_abc[12] = 0x20604;
    *(uint32_u *)&local_abc[16] = 0x2010500;
    *(uint32_u *)&local_abc[20] = 0x1000103;
    *(uint32_u *)&local_abc[24] = 0x7010003;
    *(uint32_u *)&local_abc[28] = 0x5020101;
    *(uint32_u *)&local_abc[32] = 0x7010504;
    sub_14560e140(a1, local_8c8);
    v1 = *(uint16_u *)&local_8c8[16];
    *(uint128_u *)&local_fe8[414] = *(uint128_u *)local_8c8;
    v2 = *(uint128_u *)&local_8c8[18];
    *(uint16_u *)&local_fe8[430] = v1;
    v3 = *(uint16_u *)&local_8c8[34];
    *(uint128_u *)&local_fe8[396] = v2;
    v4 = *(uint128_u *)&local_8c8[36];
    *(uint16_u *)&local_fe8[412] = v3;
    v5 = *(uint16_u *)&local_8c8[52];
    *(uint128_u *)&local_fe8[378] = v4;
    v6 = *(uint128_u *)&local_8c8[54];
    *(uint16_u *)&local_fe8[394] = v5;
    v7 = *(uint16_u *)&local_8c8[70];
    *(uint128_u *)&local_fe8[360] = v6;
    v8 = *(uint128_u *)&local_8c8[72];
    *(uint16_u *)&local_fe8[376] = v7;
    v9 = *(uint16_u *)&local_8c8[88];
    *(uint128_u *)&local_fe8[342] = v8;
    v10 = *(uint128_u *)&local_8c8[90];
    *(uint16_u *)&local_fe8[358] = v9;
    v11 = *(uint16_u *)&local_8c8[106];
    *(uint128_u *)&local_fe8[324] = v10;
    v12 = *(uint128_u *)&local_8c8[108];
    *(uint16_u *)&local_fe8[340] = v11;
    v13 = *(uint16_u *)&local_8c8[124];
    *(uint128_u *)&local_fe8[306] = v12;
    v14 = *(uint128_u *)&local_8c8[126];
    *(uint16_u *)&local_fe8[322] = v13;
    v15 = *(uint16_u *)&local_8c8[142];
    *(uint128_u *)&local_fe8[288] = v14;
    v16 = *(uint128_u *)&local_8c8[144];
    *(uint16_u *)&local_fe8[304] = v15;
    v17 = *(uint16_u *)&local_8c8[160];
    *(uint128_u *)&local_fe8[270] = v16;
    v18 = *(uint128_u *)&local_8c8[162];
    *(uint16_u *)&local_fe8[286] = v17;
    v19 = *(uint16_u *)&local_8c8[178];
    *(uint128_u *)&local_fe8[252] = v18;
    v20 = *(uint128_u *)&local_8c8[180];
    *(uint16_u *)&local_fe8[268] = v19;
    *(uint16_u *)&local_fe8[250] = *(uint16_u *)&local_8c8[196];
    v21 = *(uint16_u *)&local_8c8[214];
    *(uint128_u *)&local_fe8[234] = v20;
    v22 = *(uint128_u *)&local_8c8[198];
    *(uint16_u *)&local_fe8[232] = v21;
    v23 = *(uint16_u *)&local_8c8[232];
    *(uint128_u *)&local_fe8[216] = v22;
    v24 = *(uint128_u *)&local_8c8[216];
    *(uint16_u *)&local_fe8[214] = v23;
    v25 = *(uint16_u *)&local_8c8[250];
    *(uint128_u *)&local_fe8[198] = v24;
    v26 = *(uint128_u *)&local_8c8[234];
    *(uint16_u *)&local_fe8[196] = v25;
    v27 = *(uint16_u *)&local_8c8[268];
    *(uint128_u *)&local_fe8[180] = v26;
    v28 = *(uint128_u *)&local_8c8[252];
    *(uint16_u *)&local_fe8[178] = v27;
    v29 = *(uint16_u *)&local_8c8[286];
    *(uint128_u *)&local_fe8[162] = v28;
    v30 = *(uint128_u *)&local_8c8[270];
    *(uint16_u *)&local_fe8[160] = v29;
    v31 = *(uint16_u *)&local_8c8[304];
    *(uint128_u *)&local_fe8[144] = v30;
    v32 = *(uint128_u *)&local_8c8[288];
    *(uint16_u *)&local_fe8[142] = v31;
    v33 = *(uint16_u *)&local_8c8[322];
    *(uint128_u *)&local_fe8[126] = v32;
    v34 = *(uint128_u *)&local_8c8[306];
    *(uint16_u *)&local_fe8[124] = v33;
    v35 = *(uint16_u *)&local_8c8[340];
    *(uint128_u *)&local_fe8[108] = v34;
    v36 = *(uint128_u *)&local_8c8[324];
    *(uint16_u *)&local_fe8[106] = v35;
    v37 = *(uint16_u *)&local_8c8[358];
    *(uint128_u *)&local_fe8[90] = v36;
    v38 = *(uint128_u *)&local_8c8[342];
    *(uint16_u *)&local_fe8[88] = v37;
    v39 = *(uint16_u *)&local_8c8[376];
    *(uint128_u *)&local_fe8[72] = v38;
    v40 = *(uint128_u *)&local_8c8[360];
    *(uint16_u *)&local_fe8[70] = v39;
    v41 = *(uint16_u *)&local_8c8[394];
    *(uint128_u *)&local_fe8[54] = v40;
    v42 = *(uint128_u *)&local_8c8[378];
    *(uint16_u *)&local_fe8[52] = v41;
    v43 = *(uint16_u *)&local_8c8[412];
    *(uint128_u *)&local_fe8[36] = v42;
    v44 = *(uint128_u *)&local_8c8[396];
    *(uint16_u *)&local_fe8[34] = v43;
    v45 = *(uint16_u *)&local_8c8[430];
    *(uint128_u *)&local_fe8[18] = v44;
    v46 = *(uint128_u *)&local_8c8[414];
    *(uint16_u *)&local_fe8[16] = v45;
    *(uint128_u *)local_fe8 = v46;
    sub_14560e6c0(a2, local_8c8);
    v47 = *(uint16_u *)&local_8c8[16];
    *(uint128_u *)&local_da8[414] = *(uint128_u *)local_8c8;
    v48 = *(uint128_u *)&local_8c8[18];
    *(uint16_u *)&local_da8[430] = v47;
    v49 = *(uint16_u *)&local_8c8[34];
    *(uint128_u *)&local_da8[396] = v48;
    v50 = *(uint128_u *)&local_8c8[36];
    *(uint16_u *)&local_da8[412] = v49;
    v51 = *(uint16_u *)&local_8c8[52];
    *(uint128_u *)&local_da8[378] = v50;
    v52 = *(uint128_u *)&local_8c8[54];
    *(uint16_u *)&local_da8[394] = v51;
    v53 = *(uint16_u *)&local_8c8[70];
    *(uint128_u *)&local_da8[360] = v52;
    v54 = *(uint128_u *)&local_8c8[72];
    *(uint16_u *)&local_da8[376] = v53;
    v55 = *(uint16_u *)&local_8c8[88];
    *(uint128_u *)&local_da8[342] = v54;
    v56 = *(uint128_u *)&local_8c8[90];
    *(uint16_u *)&local_da8[358] = v55;
    v57 = *(uint16_u *)&local_8c8[106];
    *(uint128_u *)&local_da8[324] = v56;
    v58 = *(uint128_u *)&local_8c8[108];
    *(uint16_u *)&local_da8[340] = v57;
    *(uint16_u *)&local_da8[322] = *(uint16_u *)&local_8c8[124];
    v59 = *(uint16_u *)&local_8c8[142];
    *(uint128_u *)&local_da8[306] = v58;
    v60 = *(uint128_u *)&local_8c8[126];
    *(uint16_u *)&local_da8[304] = v59;
    v61 = *(uint16_u *)&local_8c8[160];
    *(uint128_u *)&local_da8[288] = v60;
    v62 = *(uint128_u *)&local_8c8[144];
    *(uint16_u *)&local_da8[286] = v61;
    v63 = *(uint16_u *)&local_8c8[178];
    *(uint128_u *)&local_da8[270] = v62;
    v64 = *(uint128_u *)&local_8c8[162];
    *(uint16_u *)&local_da8[268] = v63;
    v65 = *(uint16_u *)&local_8c8[196];
    *(uint128_u *)&local_da8[252] = v64;
    v66 = *(uint128_u *)&local_8c8[180];
    *(uint16_u *)&local_da8[250] = v65;
    v67 = *(uint16_u *)&local_8c8[214];
    *(uint128_u *)&local_da8[234] = v66;
    v68 = *(uint128_u *)&local_8c8[198];
    *(uint16_u *)&local_da8[232] = v67;
    v69 = *(uint16_u *)&local_8c8[232];
    *(uint128_u *)&local_da8[216] = v68;
    v70 = *(uint128_u *)&local_8c8[216];
    *(uint16_u *)&local_da8[214] = v69;
    v71 = *(uint16_u *)&local_8c8[250];
    *(uint128_u *)&local_da8[198] = v70;
    v72 = *(uint128_u *)&local_8c8[234];
    *(uint16_u *)&local_da8[196] = v71;
    v73 = *(uint16_u *)&local_8c8[268];
    *(uint128_u *)&local_da8[180] = v72;
    v74 = *(uint128_u *)&local_8c8[252];
    *(uint16_u *)&local_da8[178] = v73;
    v75 = *(uint16_u *)&local_8c8[286];
    *(uint128_u *)&local_da8[162] = v74;
    v76 = *(uint128_u *)&local_8c8[270];
    *(uint16_u *)&local_da8[160] = v75;
    v77 = *(uint16_u *)&local_8c8[304];
    *(uint128_u *)&local_da8[144] = v76;
    v78 = *(uint128_u *)&local_8c8[288];
    *(uint16_u *)&local_da8[142] = v77;
    v79 = *(uint16_u *)&local_8c8[322];
    *(uint128_u *)&local_da8[126] = v78;
    v80 = *(uint128_u *)&local_8c8[306];
    *(uint16_u *)&local_da8[124] = v79;
    v81 = *(uint16_u *)&local_8c8[340];
    *(uint128_u *)&local_da8[108] = v80;
    v82 = *(uint128_u *)&local_8c8[324];
    *(uint16_u *)&local_da8[106] = v81;
    v83 = *(uint16_u *)&local_8c8[358];
    *(uint128_u *)&local_da8[90] = v82;
    v84 = *(uint128_u *)&local_8c8[342];
    *(uint16_u *)&local_da8[88] = v83;
    v85 = *(uint16_u *)&local_8c8[376];
    *(uint128_u *)&local_da8[72] = v84;
    v86 = *(uint128_u *)&local_8c8[360];
    *(uint16_u *)&local_da8[70] = v85;
    v87 = *(uint16_u *)&local_8c8[394];
    *(uint128_u *)&local_da8[54] = v86;
    v88 = *(uint128_u *)&local_8c8[378];
    *(uint16_u *)&local_da8[52] = v87;
    v89 = *(uint16_u *)&local_8c8[412];
    *(uint128_u *)&local_da8[36] = v88;
    v90 = *(uint128_u *)&local_8c8[396];
    *(uint16_u *)&local_da8[34] = v89;
    v91 = *(uint16_u *)&local_8c8[430];
    *(uint128_u *)&local_da8[18] = v90;
    v92 = *(uint128_u *)&local_8c8[414];
    *(uint16_u *)&local_da8[16] = v91;
    *(uint128_u *)local_da8 = v92;
    *(uint32_u *)&local_fe8[432] = 0x4040403;
    *(uint32_u *)&local_fe8[436] = 0x3060705;
    *(uint32_u *)&local_fe8[440] = 0x20603;
    *(uint32_u *)&local_fe8[444] = 0x50600;
    *(uint32_u *)&local_fe8[448] = 0x3010607;
    *(uint32_u *)&local_da8[432] = 0x3010701;
    *(uint32_u *)&local_da8[436] = 0x2060607;
    *(uint32_u *)&local_da8[440] = 0x7050203;
    *(uint32_u *)&local_da8[444] = 0x6020205;
    *(uint32_u *)&local_1008[24] = 0;
    *(uint32_u *)&local_da8[448] = 0x5010107;
    *(uint32_u *)&local_fe8[452] = 0x5000003;
    *(uint32_u *)&local_fe8[456] = 0x3010705;
    *(uint32_u *)&local_fe8[460] = 0x2070100;
    *(uint32_u *)&local_fe8[464] = 0x5070300;
    *(uint32_u *)&local_da8[452] = 0x1050701;
    *(uint32_u *)&local_da8[456] = 0x10602;
    *(uint32_u *)&local_da8[460] = 0x2010705;
    *(uint32_u *)&local_da8[464] = 0x5070602;
    *(uint32_u *)&local_fe8[468] = 0x4040301;
    *(uint32_u *)&local_fe8[472] = 0x3050405;
    *(uint32_u *)&local_fe8[476] = 0x30107;
    *(uint32_u *)&local_fe8[480] = 0x5030104;
    *(uint32_u *)&local_fe8[484] = 0x6060601;
    *(uint32_u *)&local_da8[468] = 0x1020207;
    *(uint32_u *)&local_da8[472] = 0x6030002;
    *(uint32_u *)&local_da8[476] = 0x2030107;
    *(uint32_u *)&local_da8[480] = 0x1060105;
    *(uint32_u *)&local_da8[484] = 0x5050200;
    *(uint32_u *)&local_fe8[488] = 0x4020406;
    *(uint32_u *)&local_fe8[492] = 0x4060702;
    *(uint32_u *)&local_fe8[496] = 0x3010201;
    *(uint32_u *)&local_fe8[500] = 0x6030700;
    *(uint32_u *)&local_da8[488] = 0x5040602;
    *(uint32_u *)&local_da8[492] = 0x40102;
    *(uint32_u *)&local_da8[496] = 0x3020700;
    *(uint32_u *)&local_da8[500] = 0x6030402;
    *(uint32_u *)&local_fe8[504] = 0x5030203;
    *(uint32_u *)&local_fe8[508] = 0x4070707;
    *(uint32_u *)&local_fe8[512] = 0x6010002;
    *(uint32_u *)&local_fe8[516] = 0x3020600;
    *(uint32_u *)&local_fe8[520] = 0x5010501;
    *(uint32_u *)&local_da8[504] = 0x5030105;
    *(uint32_u *)&local_da8[508] = 517;
    *(uint32_u *)&local_da8[512] = 0x4020405;
    *(uint32_u *)&local_da8[516] = 0x6030606;
    *(uint32_u *)&local_da8[520] = 0x1040501;
    *(uint32_u *)&local_fe8[524] = 0x3020704;
    *(uint32_u *)&local_fe8[528] = 0x70704;
    *(uint32_u *)&local_fe8[532] = 0x6030701;
    *(uint32_u *)&local_fe8[536] = 0x3030705;
    *(uint32_u *)&local_da8[524] = 0x4060703;
    *(uint32_u *)&local_da8[528] = 0x3060102;
    *(uint32_u *)&local_da8[532] = 0x7040401;
    *(uint32_u *)&local_da8[536] = 0x50102;
    *(uint32_u *)&local_fe8[540] = 0x4010507;
    *(uint32_u *)&local_fe8[544] = 0x3040206;
    *(uint32_u *)&local_fe8[548] = 0x6070600;
    *(uint32_u *)&local_fe8[552] = 0x3050301;
    *(uint32_u *)&local_fe8[556] = 0x2060207;
    *(uint32_u *)&local_da8[540] = 0x1010203;
    *(uint32_u *)&local_da8[544] = 0x6020404;
    *(uint32_u *)&local_da8[548] = 0x70503;
    *(uint32_u *)&local_da8[552] = 0x2040405;
    *(uint32_u *)&local_da8[556] = 0x2030607;
    *(uint32_u *)&local_fe8[560] = 0x3040002;
    *(uint32_u *)&local_fe8[564] = 0x2020403;
    *(uint32_u *)&local_fe8[568] = 0x7010303;
    *(uint32_u *)&local_fe8[572] = 0x2030502;
    *(uint32_u *)&local_da8[560] = 0x1010506;
    *(uint32_u *)&local_da8[564] = 0x7070206;
    *(uint32_u *)&local_da8[568] = 0x7020203;
    *(uint32_u *)&local_da8[572] = 0x6030300;
    v93 = 0;
    do {
        v94 = 0;
        do {
            v95 = v94 * 18;
            v96 = (int64_t)(int32_t)(v94 + ((uint64_t)(uint32_t)(v93 << 1) << 3)) * 18;
            v97 = (uint64_t)local_4c8 + v95;
            v98 = (uint64_t)local_fe8 + v96;
            sub_145604380(0x1200000364e, v98, v98, v97);
            v99 = (uint64_t)local_da8 + v96;
            v100 = (uint64_t)local_8c8 + v95;
            sub_145604380(0x12000005925, v99, v99, v100);
            sub_145604380(0x12000005f34, v97, v100, local_b58);
            sub_145604380(0x1200000483d, local_b58, local_b58, local_960);
            sub_145604380(0x1200000695b, local_960, v100, local_5e8 + v95);
            v101 = (uint32_t)v94 + 1;
            v94 = (uint32_t)v101;
        } while (v101 < 16);
        v102 = 16;
        v103 = 16;
        do {
            v104 = v102;
            v105 = (v104 - 2) * 18;
            v106 = (uint64_t)local_4c8 + v105;
            sub_145604580(0x2400900240448b, v106, v106, local_9a8);
            sub_145604380(0x120000058b9, v106, v106, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[10];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[9];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[7] = *(uint8_t *)local_b58;
            *(uint16_u *)&local_1008[5] = 768;
            *(uint32_u *)local_1008 = 0;
            *(uint8_t *)&local_1008[4] = 0;
            sub_145604380(0x12000004f0b, local_1008, local_1008, local_9f0);
            sub_145604380(0x12000005e81, local_9f0, local_9a8, local_9d8);
            sub_145604580(0x280080028008dd, v106, v106, local_9f0);
            sub_145604380(0x12000003109, v106, v106, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[11];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[10];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[9];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[7] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[6] = *(uint8_t *)local_b58;
            *(uint32_u *)&local_1008[2] = 0x6000000;
            *(uint16_u *)local_1008 = 0;
            sub_145604380(0x12000004aa0, local_1008, local_1008, local_9a8);
            sub_145604380(0x120000024be, local_9a8, local_9f0, local_9c0);
            sub_145604580(0x1400d0014010f0, v106, v106, local_a20);
            sub_145604380(0x12000004592, local_9d8, local_9c0, local_a08);
            sub_145604380(0x1200000482b, local_a20, local_a08, local_6d0);
            v107 = (v103 - 15) * 18;
            v108 = (uint64_t)local_4c8 + v107;
            *(uint64_u *)&local_da8[576] = v107;
            sub_145604580(0x1000e001000cf9, v108, v108, local_a20);
            sub_145604380(0x1200000631b, v108, v108, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)local_b58;
            *(uint32_u *)&local_1008[8] = 0x2000000;
            *(uint64_u *)local_1008 = 0;
            sub_145604380(0x12000003d4a, local_1008, local_1008, local_a08);
            sub_145604380(0x12000005aec, local_a08, local_a20, local_9c0);
            sub_145604580(0x24009002404a38, v108, v108, local_a20);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)(v108 + 10);
            *(uint8_t *)&local_1008[16] = *(uint8_t *)(v108 + 9);
            *(uint8_t *)&local_1008[15] = *(uint8_t *)(v108 + 8);
            *(uint8_t *)&local_1008[14] = *(uint8_t *)(v108 + 7);
            *(uint8_t *)&local_1008[13] = *(uint8_t *)(v108 + 6);
            *(uint8_t *)&local_1008[12] = *(uint8_t *)(v108 + 5);
            *(uint8_t *)&local_1008[11] = *(uint8_t *)(v108 + 4);
            *(uint8_t *)&local_1008[10] = *(uint8_t *)(v108 + 3);
            *(uint8_t *)&local_1008[9] = *(uint8_t *)(v108 + 2);
            *(uint8_t *)&local_1008[8] = *(uint8_t *)(v108 + 1);
            *(uint8_t *)&local_1008[7] = *(uint8_t *)v108;
            *(uint16_u *)&local_1008[5] = 1280;
            *(uint32_u *)local_1008 = 0;
            *(uint8_t *)&local_1008[4] = 0;
            sub_145604380(0x120000024ac, local_1008, local_1008, local_a08);
            sub_145604380(0x120000014f6, local_a08, local_a20, local_9d8);
            sub_145604580(0x8010000801b25, v108, v108, local_9a8);
            sub_145604380(0x120000019e4, local_9c0, local_9d8, local_9f0);
            sub_145604380(0x120000001e5, local_9a8, local_9f0, local_8e8);
            sub_145604380(0x1200000490a, local_6d0, local_8e8, local_a38);
            v109 = (v104 - 16) * 18;
            sub_145604380(0x12000001fd4, local_a38, local_4c8 + v109, local_a50);
            v110 = (uint64_t)local_4c8 + v103 * 18;
            v111 = (v104 - 7) * 18;
            sub_145604380(0x12000002cef, local_a50, local_4c8 + v111, v110);
            if (v102 > 17) {
                if (v102 > 22) {
                    v112 = 0x1200000550c;
                } else {
                    sub_145604380(0x1200000550c, v110, local_5e8 + v111, v110);
                    v112 = 0x1200000550c;
                }
            } else {
                v113 = (uint64_t)local_8c8 + v105;
                sub_145604580(0x24009002403c46, v113, v113, local_a50);
                sub_145604380(0x120000043b6, v113, v113, local_b58);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[10];
                *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[9];
                *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[8];
                *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[7];
                *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[6];
                *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[5];
                *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[4];
                *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[3];
                *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[2];
                *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[1];
                *(uint8_t *)&local_1008[7] = *(uint8_t *)local_b58;
                *(uint16_u *)&local_1008[5] = 512;
                *(uint32_u *)local_1008 = 0;
                *(uint8_t *)&local_1008[4] = 0;
                sub_145604380(0x12000005b34, local_1008, local_1008, local_a38);
                sub_145604380(0x12000000037, local_a38, local_a50, local_a08);
                sub_145604580(0x28008002802d2f, v113, v113, local_a50);
                sub_145604380(0x120000055de, v113, v113, local_b58);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[11];
                *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[10];
                *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[9];
                *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[8];
                *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[7];
                *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[6];
                *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[5];
                *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[4];
                *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[3];
                *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[2];
                *(uint8_t *)&local_1008[7] = *(uint8_t *)&local_b58[1];
                *(uint8_t *)&local_1008[6] = *(uint8_t *)local_b58;
                *(uint32_u *)&local_1008[2] = 0x3000000;
                *(uint16_u *)local_1008 = 0;
                sub_145604380(0x12000006685, local_1008, local_1008, local_a38);
                sub_145604380(0x120000017c5, local_a38, local_a50, local_a20);
                sub_145604580(0x1400d0014014bb, v113, v113, local_9c0);
                sub_145604380(0x12000002c26, local_a08, local_a20, local_9d8);
                sub_145604380(0x12000005c02, local_9c0, local_9d8, local_6b8);
                sub_145604380(0x12000002c80, local_6d0, local_6b8, local_6e8);
                sub_145604380(0x120000021be, local_6e8, local_6e8, local_a80);
                sub_145604380(0x12000006883, v110, local_6b8, local_9f0);
                sub_145604380(0x1200000531e, local_9f0, local_a80, v110);
                sub_145604380(0x1200000550c, v110, local_5e8 + v111, v110);
                v112 = 0x1200000550c;
            }
            if (v102 > 30) {
                if (v102 > 31) goto continue_14561095f;
            } else {
                v114 = (uint64_t)local_8c8 + *(uint64_u *)&local_da8[576];
                sub_145604580(0x1000e001000eda, v114, v114, local_a80);
                sub_145604380(0x120000028a2, v114, v114, local_b58);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[5];
                *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[4];
                *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[3];
                *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[2];
                *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[1];
                *(uint8_t *)&local_1008[12] = *(uint8_t *)local_b58;
                *(uint32_u *)&local_1008[8] = 0x3000000;
                *(uint64_u *)local_1008 = 0;
                sub_145604380(0x12000000209, local_1008, local_1008, local_a50);
                sub_145604380(0x12000002eaa, local_a50, local_a80, local_a20);
                sub_145604580(0x24009002404ecc, v114, v114, local_a80);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)(v114 + 10);
                *(uint8_t *)&local_1008[16] = *(uint8_t *)(v114 + 9);
                *(uint8_t *)&local_1008[15] = *(uint8_t *)(v114 + 8);
                *(uint8_t *)&local_1008[14] = *(uint8_t *)(v114 + 7);
                *(uint8_t *)&local_1008[13] = *(uint8_t *)(v114 + 6);
                *(uint8_t *)&local_1008[12] = *(uint8_t *)(v114 + 5);
                *(uint8_t *)&local_1008[11] = *(uint8_t *)(v114 + 4);
                *(uint8_t *)&local_1008[10] = *(uint8_t *)(v114 + 3);
                *(uint8_t *)&local_1008[9] = *(uint8_t *)(v114 + 2);
                *(uint8_t *)&local_1008[8] = *(uint8_t *)(v114 + 1);
                *(uint8_t *)&local_1008[7] = *(uint8_t *)v114;
                *(uint16_u *)&local_1008[5] = 1280;
                *(uint32_u *)local_1008 = 0;
                *(uint8_t *)&local_1008[4] = 0;
                sub_145604380(0x12000005a4c, local_1008, local_1008, local_a50);
                sub_145604380(0x12000004580, local_a50, local_a80, local_a38);
                sub_145604580(0x8010000802d4b, v114, v114, local_9d8);
                sub_145604380(0x12000001c6c, local_a20, local_a38, local_a08);
                sub_145604380(0x12000003806, local_9d8, local_a08, local_960);
                sub_145604380(0x12000001066, local_8e8, local_960, local_900);
                sub_145604380(0x12000005a28, local_900, local_900, local_a68);
                sub_145604380(0x12000001608, v110, local_960, local_9c0);
                sub_145604380(0x12000003985, local_9c0, local_a68, v110);
            }
            sub_145604380(v112, v110, local_5e8 + v109, v110);
        continue_14561095f:
            v115 = v102 + 1;
            v102 = v115;
            v103 = v103 + 1;
        } while ((int32_t)v102 < 64);
        sub_145604380(0x12000002524, local_b28, local_b28, local_b40);
        sub_145604380(0x120000031eb, &local_b28[18], &local_b28[18], local_990);
        sub_145604380(0x1200000406a, local_b04, local_b04, local_978);
        sub_145604380(0x12000002488, &local_b04[18], &local_b04[18], local_700);
        sub_145604380(0x12000006673, local_ae0, local_ae0, local_a98);
        sub_145604380(0x12000005354, &local_ae0[18], &local_ae0[18], local_930);
        sub_145604380(0x12000003a0d, local_abc, local_abc, local_948);
        sub_145604380(0x12000002fa4, &local_abc[18], &local_abc[18], local_718);
        v116 = 0;
        do {
            sub_145604580(0xc00f000c0046b, local_a98, local_a98, local_a68);
            *(uint8_t *)&local_b58[17] = *(uint8_t *)&local_a98[4];
            *(uint8_t *)&local_b58[16] = *(uint8_t *)&local_a98[3];
            *(uint8_t *)&local_b58[15] = *(uint8_t *)&local_a98[2];
            *(uint8_t *)&local_b58[14] = *(uint8_t *)&local_a98[1];
            *(uint8_t *)&local_b58[13] = *(uint8_t *)local_a98;
            *(uint64_u *)local_b58 = 0;
            *(uint32_u *)&local_b58[8] = 0;
            *(uint8_t *)&local_b58[12] = 3;
            sub_145604380(0x12000003f0c, local_b58, local_b58, local_a80);
            sub_145604380(0x12000003df0, local_a80, local_a68, local_a38);
            sub_145604580(0x1800c0018005a0, local_a98, local_a98, local_a68);
            sub_145604380(0x120000061ad, local_a98, local_a98, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)local_b58;
            *(uint32_u *)&local_1008[6] = 0x2000000;
            *(uint32_u *)local_1008 = 0;
            *(uint16_u *)&local_1008[4] = 0;
            sub_145604380(0x12000003548, local_1008, local_1008, local_a80);
            sub_145604380(0x1200000265c, local_a80, local_a68, local_a50);
            sub_145604580(0x340050034016e8, local_a98, local_a98, local_a68);
            sub_145604380(0x120000047e3, local_a98, local_a98, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[14];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[13];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[12];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[11];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[10];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[9];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[7] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[6] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[5] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[4] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[3] = *(uint8_t *)local_b58;
            *(uint16_u *)&local_1008[1] = 768;
            *(uint8_t *)local_1008 = 0;
            sub_145604380(0x120000042fc, local_1008, local_1008, local_a80);
            sub_145604380(0x120000004d4, local_a80, local_a68, local_a08);
            sub_145604380(0x12000005342, local_a38, local_a50, local_a20);
            sub_145604380(0x12000000c27, local_a08, local_a20, local_9d8);
            sub_145604380(0x12000003221, local_a98, local_930, local_a50);
            sub_145604380(0x12000005a5e, &g_145f44c48, local_a98, local_a68);
            sub_145604380(0x12000004a6a, local_a68, local_948, local_a80);
            sub_145604380(0x12000004228, local_a50, local_a80, local_9a8);
            sub_145604380(0x120000031fd, local_718, local_9d8, local_9f0);
            v117 = v116 * 18;
            sub_145604380(0x12000001d0d, g_145fbea10 + v117, local_4c8 + v117, local_9c0);
            sub_145604380(0x1200000275e, local_9f0, local_9c0, local_960);
            sub_145604380(0x1200000388a, local_960, local_9a8, local_918);
            if ((uint32_t)v116 <= 15) {
                sub_145604380(0x1200000266e, local_918, local_5e8 + v117, local_918);
            }
            sub_145604580(0x40110004022ee, local_b40, local_b40, local_a68);
            v118 = *(uint8_t *)&local_b40[2];
            v119 = *(uint8_t *)&local_b40[1];
            v120 = *(uint8_t *)local_b40;
            *(uint8_t *)&local_b58[17] = v118;
            *(uint64_u *)local_b58 = 0;
            *(uint32_u *)&local_b58[8] = 0;
            *(uint16_u *)&local_b58[12] = 0;
            *(uint8_t *)&local_b58[16] = v119;
            *(uint8_t *)&local_b58[15] = v120;
            *(uint8_t *)&local_b58[14] = 3;
            sub_145604380(0x120000063f5, local_b58, local_b58, local_a80);
            sub_145604380(0x12000000e8c, local_a80, local_a68, local_a38);
            sub_145604580(0x1c00b001c015d7, local_b40, local_b40, local_a68);
            sub_145604380(0x12000003151, local_b40, local_b40, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)local_b58;
            *(uint16_u *)&local_1008[7] = 1024;
            *(uint32_u *)local_1008 = 0;
            *(uint16_u *)&local_1008[4] = 0;
            *(uint8_t *)&local_1008[6] = 0;
            sub_145604380(0x12000001fe6, local_1008, local_1008, local_a80);
            sub_145604380(0x1200000204c, local_a80, local_a68, local_a50);
            sub_145604580(0x2c007002c01dab, local_b40, local_b40, local_a68);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b40[12];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b40[11];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b40[10];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b40[9];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b40[8];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b40[7];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b40[6];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b40[5];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b40[4];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b40[3];
            *(uint8_t *)&local_1008[7] = v118;
            *(uint8_t *)&local_1008[6] = v119;
            *(uint8_t *)&local_1008[5] = v120;
            *(uint16_u *)&local_1008[3] = 512;
            *(uint16_u *)local_1008 = 0;
            *(uint8_t *)&local_1008[2] = 0;
            sub_145604380(0x12000001ee4, local_1008, local_1008, local_a80);
            sub_145604380(0x120000011af, local_a80, local_a68, local_a08);
            sub_145604380(0x12000003ac5, local_a38, local_a50, local_a20);
            sub_145604380(0x12000000ef0, local_a08, local_a20, local_8e8);
            sub_145604380(0x1200000156b, local_b40, local_990, local_a80);
            sub_145604380(0x12000006895, local_b40, local_978, local_a68);
            sub_145604380(0x12000001ed2, local_990, local_978, local_a38);
            sub_145604380(0x12000002206, local_a80, local_a68, local_a50);
            sub_145604380(0x120000020c2, local_a38, local_a50, local_900);
            sub_145604380(0x12000005121, local_8e8, local_900, local_6a0);
            sub_145604380(0x120000064b3, local_948, local_948, local_718);
            sub_145604380(0x12000002794, local_930, local_930, local_948);
            sub_145604380(0x12000005133, local_a98, local_a98, local_930);
            sub_145604380(0x1200000249a, local_700, local_918, local_a98);
            sub_145604380(0x1200000215e, local_978, local_978, local_700);
            sub_145604380(0x12000000b35, local_990, local_990, local_978);
            sub_145604380(0x12000001050, local_b40, local_b40, local_990);
            sub_145604380(0x120000059d1, local_918, local_6a0, local_b40);
            v121 = (uint32_t)v116 + 1;
            v116 = (uint32_t)v121;
        } while (v121 < 64);
        sub_145604380(0x1200000520b, local_b28, local_b40, local_b28);
        sub_145604380(0x12000000ca1, &local_b28[18], local_990, &local_b28[18]);
        sub_145604380(0x12000005706, local_b04, local_978, local_b04);
        sub_145604380(0x120000008a7, &local_b04[18], local_700, &local_b04[18]);
        sub_145604380(0x120000012d6, local_ae0, local_a98, local_ae0);
        sub_145604380(0x1200000574e, &local_ae0[18], local_930, &local_ae0[18]);
        sub_145604380(0x12000002936, local_abc, local_948, local_abc);
        sub_145604380(0x1200000103e, &local_abc[18], local_718, &local_abc[18]);
        v122 = *(uint32_u *)&local_1008[24] + 1;
        *(uint32_u *)&local_1008[24] = v122;
        v93 = v122;
    } while (v93 < 2);
    sub_14560ec40(&local_abc[18], local_abc, &local_ae0[18], local_ae0, local_638);
    sub_14560eef0(&local_b04[18], local_b04, &local_b28[18], local_b28, local_688);
    sub_14560f1a0(local_638, local_688, *(uint64_u *)&local_da8[584]);
    return;
}

void sub_145611620(void *a1, void *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27,
        v28, v29, v30;
    void *v3;
    int32_t v4, v10;
    uint8_t v20, v21, v22;
    uint64_t local_748;
    uint8_t local_740[18];
    uint8_t local_728[18];
    uint8_t local_710[18];
    uint8_t local_6f8[13];
    uint8_t local_6e0[24];
    uint8_t local_6c8[24];
    uint8_t local_6b0[24];
    uint8_t local_698[24];
    uint8_t local_680[24];
    uint8_t local_668[24];
    uint8_t local_650[24];
    uint8_t local_638[24];
    uint8_t local_620[24];
    uint8_t local_608[24];
    uint8_t local_5f0[24];
    uint8_t local_5d8[24];
    uint8_t local_5c0[24];
    uint8_t local_5a8[24];
    uint8_t local_590[24];
    uint8_t local_578[40];
    uint8_t local_550[40];
    uint8_t local_528[24];
    uint8_t local_510[24];
    uint8_t local_4f8[24];
    uint8_t local_4e0[24];
    uint8_t local_4c8[1152];

    local_748 = (uint64_t)a1;
    v1 = 0;
    v2 = 0;
    do {
        v3 = a2 + (uint64_t)v1 * 66;
        sub_145604380(0x220000055f0, v3, v3, local_550);
        sub_145604580(0x22008002422, v3, v3, local_578);
        sub_145604380(0x12000005959, local_550, local_550, local_4c8 + (int64_t)(int32_t)(v2 + 3) * 18);
        sub_145604580(0x1200400680b, local_550, local_550, local_4c8 + (int64_t)(int32_t)(v2 + 2) * 18);
        sub_145604380(0x12000000049, local_578, local_578, local_4c8 + (int64_t)(int32_t)(v2 + 1) * 18);
        sub_145604580(0x12004001445, local_578, local_578, local_4c8 + (int64_t)(int32_t)v2 * 18);
        v4 = v1 + 1;
        v1 = v4;
        v2 = (uint32_t)v2 + 4;
    } while ((int32_t)v1 < 4);
    v5 = local_748;
    v6 = 16;
    do {
        v7 = v6;
        v8 = (uint64_t)local_4c8 + (v7 - 2) * 18;
        sub_145604580(0x24009002406658, v8, v8, local_6b0);
        sub_145604380(0x12000003cd0, v8, v8, local_728);
        *(uint8_t *)&local_740[17] = *(uint8_t *)&local_728[10];
        *(uint8_t *)&local_740[16] = *(uint8_t *)&local_728[9];
        *(uint8_t *)&local_740[15] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_740[14] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_740[13] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_740[12] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_740[11] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_740[10] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_740[9] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_740[8] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_740[7] = *(uint8_t *)local_728;
        *(uint16_u *)&local_740[5] = 1536;
        *(uint32_u *)local_740 = 0;
        *(uint8_t *)&local_740[4] = 0;
        sub_145604380(0x120000038c0, local_740, local_740, local_6e0);
        sub_145604380(0x12000004c44, local_6e0, local_6b0, local_680);
        sub_145604580(0x280080028062b9, v8, v8, local_6b0);
        sub_145604380(0x1200000240a, v8, v8, local_728);
        *(uint8_t *)&local_740[17] = *(uint8_t *)&local_728[11];
        *(uint8_t *)&local_740[16] = *(uint8_t *)&local_728[10];
        *(uint8_t *)&local_740[15] = *(uint8_t *)&local_728[9];
        *(uint8_t *)&local_740[14] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_740[13] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_740[12] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_740[11] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_740[10] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_740[9] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_740[8] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_740[7] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_740[6] = *(uint8_t *)local_728;
        *(uint32_u *)&local_740[2] = 0x6000000;
        *(uint16_u *)local_740 = 0;
        sub_145604380(0x12000003320, local_740, local_740, local_6e0);
        sub_145604380(0x12000005eee, local_6e0, local_6b0, local_620);
        sub_145604580(0x1400d0014055c7, v8, v8, local_6c8);
        sub_145604380(0x1200000609a, local_680, local_620, local_698);
        sub_145604380(0x1200000093b, local_6c8, local_698, local_638);
        sub_145604380(0x12000004034, local_638, local_4c8 + (v7 - 7) * 18, local_608);
        v9 = (uint64_t)local_4c8 + (v7 - 15) * 18;
        sub_145604580(0x1000e001003b8b, v9, v9, local_6b0);
        sub_145604380(0x1200000224a, v9, v9, local_728);
        *(uint8_t *)&local_740[17] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_740[16] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_740[15] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_740[14] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_740[13] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_740[12] = *(uint8_t *)local_728;
        *(uint32_u *)&local_740[8] = 0x3000000;
        *(uint64_u *)local_740 = 0;
        sub_145604380(0x1200000171f, local_740, local_740, local_6e0);
        sub_145604380(0x12000002b76, local_6e0, local_6b0, local_680);
        sub_145604580(0x2400900240551e, v9, v9, local_6b0);
        *(uint8_t *)&local_740[17] = *(uint8_t *)(v9 + 10);
        *(uint8_t *)&local_740[16] = *(uint8_t *)(v9 + 9);
        *(uint8_t *)&local_740[15] = *(uint8_t *)(v9 + 8);
        *(uint8_t *)&local_740[14] = *(uint8_t *)(v9 + 7);
        *(uint8_t *)&local_740[13] = *(uint8_t *)(v9 + 6);
        *(uint8_t *)&local_740[12] = *(uint8_t *)(v9 + 5);
        *(uint8_t *)&local_740[11] = *(uint8_t *)(v9 + 4);
        *(uint8_t *)&local_740[10] = *(uint8_t *)(v9 + 3);
        *(uint8_t *)&local_740[9] = *(uint8_t *)(v9 + 2);
        *(uint8_t *)&local_740[8] = *(uint8_t *)(v9 + 1);
        *(uint8_t *)&local_740[7] = *(uint8_t *)v9;
        *(uint16_u *)&local_740[5] = 1536;
        *(uint32_u *)local_740 = 0;
        *(uint8_t *)&local_740[4] = 0;
        sub_145604380(0x12000003b12, local_740, local_740, local_6e0);
        sub_145604380(0x1200000209a, local_6e0, local_6b0, local_620);
        sub_145604580(0x8010000800149, v9, v9, local_6c8);
        sub_145604380(0x12000004722, local_680, local_620, local_698);
        sub_145604380(0x1200000301c, local_6c8, local_698, local_710);
        sub_145604380(0x12000000813, local_710, local_4c8 + (v7 - 16) * 18, local_6f8);
        sub_145604380(0x12000004972, local_608, local_6f8, local_4c8 + v7 * 18);
        v10 = v6 + 1;
        v6 = v10;
    } while ((int32_t)v6 < 64);
    sub_145604380(0x12000004a8e, v5, v5, local_6f8);
    v11 = v5 + 18;
    sub_145604380(0x12000004bb6, v11, v11, local_638);
    v12 = v5 + 36;
    sub_145604380(0x12000004bda, v12, v12, local_6c8);
    v13 = v5 + 54;
    sub_145604380(0x12000001c90, v13, v13, local_620);
    v14 = v5 + 72;
    sub_145604380(0x12000002548, v14, v14, local_740);
    v15 = v5 + 90;
    sub_145604380(0x12000006309, v15, v15, local_698);
    v16 = v5 + 108;
    sub_145604380(0x12000004ab2, v16, v16, local_680);
    v17 = v5 + 126;
    sub_145604380(0x1200000430e, v17, v17, local_6e0);
    v18 = 0;
    do {
        sub_145604580(0xc00f000c01a1d, local_740, local_740, local_608);
        *(uint8_t *)&local_728[17] = *(uint8_t *)&local_740[4];
        *(uint8_t *)&local_728[16] = *(uint8_t *)&local_740[3];
        *(uint8_t *)&local_728[15] = *(uint8_t *)&local_740[2];
        *(uint8_t *)&local_728[14] = *(uint8_t *)&local_740[1];
        *(uint8_t *)&local_728[13] = *(uint8_t *)local_740;
        *(uint64_u *)local_728 = 0;
        *(uint32_u *)&local_728[8] = 0;
        *(uint8_t *)&local_728[12] = 3;
        sub_145604380(0x120000030f7, local_728, local_728, local_710);
        sub_145604380(0x12000000ec8, local_710, local_608, local_510);
        sub_145604580(0x1800c00180569a, local_740, local_740, local_608);
        sub_145604380(0x12000004746, local_740, local_740, local_728);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_710[10] = *(uint8_t *)local_728;
        *(uint32_u *)&local_710[6] = 0x3000000;
        *(uint32_u *)local_710 = 0;
        *(uint16_u *)&local_710[4] = 0;
        sub_145604380(0x12000001078, local_710, local_710, local_5a8);
        sub_145604380(0x12000004792, local_5a8, local_608, local_528);
        sub_145604580(0x340050034022bd, local_740, local_740, local_5a8);
        sub_145604380(0x12000005f46, local_740, local_740, local_728);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_728[14];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_728[13];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_728[12];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_728[11];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_728[10];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_728[9];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_710[10] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_710[9] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_710[8] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_710[7] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_710[6] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_710[5] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_710[4] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_710[3] = *(uint8_t *)local_728;
        *(uint16_u *)&local_710[1] = 1280;
        *(uint8_t *)local_710 = 0;
        sub_145604380(0x120000019aa, local_710, local_710, local_608);
        sub_145604380(0x12000005539, local_608, local_5a8, local_590);
        sub_145604380(0x120000004f8, local_510, local_528, local_4f8);
        sub_145604380(0x120000066a9, local_590, local_4f8, local_5c0);
        sub_145604380(0x12000003052, local_6e0, local_5c0, local_5d8);
        v19 = v18 * 18;
        sub_145604380(0x1200000573c, g_145f44c60 + v19, local_4c8 + v19, local_5f0);
        sub_145604380(0x12000003660, local_5d8, local_5f0, local_650);
        sub_145604380(0x120000060ec, local_740, local_698, local_5c0);
        sub_145604380(0x12000004216, &g_145f44b90, local_740, local_5d8);
        sub_145604380(0x120000046ca, local_5d8, local_680, local_5f0);
        sub_145604380(0x120000045bf, local_5c0, local_5f0, local_668);
        sub_145604380(0x1200000675d, local_650, local_668, local_6b0);
        sub_145604580(0x4011000405a0f, local_6f8, local_6f8, local_650);
        v20 = *(uint8_t *)&local_6f8[2];
        v21 = *(uint8_t *)&local_6f8[1];
        v22 = *(uint8_t *)local_6f8;
        *(uint8_t *)&local_728[17] = v20;
        *(uint64_u *)local_728 = 0;
        *(uint32_u *)&local_728[8] = 0;
        *(uint16_u *)&local_728[12] = 0;
        *(uint8_t *)&local_728[16] = v21;
        *(uint8_t *)&local_728[15] = v22;
        *(uint8_t *)&local_728[14] = 4;
        sub_145604380(0x12000000d51, local_728, local_728, local_668);
        sub_145604380(0x12000001924, local_668, local_650, local_5f0);
        sub_145604580(0x1c00b001c04450, local_6f8, local_6f8, local_650);
        sub_145604380(0x12000001bbb, local_6f8, local_6f8, local_728);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_710[10] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_710[9] = *(uint8_t *)local_728;
        *(uint16_u *)&local_710[7] = 1536;
        *(uint32_u *)local_710 = 0;
        *(uint16_u *)&local_710[4] = 0;
        *(uint8_t *)&local_710[6] = 0;
        sub_145604380(0x12000001149, local_710, local_710, local_668);
        sub_145604380(0x12000004f1d, local_668, local_650, local_5d8);
        sub_145604580(0x2c007002c023b9, local_6f8, local_6f8, local_650);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_6f8[12];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_6f8[11];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_6f8[10];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_6f8[9];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_6f8[8];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_6f8[7];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_6f8[6];
        *(uint8_t *)&local_710[10] = *(uint8_t *)&local_6f8[5];
        *(uint8_t *)&local_710[9] = *(uint8_t *)&local_6f8[4];
        *(uint8_t *)&local_710[8] = *(uint8_t *)&local_6f8[3];
        *(uint8_t *)&local_710[7] = v20;
        *(uint8_t *)&local_710[6] = v21;
        *(uint8_t *)&local_710[5] = v22;
        *(uint16_u *)&local_710[3] = 768;
        *(uint16_u *)local_710 = 0;
        *(uint8_t *)&local_710[2] = 0;
        sub_145604380(0x1200000285a, local_710, local_710, local_668);
        sub_145604380(0x12000002ebc, local_668, local_650, local_590);
        sub_145604380(0x12000005bf0, local_5f0, local_5d8, local_5c0);
        sub_145604380(0x12000004058, local_590, local_5c0, local_578);
        sub_145604380(0x120000049c6, local_6f8, local_638, local_668);
        sub_145604380(0x1200000005b, local_6f8, local_6c8, local_650);
        sub_145604380(0x12000005e00, local_638, local_6c8, local_5f0);
        sub_145604380(0x12000000d63, local_668, local_650, local_5d8);
        sub_145604380(0x1200000051c, local_5f0, local_5d8, local_4e0);
        sub_145604380(0x12000003efa, local_578, local_4e0, local_550);
        sub_145604380(0x12000005e4e, local_680, local_680, local_6e0);
        sub_145604380(0x12000002680, local_698, local_698, local_680);
        sub_145604380(0x120000015f0, local_740, local_740, local_698);
        sub_145604380(0x120000017b3, local_620, local_6b0, local_740);
        sub_145604380(0x12000001670, local_6c8, local_6c8, local_620);
        sub_145604380(0x12000001e52, local_638, local_638, local_6c8);
        sub_145604380(0x120000063e3, local_6f8, local_6f8, local_638);
        sub_145604380(0x120000051b1, local_6b0, local_550, local_6f8);
        v18 = v18 + 1;
    } while (v18 != 64);
    v23 = local_748;
    sub_145604380(0x12000002088, v23, local_6f8, v23);
    v24 = v23 + 18;
    sub_145604380(0x120000022dc, v24, local_638, v24);
    v25 = v23 + 36;
    sub_145604380(0x12000004a14, v25, local_6c8, v25);
    v26 = v23 + 54;
    sub_145604380(0x12000002b64, v26, local_620, v26);
    v27 = v23 + 72;
    sub_145604380(0x120000021f4, v27, local_740, v27);
    v28 = v23 + 90;
    sub_145604380(0x120000018e3, v28, local_698, v28);
    v29 = v23 + 108;
    sub_145604380(0x12000006a13, v29, local_680, v29);
    v30 = v23 + 126;
    sub_145604380(0x12000002325, v30, local_6e0, v30);
    return;
}

void sub_145612630(uint64_t a1, uint32_t a2, struct s_145612630_2 *a3)
{
    uint32_t v1, v2, v3, v4, v9, v13, v14, v15, v16;
    void *v5;
    uint64_t v6, v7, v8, v10;
    uint8_t v11, v12;
    uint8_t local_f8[32];
    uint8_t local_d8[80];
    uint32_t local_88;

    if (a2 == 0) {
        return;
    }
    v1 = a3->f0x0_32 & 0xf;
    v2 = 16 - v1;
    if (v2 != 16) {
        sub_145604380(0x42000001360, a1, a1, local_d8);
        if (v1 != 0) {
            v3 = 0;
            do {
                sub_145604580(0x1003e001003d04, local_d8, local_d8, local_d8);
                v4 = v3 + 1;
                v3 = v4;
            } while (v3 < v1);
        }
        v5 = (void *)a3 + 8 + a3->f0x110_64 * 66;
        sub_145604380(0x420000065c2, v5, g_145f450e0 + (uint64_t)(15 - v1) * 66, &local_88);
        v6 = 0x42000003997;
        v7 = (uint64_t)&local_88;
        v8 = (uint64_t)local_d8;
    } else {
        v6 = 0x4200000597d;
        v7 = a1;
        v8 = a1;
        v5 = (void *)a3 + (a3->f0x110_64 * 66 + 8);
    }
    sub_145604380(v6, v7, v8, v5);
    if (v2 > a2) {
        a3->f0x0_64 = a3->f0x0_64 + a2;
        return;
    }
    a3->f0x110_64 = a3->f0x110_64 + 1;
    if (a3->f0x110_64 == 4) {
        sub_145611620((void *)a3 + 280, (void *)a3 + 8);
        a3->f0x110_64 = 0;
    }
    if (a2 <= v2) {
        a3->f0x0_64 = a3->f0x0_64 + a2;
        return;
    }
    sub_145604380(0x42000001ef6, a1, a1, local_d8);
    v9 = 0;
    do {
        v10 = 65;
        v11 = __clobbered_rdx;
        v12 = __clobbered_r8;
        do {
            v13 = v10 - 4;
            if (v13 > 65) {
                v11 = 0;
            } else {
                v11 = *(uint8_t *)(local_f8 + v13 + 32);
            }
            *(uint8_t *)(local_f8 + (uint32_t)v10 + 112) = v11;
            v14 = v10 - 5;
            if (v14 > 65) {
                v12 = 0;
            } else {
                v12 = *(uint8_t *)(local_f8 + v14 + 32);
            }
            v15 = (uint32_t)v10 - 2;
            *(uint8_t *)(local_f8 + (uint32_t)(v10 - 1) + 112) = v12;
            v10 = v15;
        } while (v15 > 3);
        local_88 = 0x3000000;
        sub_145604380(0x42000002fda, &local_88, &local_88, local_d8);
        v16 = v9 + 1;
        v9 = v16;
    } while (v9 < v2);
    sub_145604380(0x4200000357e, local_d8, local_d8, (void *)a3 + (a3->f0x110_64 * 66 + 8));
    a3->f0x0_64 = a3->f0x0_64 + a2;
    return;
}

void sub_145612890(void *a1, uint64_t a2, struct s_145612630_2 *a3)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v9, v10;
    uint8_t v7, v8, v11, v12, v13, v14;
    uint8_t local_268[32];
    uint8_t local_248[16];
    uint8_t local_238[96];
    uint8_t local_1d8[96];
    uint8_t local_178[16];
    uint8_t local_168[64];
    uint8_t local_128[80];
    uint8_t local_d8[80];
    uint8_t local_88[80];

    if (a2 == 0) {
        return;
    }
    for (;;) {
        v1 = a2 < 16 ? (uint32_t)a2 : 16;
        if (v1 != 16) {
            memset(local_248, 0, 16 - v1);
        }
        if (v1 != 0) {
            v2 = 0;
            do {
                v3 = (uint32_t)v2 + 1;
                *(uint8_t *)(local_268 + (15 - (uint32_t)v2) + 32) = *(uint8_t *)(a1 + v2);
                v2 = v3;
            } while (v3 < v1);
        }
        v4 = 0;
        v5 = 0;
        do {
            v5 = v5 + 6;
            v6 = (uint64_t)*(uint8_t *)(local_268 + v4 + 32) * 3;
            v7 = *(uint8_t *)(g_145fbd7d0 + v6);
            v8 = *(uint8_t *)(g_145fbdad0 + v6);
            v9 = (uint64_t)local_268 + v5;
            *(uint8_t *)(v9 + 42) = v7 & 7;
            v10 = (uint64_t)local_168 + v5;
            *(uint8_t *)(v10 - 118) = v8 & 7;
            *(uint8_t *)(v9 + 43) = v7 >> 3;
            v11 = *(uint8_t *)(g_145fbd7d1 + v6);
            *(uint8_t *)(v10 - 117) = v8 >> 3;
            v12 = *(uint8_t *)(g_145fbdad1 + v6);
            *(uint8_t *)(v9 + 44) = v11 & 7;
            *(uint8_t *)(v10 - 116) = v12 & 7;
            *(uint8_t *)(v9 + 45) = v11 >> 3;
            v13 = *(uint8_t *)(g_145fbd7d2 + v6);
            *(uint8_t *)(v10 - 115) = v12 >> 3;
            v14 = *(uint8_t *)(g_145fbdad2 + v6);
            *(uint8_t *)(v9 + 46) = v13 & 7;
            *(uint8_t *)(v10 - 114) = v14 & 7;
            *(uint8_t *)(v9 + 47) = v13 >> 3;
            *(uint8_t *)(v10 - 113) = v14 >> 3;
            v4 = v4 + 1;
        } while (v4 != 16);
        sub_14560cff0(local_238, local_128);
        sub_14560d200(local_1d8, local_178);
        sub_145604380(0x4200000078f, local_128, local_178, local_d8);
        sub_145604460(0xc03f000c030a0, local_d8, local_88);
        sub_145612630(local_88, v1, a3);
        if (a2 != v1) {
            a2 = a2 - v1;
            a1 = a1 + v1;
        } else {
            break;
        }
    }
    return;
}

void sub_145612ab0(void *a1, uint64_t a2, struct s_145612ab0_2 *a3)
{
    uint64_t v1, v2, v11, v12, v13, v14;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    uint8_t local_58[40];

    if (a3->f0x1a8_8 != 0) {
        if (a2 == 0) {
            return;
        }
    } else {
        v1 = (uint32_t)-(uint64_t)a3->f0x0_32 & 0x3f;
        v2 = v1 < a2 ? v1 : a2;
        sub_145612890(a1, v2, a3);
        if (a2 == v2) {
            return;
        }
        v3 = (void *)a3 + 280;
        a3->f0x1a8_8 = 1;
        sub_145604580(0x40012000000c39, v3, v3, local_58);
        sub_14560d410(local_58, (void *)a3 + 504);
        v4 = (void *)a3 + 298;
        sub_145604580(0x40012000001215, v4, v4, local_58);
        sub_14560d410(local_58, (void *)a3 + 508);
        v5 = (void *)a3 + 316;
        sub_145604580(0x400120000043da, v5, v5, local_58);
        sub_14560d410(local_58, (void *)a3 + 512);
        v6 = (void *)a3 + 334;
        sub_145604580(0x40012000004b94, v6, v6, local_58);
        sub_14560d410(local_58, (void *)a3 + 516);
        v7 = (void *)a3 + 352;
        sub_145604580(0x40012000003ec6, v7, v7, local_58);
        sub_14560d410(local_58, (void *)a3 + 520);
        v8 = (void *)a3 + 370;
        sub_145604580(0x40012000005f00, v8, v8, local_58);
        sub_14560d410(local_58, (void *)a3 + 524);
        v9 = (void *)a3 + 388;
        sub_145604580(0x40012000002385, v9, v9, local_58);
        sub_14560d410(local_58, (void *)a3 + 528);
        v10 = (void *)a3 + 406;
        sub_145604580(0x400120000023e8, v10, v10, local_58);
        sub_14560d410(local_58, (void *)a3 + 532);
        a2 = a2 - v2;
        a1 = a1 + v2;
    }
    for (;;) {
        v11 = 64 - a3->f0x1f0_64;
        v12 = v11 > a2 ? a2 : v11;
        if (v12 != 0) {
            v13 = 0;
            do {
                *(uint8_t *)((void *)a3 + a3->f0x1f0_64 + v13 + 425) = *(uint8_t *)(a1 + v13);
                v13 = v13 + 1;
            } while (v13 < v12);
        }
        v14 = a3->f0x1f0_64 + v12;
        a3->f0x1f0_64 = v14;
        if (v14 == 64) {
            sub_145600780((void *)a3 + 504, (void *)a3 + 425);
            a3->f0x0_64 = a3->f0x0_64 + a3->f0x1f0_64;
            a3->f0x1f0_64 = 0;
        }
        if (a2 == v12) {
            return;
        }
        a2 = a2 - v12;
        a1 = a1 + v12;
    }
}

void sub_145612d30(void *a1)
{
    uint8_t local_e8[40];
    uint8_t local_c0[40];
    uint8_t local_98[40];
    uint8_t local_70[40];

    sub_14560d580(a1 + 504, local_c0, local_e8);
    sub_145604380(0x22000002590, local_c0, local_e8, local_98);
    sub_145604460(0xc01f000c0684c, local_98, local_e8);
    sub_145604380(0x1200000311b, local_e8, local_e8, a1 + 280);
    sub_14560d580(a1 + 508, local_c0, local_98);
    sub_145604380(0x22000002590, local_c0, local_98, local_70);
    sub_145604460(0xc01f000c0684c, local_70, local_e8);
    sub_145604380(0x12000005ada, local_e8, local_e8, a1 + 298);
    sub_14560d580(a1 + 512, local_98, local_70);
    sub_145604380(0x22000002590, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c0684c, local_c0, local_e8);
    sub_145604380(0x1200000165e, local_e8, local_e8, a1 + 316);
    sub_14560d580(a1 + 516, local_98, local_70);
    sub_145604380(0x22000002590, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c0684c, local_c0, local_e8);
    sub_145604380(0x12000001c25, local_e8, local_e8, a1 + 334);
    sub_14560d580(a1 + 520, local_98, local_70);
    sub_145604380(0x22000002590, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c0684c, local_c0, local_e8);
    sub_145604380(0x12000006781, local_e8, local_e8, a1 + 352);
    sub_14560d580(a1 + 524, local_98, local_70);
    sub_145604380(0x22000002590, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c0684c, local_c0, local_e8);
    sub_145604380(0x120000045d1, local_e8, local_e8, a1 + 370);
    sub_14560d580(a1 + 528, local_98, local_70);
    sub_145604380(0x22000002590, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c0684c, local_c0, local_e8);
    sub_145604380(0x1200000203a, local_e8, local_e8, a1 + 388);
    sub_14560d580(a1 + 532, local_98, local_70);
    sub_145604380(0x22000002590, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c0684c, local_c0, local_e8);
    sub_145604380(0x1200000650d, local_e8, local_e8, a1 + 406);
    return;
}

void sub_145613040(struct s_145613040_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v4, *v8;
    uint64_t v5, v6, v7;
    uint8_t local_118[80];
    uint8_t local_c8[80];
    uint8_t local_78[80];

    v1 = a1->f0x0_32 & 0xf;
    v2 = 16 - v1;
    v3 = (void *)a1 + 8;
    v4 = v3 + a1->f0x110_64 * 66;
    if (v2 != 16) {
        v5 = (uint64_t)(15 - v1) * 66;
        sub_145604380(0x42000004c68, v4, v5 + 0x145f450e0, local_118);
        sub_145604380(0x42000001a44, local_118, v5 + 0x145f454c0, v4);
    } else {
        sub_145604380(0x42000001237, &g_145f44bb0, &g_145f44bb0, v4);
    }
    v6 = a1->f0x110_64;
    if (v6 < 3 || v2 <= 8) {
        v7 = v6 + 1;
        a1->f0x110_64 = v7;
        if (v6 != 3) {
            if (v7 > 3) goto L_1456131a4;
        } else {
            sub_145611620((void *)a1 + 280, v3);
            a1->f0x110_64 = 0;
            v7 = 0;
        }
        do {
            sub_145604380(0x42000001f4a, &g_145f44c00, &g_145f44c00, v3 + v7 * 66);
            v7 = a1->f0x110_64 + 1;
            a1->f0x110_64 = v7;
        } while (v7 < 4);
    }
L_1456131a4:
    a1->f0x0_64 = a1->f0x0_64 << 3;
    sub_14560d7f0(a1, local_c8, local_118);
    sub_145604380(0x42000006ab5, local_c8, local_118, local_78);
    sub_145604460(0xc03f000c05820, local_78, local_c8);
    v8 = (void *)a1 + 206;
    sub_145604380(0x42000004e8a, local_c8, v8, v8);
    sub_145611620((void *)a1 + 280, v3);
    return;
}

void sub_145613250(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2, v3, v6, v8, v10, v12;
    uint32_t v4, v5, v7, v9, v11, v13, v14;
    uint8_t local_168[64];
    uint8_t local_128[16];
    uint8_t local_98[128];

    sub_14560df50(a1 + 108, a1 + 90, a1 + 72, a1 + 54, a1 + 36, a1 + 18, a1, local_98);
    if (a2 != 28) {
        v1 = 129;
        v2 = __clobbered_rdx;
        v3 = __clobbered_r8;
        do {
            v4 = v1 - 16;
            if (v4 > 113) {
                v2 = 0;
            } else {
                v2 = *(uint8_t *)(local_168 + v4 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)v1 + 64) = v2;
            v5 = v1 - 17;
            if (v5 > 113) {
                v6 = 0;
            } else {
                v6 = *(uint8_t *)(local_168 + v5 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 1) + 64) = v6;
            v7 = v1 - 18;
            if (v7 > 113) {
                v8 = 0;
            } else {
                v8 = *(uint8_t *)(local_168 + v7 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 2) + 64) = v8;
            v9 = v1 - 19;
            if (v9 > 113) {
                v10 = 0;
            } else {
                v10 = *(uint8_t *)(local_168 + v9 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 3) + 64) = v10;
            v11 = v1 - 20;
            if (v11 > 113) {
                v12 = 0;
            } else {
                v12 = *(uint8_t *)(local_168 + v11 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 4) + 64) = v12;
            v13 = v1 - 21;
            if (v13 > 113) {
                v3 = 0;
            } else {
                v3 = *(uint8_t *)(local_168 + v13 + 208);
            }
            v14 = (uint32_t)v1 - 6;
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 5) + 64) = v3;
            v1 = v14;
        } while (v14 > 15);
        *(uint32_u *)&local_128[12] = 0x3000000;
        *(uint64_u *)local_128 = 0;
        *(uint32_u *)&local_128[8] = 0;
        sub_145604380(0x1c0012000000825, a1 + 126, local_128, a3);
    } else {
        sub_145604580(0x40072000004cbc, local_98, local_98, a3);
    }
    return;
}

int32_t sub_145613400(struct s_145613400_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v12, v13, v15;
    uint8_t v2, v3, v9, v14;
    uint32_t v4, v5, v6, v7, v8, v11, v16;
    bool v10;
    uint8_t local_428[32];
    uint8_t local_408[4];
    uint8_t local_404[4];
    uint8_t local_3f8[128];
    uint8_t local_268[144];
    uint8_t local_1d8[400];

    if (a1->f0x1a8_8 != 0) {
        a1->f0x1a8_8 = 0;
        sub_145612d30(a1);
        sub_145612890((void *)a1 + 425, a1->f0x1f0_64, a1);
        a1->f0x1f0_64 = 0;
    }
    sub_145613040(a1);
    sub_145613250((void *)a1 + 280, 32, local_3f8);
    sub_145604380(0x82000004636, local_3f8, local_3f8, local_268);
    v1 = 385;
    v2 = __clobbered_rcx;
    v3 = __clobbered_r8;
    do {
        v4 = v1 - 128;
        if (v4 > 257) {
            v2 = 0;
        } else {
            v2 = *(uint8_t *)(a2 + v4);
        }
        *(uint8_t *)(local_428 + (uint32_t)v1 + 48) = v2;
        v5 = v1 - 129;
        if (v5 > 257) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)(a2 + v5);
        }
        v6 = (uint32_t)v1 - 2;
        *(uint8_t *)(local_428 + (uint32_t)(v1 - 1) + 48) = v3;
        v1 = v6;
    } while (v6 > 127);
    *(v256_u *)&local_3f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3f8[95] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_3f8[127] = 3;
    *(v256_u *)local_3f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_3f8[32] = v256(0, 0, 0, 0);
    sub_145604380(0x40008200000408e, local_268, local_3f8, local_1d8);
    sub_14560f320(local_1d8, &g_145fbee90, local_268);
    sub_145604460(0xc07f000c044c5, local_268, local_3f8);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v7 = 256;
    v8 = 0;
    do {
        sub_145604380(0x4000001d73, local_3f8, local_3f8, local_408);
        if (v7 >= 5) {
            sub_145604580(0x8080000804d9c, local_3f8, local_3f8, local_3f8);
        }
        sub_145604380(0x4000001eac, local_408, local_408, local_404);
        v9 = *(uint8_t *)(g_145fbf020 + (((uint32_t)*(uint8_t *)&local_404[3] << 3) ^ (uint64_t)*(uint8_t *)&local_404[2]));
        v10 = (v8 & 1) != 0;
        v11 = v10 ? (uint32_t)(v9 >> 4) : (uint32_t)(v9 & 0xf);
        if (v7 > 3) {
            v12 = v11;
            v7 = v7 - 4;
        } else {
            v12 = (shl8(1, (uint8_t)v7 & 0x1f) - 1) & (uint8_t)v11;
            v7 = 0;
        }
        v13 = (uint64_t)v8 >> 1;
        if (v10) {
            v14 = (uint8_t)v12 << 4;
            v15 = v13 + (uint64_t)a3;
            *(uint8_t *)v15 = *(uint8_t *)v15 ^ v14;
            v12 = (v12 & 0xffffffffffffff00) | v14;
        } else {
            *(uint8_t *)(a3 + v13) = v12;
        }
        v16 = v8 + 1;
        v8 = v16;
    } while (v8 < 64);
    return v12;
}
