#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446bc5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057af0.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140217050.h"
#include "unsorted/140217360.h"
#include "unsorted/140217870.h"
#include "unsorted/140264ac0.h"
#include "unsorted/140323f60.h"
#include "unsorted/14043a470.h"
#include "unsorted/14078c520.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140a03670.h"
#include "unsorted/140bd2f00.h"
#include "unsorted/140d8a6f0.h"
#include "unsorted/141254790.h"
#include "unsorted/1414e35c0.h"
#include "unsorted/1417e9030.h"
#include "unsorted/141912320.h"
#include "unsorted/14195eee0.h"
#include "unsorted/141aea910.h"
#include "unsorted/142e61510.h"
#include "unsorted/143672c20.h"
#include "unsorted/143685220.h"
#include "unsorted/14383e4a0.h"
#include "unsorted/14383f8d0.h"
#include "unsorted/143848d90.h"
#include "unsorted/14384aa10.h"
#include "unsorted/143854460.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ed5ad0.h"
#include "unsorted/144ed5b60.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450e1760.h"
#include "unsorted/1450e1ce0.h"

int32_t sub_1446bc5a0(struct s_1450e1ce0_1 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1446bc5a0_32 *v2;
    void *v5;
    uint64_t v6, v7;
    uint8_t local_58[52];

    v1 = a2 & 0x1ffff;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    v3 = v2->f0x30_32;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    v5 = (void *)((((a2 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) != 0 ? 0 : v1 * v2->f0x8_32 + v2->f0x0_64);
    v6 = sub_1450e1ce0(*(uint32_u *)(v5 + 156), a1, 1, 1, 0);
    if ((uint32_t)v6 == -1) {
        v7 = 0;
    } else {
        sub_14096f920(local_58, v5, (uint32_t)v6);
        v7 = (uint32_t)(v_fcmp_olt32x4((uint128_t)*(uint32_u *)&local_58[48], 0) ^ v_fcmp_uge32x4(0, (uint128_t)*(uint32_u *)(v5 + 72)));
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

int8_t sub_1446bc660(struct class_1466652d0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v8, v12;
    uint64_t v2, v13, v14;
    struct s_140217870_0 *v3;
    struct s_1446bc660_32 *v4;
    struct s_1446bc660_33 *v7;
    struct s_140217870_1 *v9;
    struct s_1446bc660_34 *v10;
    struct s_1446bc660_35 *v11;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_140217870_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_1446bc660_33 *)a1->f0x3e0_64;
    v8 = a1->f0x310_32;
    v9 = (struct s_140217870_1 *)a1->f0x10_64;
    if ((uint8_t)sub_14384b360(v7->f0x4_32, v7->f0x8_64, a2, v8, 0x3dcccccd) != 0) {
        return 0;
    }
    v10 = (struct s_1446bc660_34 *)sub_144ed5ad0(v3, a2);
    v11 = (struct s_1446bc660_35 *)sub_144ed5ad0(v3, v8);
    if (((v11 == NULL) | (v10 == NULL)) == 0 && v10->f0x34_32 == v11->f0x34_32) {
        if ((uint8_t)sub_1446bcaa0(a1, a2, a3) != 0) {
            v12 = a1->f0x31c_32;
            v13 = sub_143841470(v9, v3, a1->f0x310_32, v12);
            v14 = sub_143841470(v9, v3, a2, v12);
            return (uint8_t)v14 ^ (uint8_t)v13 ^ 1;
        }
    }
    return 0;
}

int32_t sub_1446bc7b0(struct class_1466652d0 *a1, struct s_1446bc7b0_1 *a2)
{
    uint64_t r12;
    uint32_t v1, v3, v4, v5, v8, v9, v11, v16;
    struct s_1446bc7b0_32 *v2;
    void *v6, *v14;
    struct s_1446bc7b0_33 *v7;
    struct s_1446bc7b0_34 *v10;
    bool v12;
    struct s_1446bc7b0_36 *v13;
    v256_t v15;
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = a1->f0x140_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) != 0 ? 0 : v3 * v2->f0x8_32 + v2->f0x0_64);
    v7 = (struct s_1446bc7b0_33 *)sub_144eb3780(*(uint32_u *)(v6 + 156));
    v8 = (uint32_t)sub_140bd2f00(v7->f0x8_64, v7->f0xf40_32);
    if (v8 == 0) {
        r12 = 0xffffffff;
        return r12;
    }
    local_f0 = (uint64_t)v6 + 64;
    v9 = 0;
    for (;;) {
        v10 = (struct s_1446bc7b0_34 *)sub_144ed5b60(v7->f0x8_64, v7->f0xf40_32, v9);
        if (v10 == NULL) goto continue_b14;
        v11 = *(uint32_u *)(v10->f0x10_64 + 52);
        if (v11 == 4) goto continue_b14;
        if (v11 != 8) {
            v12 = (uint8_t)sub_1446bca20(v10->f0x3c_32, v10->f0x40_64, a2) != 0;
            r12 = v12 ? v9 : (uint32_t)r12;
            if (v12) {
                return r12;
            }
        } else {
            if ((a1->f0x1bb_8 & 1) == 0) goto continue_b14;
            v13 = (struct s_1446bc7b0_36 *)sub_144db62b0(v6);
            if (v13 != NULL) {
                if ((uint8_t)sub_14078cbf0(v13->f0x850_32, v13->f0x858_64, v10->f0x20_32) == 0) goto continue_b14;
            }
            if ((uint8_t)sub_1446bca20(a2->f0x3c_32, a2->f0x40_64, v10) == 0) goto continue_b14;
            if (a1->f0x314_32 != -1) break;
            if ((uint8_t)sub_143857350(v6) == 0) break;
            v14 = (void *)local_f0;
            v15 = *(v256_u *)v14;
            *(v256_u *)&local_98[16] = *(v256_u *)(v14 + 16);
            *(v256_u *)local_98 = v15;
            sub_14096c770(local_d8, v6, v9, 0, 0);
            local_e8 = 0;
            *(uint128_t *)&local_98[48] = *(uint128_t *)&local_d8[48];
            *(v256_u *)&local_d8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_d8[32] = 0x3f800000;
            if ((uint8_t)sub_1417e9030(a1->f0x10_64, v6, local_98, (__clobbered_r9 & 0xffffffffffffff00) | 1, local_d8, 0, 0x3e800000, &local_e8, 1, 0) != 0) break;
        }
    continue_b14:
        v16 = v9 + 1;
        if (v8 == v16) {
            r12 = 0xffffffff;
            return r12;
        }
        v9 = v16;
    }
    r12 = v9;
    return r12;
}

int8_t sub_1446bca20(uint32_t a1, void *a2, void *a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1446bca60;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_142e61510(a1, a2, local_20);
}

int32_t sub_1446bca60(void *a1, struct s_1446bca60_1 *a2)
{
    void *v1, *v4;
    uint8_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)a1;
    v2 = a2 != NULL;
    if (((v1 != a2) & v2) != 1) {
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
    } else {
        do {
            v4 = (void *)a2->f0x40_64;
            a2 = (struct s_1446bca60_1 *)sub_1414e3690(a2->f0x3c_32, v4);
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a2 != NULL);
        } while (a2 != NULL && a2 != v1);
    }
    return v3;
}

int32_t sub_1446bcaa0(struct class_1466652d0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v10, v13, v14, v19, v22, v24, v32, v34, v40;
    struct s_1446bcaa0_32 *v2;
    void *v6, *v18, *v21, *v31, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v69, *v70, *v71, *v72,
        *v73, *v74, *v75, *v76, *v96;
    struct s_140217870_1 *v7;
    uint16_t v8, v26, v36, v97;
    struct s_1446bcaa0_33 *v9, *v16, *v37, *v39, *v98;
    uint64_t v11, v12, v15, v17, v20, v28, v30, v38, v41, v52, v54, v62, v63, v79, v81, v89, v90;
    struct s_140d8a700_0 *v23;
    struct s_1446bcaa0_35 *v25;
    struct s_1446bcaa0_36 *v27, *v29;
    struct s_1446bcaa0_37 *v33;
    struct s_1446bcaa0_38 *v35;
    uint128_t v50, v51, v53, v55, v57, v61, v65, v68, v77, v78, v80, v82, v84, v88, v92, v95;
    v256_t v56, v58, v59, v60, v64, v66, v67, v83, v85, v86, v87, v91, v93, v94;
    uint8_t local_194[8];
    uint32_t local_18c;
    uint8_t local_188[40];
    uint8_t local_160[258];

    v1 = a1->f0x140_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) != 0 ? 0 : v3 * v2->f0x8_32 + v2->f0x0_64);
    if (sub_144eb3780(*(uint32_u *)(v6 + 156)) == 0) {
        return 0;
    }
    v7 = (struct s_140217870_1 *)a1->f0x10_64;
    sub_14385e630(local_194, v6, v7, a2, a3);
    v8 = a1->f0x5a8_16;
    if (a1->f0x598_8 == 0) {
        if (v8 == 0) goto L_1446bcc1e;
        v9 = (struct s_1446bcaa0_33 *)a1->f0x5a0_64;
        v10 = *(uint32_u *)local_194;
        v11 = 0;
        while (*(uint32_u *)((void *)v9 + v11) != v10) {
            v11 = v11 + 16;
            if ((uint32_t)v8 << 4 == v11) goto L_1446bcc1e;
        }
        v12 = v8;
        v13 = v10;
    } else {
        if (v8 == 0) goto L_1446bcc1e;
        v9 = (struct s_1446bcaa0_33 *)a1->f0x5a0_64;
        v14 = *(uint32_u *)local_194;
        v15 = v8;
        v16 = v9;
        do {
            v17 = v15 >> 1;
            v18 = (void *)v16 + (v17 << 4);
            v19 = *(uint32_u *)v18;
            v15 = v19 >= v14 ? v17 : ~v17 + v15;
            v16 = (struct s_1446bcaa0_33 *)(v19 < v14 ? (uint64_t)v18 + 16 : (uint64_t)v16);
        } while ((int64_t)v15 > 0);
        if ((uint64_t)v16 == ((uint32_t)v8 << 4) + (uint64_t)v9 || v16->f0x0_32 != v14) goto L_1446bcc1e;
        v12 = v8;
        v13 = v14;
    }
    do {
        v20 = v12 >> 1;
        v21 = (void *)v9 + (v20 << 4);
        v22 = *(uint32_u *)v21;
        v12 = v22 >= v13 ? v20 : ~v20 + v12;
        v9 = (struct s_1446bcaa0_33 *)(v22 < v13 ? (uint64_t)v21 + 16 : (uint64_t)v9);
    } while ((int64_t)v12 > 0);
    v23 = *(ptr_u *)(v9->f0x8_64 + 16);
    v24 = (uint32_t)sub_140d8a6f0(v23);
    return v24;
L_1446bcc1e:
    v25 = *(ptr_u *)&g_14a952388;
    v26 = v25->f0x88_16;
    if (v26 == 0) {
        return 0;
    }
    v27 = (struct s_1446bcaa0_36 *)v25->f0x80_64;
    v28 = v26;
    v29 = v27;
    do {
        v30 = v28 >> 1;
        v31 = (void *)v29 + (v30 << 4);
        v32 = *(uint32_u *)v31;
        v28 = v32 > 0x1a10b2a0 ? v30 : ~v30 + v28;
        v29 = (struct s_1446bcaa0_36 *)(v32 < 0x1a10b2a1 ? (uint64_t)v31 + 16 : (uint64_t)v29);
    } while ((int64_t)v28 > 0);
    if ((uint64_t)v29 == (uint64_t)v27 + ((uint32_t)v26 << 4) || v29->f0x0_32 != 0x1a10b2a1) {
        return 0;
    }
    v33 = (struct s_1446bcaa0_37 *)v29->f0x8_64;
    if ((uint8_t)VCALL(v33, 5)(v33, 0xb80c9200, v28, v30)   == 0) {
        return 0;
    }
    *(uint16_u *)local_160 = 0;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_160, 0, v7);
    sub_144ed0120(local_160, 1, v6);
    v34 = *(uint32_u *)local_194;
    *(uint64_u *)local_188 = 0x800000008;
    *(uint128_u *)&local_188[12] = 0;
    *(uint128_u *)&local_188[24] = 0;
    local_18c = 0x29264631;
    *(uint32_u *)&local_188[8] = v34;
    sub_143685bb0(v33->f0xe8_64, v33->f0xf0_16, local_188, local_160, &local_18c);
    v35 = (struct s_1446bcaa0_38 *)sub_144f97130(24);
    if (v35 != NULL) {
        sub_141912320(v35, 7);
    }
    a1->f0x598_8 = 0;
    v36 = a1->f0x5a8_16;
    v37 = (struct s_1446bcaa0_33 *)a1->f0x5a0_64;
    if (v36 != a1->f0x5aa_16) {
        v38 = v36;
        v39 = v37;
    } else {
        v40 = (uint32_t)v36 + 16;
        *(uint32_u *)&local_194[4] = v40;
        v39 = (struct s_1446bcaa0_33 *)sub_144d9c140(8, v40 << 4);
        v41 = (uint32_t)v36 << 4;
        memcpy(v39, v37, v41);
        v42 = (void *)v39 + v41;
        v43 = v42 + 32;
        v44 = v42 + 48;
        v45 = v42 + 16;
        v46 = v42 + 64;
        v47 = v42 + 80;
        v48 = v42 + 96;
        v49 = v42 + 112;
        v50 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v45, 0, 2);
        v51 = v_eq64x2(v50, 0);
        v52 = v_truncsats32to16x4(v51);
        v53 = v_eq32x4(v51, v51);
        v54 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v53);
        if (((uint8_t)v54 & 1) != 0) {
            *(uint32_u *)v42 = 0;
        }
        v55 = v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v47, 0, 2);
        if (((uint8_t)(v54 >> 16) & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v56 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2), v50);
        v57 = v_truncsats32to16x8(v_eq64x4(v56, v256(0, 0, 0, 0)));
        v58 = concat256_128(v_truncsats32to16x8(v56), v57);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128) ^ v53) & 1) != 0) {
            *(uint32_u *)v43 = 0;
        }
        v59 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2), v55);
        v60 = concat256_128(v_truncsats32to16x8(v59), v57);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v53) >> 16) & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        v61 = v_eq64x2(v55, 0);
        v62 = v_truncsats32to16x4(v61);
        v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v_eq32x4(v61, v61));
        if (((uint8_t)(v63 >> 32) & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        if (((uint8_t)(v63 >> 48) & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        v64 = v_eq64x4(v59, v256(0, 0, 0, 0));
        v65 = v_truncsats32to16x8(v64);
        v66 = concat256_128(v65, v65);
        v67 = v_shuffle64x4(v66, v66, 0, 2, 1, 3);
        v68 = v_eq32x4(trunc128_256(v67), trunc128_256(v67));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v67, 128) ^ v68) >> 32) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v68) >> 48) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        v69 = v42 + 160;
        v70 = v42 + 176;
        v71 = v42 + 128;
        v72 = v42 + 144;
        v73 = v42 + 192;
        v74 = v42 + 208;
        v75 = v42 + 224;
        v76 = v42 + 240;
        v77 = v_shuffle64x2((uint128_t)(uint64_t)v71, (uint128_t)(uint64_t)v72, 0, 2);
        v78 = v_eq64x2(v77, 0);
        v79 = v_truncsats32to16x4(v78);
        v80 = v_eq32x4(v78, v78);
        v81 = v_truncsats32to16x4((((uint128_t)v79 << 64) | v79) ^ v80);
        if (((uint8_t)v81 & 1) != 0) {
            *(uint32_u *)v71 = 0;
        }
        v82 = v_shuffle64x2((uint128_t)(uint64_t)v73, (uint128_t)(uint64_t)v74, 0, 2);
        if (((uint8_t)(v81 >> 16) & 1) != 0) {
            *(uint32_u *)v72 = 0;
        }
        v83 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v69, (uint128_t)(uint64_t)v70, 0, 2), v77);
        v84 = v_truncsats32to16x8(v_eq64x4(v83, v256(0, 0, 0, 0)));
        v85 = concat256_128(v_truncsats32to16x8(v83), v84);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), 128) ^ v80) & 1) != 0) {
            *(uint32_u *)v69 = 0;
        }
        v86 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v75, (uint128_t)(uint64_t)v76, 0, 2), v82);
        v87 = concat256_128(v_truncsats32to16x8(v86), v84);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128) ^ v80) >> 16) & 1) != 0) {
            *(uint32_u *)v70 = 0;
        }
        v88 = v_eq64x2(v82, 0);
        v89 = v_truncsats32to16x4(v88);
        v90 = v_truncsats32to16x4((((uint128_t)v89 << 64) | v89) ^ v_eq32x4(v88, v88));
        if (((uint8_t)(v90 >> 32) & 1) != 0) {
            *(uint32_u *)v73 = 0;
        }
        if (((uint8_t)(v90 >> 48) & 1) != 0) {
            *(uint32_u *)v74 = 0;
        }
        v91 = v_eq64x4(v86, v256(0, 0, 0, 0));
        v92 = v_truncsats32to16x8(v91);
        v93 = concat256_128(v92, v92);
        v94 = v_shuffle64x4(v93, v93, 0, 2, 1, 3);
        v95 = v_eq32x4(trunc128_256(v94), trunc128_256(v94));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v94, 128) ^ v95) >> 32) & 1) != 0) {
            *(uint32_u *)v75 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v91, v91, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v95) >> 48) & 1) != 0) {
            *(uint32_u *)v76 = 0;
        }
        if (v37 != NULL) {
            sub_144d9c130(v37);
        }
        a1->f0x5aa_16 = *(uint32_u *)&local_194[4];
        a1->f0x5a0_64 = (uint64_t)v39;
        v38 = a1->f0x5a8_16;
    }
    a1->f0x5a8_16 = v38 + 1;
    v96 = (void *)v39 + ((uint32_t)(uint16_t)v38 << 4);
    *(uint32_u *)v96 = v34;
    *(ptr_u *)(v96 + 8) = v35;
    if (a1->f0x598_8 == 0) {
        v97 = a1->f0x5a8_16;
        if (v97 != 0) {
            v98 = (struct s_1446bcaa0_33 *)a1->f0x5a0_64;
            sub_140a03670(v98, (void *)v98 + ((uint32_t)v97 << 4), v97);
        }
        a1->f0x598_8 = 1;
    }
    sub_143673500(v33, local_188, v35);
    v23 = (struct s_140d8a700_0 *)v35->f0x10_64;
    v24 = (uint32_t)sub_140d8a6f0(v23);
    return v24;
}

void sub_1446bd220(struct s_1446bd220_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_19;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        if ((uint8_t)sub_1446bc5a0(a1, a2) != 0) {
            v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(v1);
            local_19 = 1;
            sub_140264ac0(v2, 0x3b2b6d87a, &local_19, 200);
        }
    }
    return;
}

void sub_1446bd280(uint32_t a1, struct s_1446bd280_1 *a2)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        if (a2->f0x189_8 == 1) {
            v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(v1);
            local_9 = 1;
            sub_140264ac0(v2, 0x3a8a01e8d, &local_9, 500);
        }
    }
    return;
}

int8_t sub_1446bd2d0(struct class_1466652d0 *a1)
{
    uint32_t v1, v2, v3;

    if ((int8_t)a1->f0x1b8_8 < 0) {
        return 0;
    }
    v1 = a1->f0x1bc_32;
    if (!((v1 >> 13) & 1) && (a1->f0x1c7_8 & 0x20) == 0) {
        v2 = a1->f0x1c0_32;
        if (((v2 & 0x28) | (v1 & 0x6000000)) == 0) {
            v3 = (v2 & 0x800) | (a1->f0x1c8_32 & 0x8000000);
            if (v3 == 0) {
                return (a1->f0x1cc_8 & 2) == 0;
            }
        }
    }
    return 0;
}

void sub_1446bd330(struct class_1466652d0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_14195eee0_0 *v3;
    struct s_1446bd330_32 *v4;
    struct s_14383e4a0_0 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    float v30, v32;
    uint128_t local_98;
    uint128_t local_88;

    a1->f0x534_32 = 7;
    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14195eee0_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if ((a1->f0x1c9_8 & 1) != 0) {
        v7 = (struct s_14383e4a0_0 *)a1->f0x10_64;
        local_88 = 0;
        local_98 = u128(0x3f80000000000000, 0x0);
        if ((uint8_t)sub_14383e4a0(v7, v3, &local_88, &local_98) != 0) {
            v8 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_98);
            v9 = v_fmul32x4(v8, v8);
            v10 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
            v11 = v_fmuladd32x4(v8, v10, v_fmul32x4(v_shuffle32x4(v8, v8, 1, 0, 4, 4), v_shuffle32x4(v8, v8, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v12 = (uint32_t)v8;
            v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v11, v11)));
            v14 = rsqrtps(v13);
            v15 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v11, v11, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v16 = v_shuffle32x4(0, v15, 4, 1, 2, 3);
            v17 = v_select32x4(v16, v10, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v9, v_shuffle32x4(v9, v9, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), 0, 5, 2, 3));
            v18 = v_select32x4(v16, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11);
            v19 = rcpps(v17);
            v20 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v18);
            v22 = rcpps(v21);
            v23 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v24 = v_select32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v21);
            v25 = v_fmul32x4(v24, v24);
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v23 & ((v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v24)));
            v28 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v17, v20), v_select32x4(v_fcmp_olt32x4(0, v18), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v17, v20), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v18, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)), ~v15 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = v_shuffle64x2(v28, v28, 1, 2);
            v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v29)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v31 = fmodf(v30 + as_f32((uint32_t)v29), 6.2831855f);
            v32 = as_f32((uint32_t)v31) - v30;
            v33 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32));
            v34 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v29)), v29, v33), v33);
            v35 = *(uint128_t *)((void *)v3 + 112);
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v37 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v36, v36, 1, 3)), 0x4200000042000000, v_fneg32x4(v35)), local_88);
            v38 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)((void *)v3 + 96)), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)((void *)v3 + 64)), 0, 0, 1, 2, 7);
            v40 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)((void *)v3 + 80)), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v39, v40, 0, 2, 4, 6), v_shuffle32x4(v39, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v38, v34, 0, 2, 4, 6), v_shuffle32x4(v38, v34, 1, 3, 5, 7));
            *(uint128_t *)((void *)a1 + 1344) = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v41, v42, 0, 2, 4, 6), v_shuffle32x4(v41, v42, 1, 3, 5, 7)), v34, 0, 1, 2, 4);
            a1->f0x534_32 = 3;
        }
    }
    return;
}

int32_t sub_1446bd730(struct class_1466652d0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v12, v13;
    struct s_1446bd730_32 *v2;
    void *v6, *v11;
    struct s_1446bd730_33 *v7;
    struct s_1446bd730_34 *v10;

    v1 = a1->f0x140_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) != 0 ? 0 : v3 * v2->f0x8_32 + v2->f0x0_64);
    v7 = (struct s_1446bd730_33 *)sub_144eb3780(*(uint32_u *)(v6 + 156));
    v8 = (uint32_t)sub_140bd2f00(v7->f0x8_64, v7->f0xf40_32);
    if (v8 == 0) {
        return 0xffffffff;
    }
    v9 = 0;
    for (;;) {
        v10 = (struct s_1446bd730_34 *)sub_144ed5b60(v7->f0x8_64, v7->f0xf40_32, v9);
        if (v10 == NULL || *(uint32_u *)(v10->f0x10_64 + 52) != 4) goto continue_b6;
        v11 = (void *)sub_1450e1790(v6, v9);
        if ((uint32_t)sub_1402176e0(v11, a1->f0x31c_32) != 0) goto continue_b6;
        if ((uint8_t)sub_1446bca20(v10->f0x3c_32, v10->f0x40_64, a2) != 0) {
            v12 = v9;
            break;
        }
    continue_b6:
        v13 = v9 + 1;
        if (v8 == v13) {
            v12 = 0xffffffff;
            break;
        }
        v9 = v13;
    }
    return v12;
}
