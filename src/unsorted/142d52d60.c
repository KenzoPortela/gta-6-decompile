#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d52d60.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1406d1370.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/14109dfe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/145226d60.h"
#include "unsorted/1452e9040.h"
#include "unsorted/1459d6cd0.h"

void sub_142d52d60(uint8_t a1)
{
    struct s_142d52d60_32 *v1;
    struct s_142d52d60_33 *v2;
    bool v3;
    uint64_t v4, v6, v18, v22, v23, v25, v26, v36, v41, v56, v57, v61, v62, v64, v65, v75, v80, v83, v84,
        v85;
    struct s_1406d1370_0 *v5;
    v256_t v7, v8, v9, v12, v13, v20, v21, v24, v28, v29, v30, v31, v32, v34, v37, v38, v44, v45, v46,
        v50, v51, v59, v60, v63, v67, v68, v69, v70, v71, v73, v76;
    uint8_t v10, v39, v47, v78;
    int32_t v11, v49;
    uint16_t v14, v15, v16, v17, v52, v53, v54, v55;
    void *v19, *v27, *v35, *v43, *v58, *v66, *v74, *v81;
    uint128_t v33, v72;
    struct s_142d52d60_34 *v40;
    uint32_t v42, v48, v82;
    struct s_14047eb00_1 *v77;
    struct s_142d52d60_35 *v79;
    uint64_t local_668;
    uint64_t local_660;
    uint64_t local_658;
    uint64_t local_650;
    uint8_t local_648[196];
    uint8_t local_584[92];
    uint8_t local_528[16];
    uint8_t local_518[160];
    uint8_t local_478[196];
    uint8_t local_3b4[92];
    uint8_t local_358[16];
    uint8_t local_348[177];
    uint8_t local_288[196];
    uint8_t local_1c4[92];
    uint8_t local_168[16];
    uint8_t local_158[168];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142d52d60_33 *)sub_14109dfe0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_145226d60(v2->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1450a0e20(v1, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_1450a0e20(v2, 0) != 0) {
        return;
    }
    v3 = a1 != 0;
    v4 = v3 ? (uint64_t)&g_147c32080 : (uint64_t)&g_147c3207c;
    if ((uint8_t)sub_1452e9040(*(uint32_u *)v4) == 0) {
        return;
    }
    sub_1407d1e30(local_648);
    *(uint8_t *)&local_648[25] = 0;
    *(uint8_t *)&local_648[17] = 1;
    *(uint8_t *)&local_648[132] = *(uint8_t *)&local_648[132] | 1;
    v5 = *(ptr_u *)&g_14ab739c0;
    *(uint32_u *)&local_648[140] = 1;
    v6 = sub_1406d1370(v5);
    if (v6 != 0) {
        local_668 = v6;
        sub_1459d6cd0(local_478);
        v7 = *(v256_u *)&local_648[64];
        v8 = *(v256_u *)local_648;
        v9 = *(v256_u *)&local_648[96];
        v10 = *(uint8_t *)&local_648[128];
        v11 = *(uint32_u *)&local_584[16];
        *(v256_u *)&local_478[32] = *(v256_u *)&local_648[32];
        *(v256_u *)&local_478[64] = v7;
        v12 = *(v256_u *)&local_648[136];
        v13 = *(v256_u *)&local_648[164];
        *(v256_u *)local_478 = v8;
        *(v256_u *)&local_478[96] = v9;
        *(uint8_t *)&local_478[128] = v10;
        *(uint32_u *)&local_478[132] = *(uint32_u *)&local_648[132];
        *(v256_u *)&local_478[136] = v12;
        *(v256_u *)&local_478[164] = v13;
        *(uint32_u *)&local_3b4[16] = v11;
        if (v11 != 0) {
            memcpy(local_3b4, local_584, (int64_t)v11 << 2);
        }
        v14 = *(uint16_u *)&local_3b4[28];
        v15 = *(uint16_u *)&local_584[28];
        if (v14 == v15 || *(uint16_u *)&local_3b4[30] == 0) {
            v16 = v14;
            v17 = v15;
        } else {
            v18 = *(uint64_u *)&local_3b4[20];
            if (v18 == 0) {
                v16 = v14;
                v17 = v15;
            } else {
                sub_144d9c130(v18);
                v16 = *(uint16_u *)&local_3b4[28];
                v17 = *(uint16_u *)&local_584[28];
            }
        }
        if (v16 != v17) {
            *(uint16_u *)&local_3b4[28] = v17;
            *(uint16_u *)&local_3b4[30] = v17;
            if (v17 == 0) {
                *(uint64_u *)&local_3b4[20] = 0;
                goto L_b27;
            }
            v19 = (void *)sub_144d9c140(4, (uint32_t)v17 << 2);
            v20 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v21 = v_eq32x8(v20, v20);
            v22 = (uint64_t)v17 + 0x3fffffffffffffff;
            v23 = v22 & 0x3fffffffffffffff;
            v24 = or256(v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v25 = 0;
            v26 = 0;
            do {
                v27 = v19 + v25;
                v28 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
                v29 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v27 + 24), (uint128_t)((uint64_t)v27 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v27 + 16), (uint128_t)((uint64_t)v27 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v27 + 8), (uint128_t)((uint64_t)v27 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)((uint64_t)v27 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v21);
                v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
                v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v21);
                v33 = (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30)));
                v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v19,   v26,   0,   trunc128_256(v34),   0,   extract128_256(v34, 128));
                v26 = v26 + 8;
                v25 = v25 + 32;
            } while (v23 - ((uint32_t)v22 & 7) + 8 != v26);
            *(ptr_u *)&local_3b4[20] = v19;
            v17 = *(uint16_u *)&local_3b4[28];
        } else {
            v19 = *(ptr_u *)&local_3b4[20];
        }
        if (v17 != 0) {
            v35 = *(ptr_u *)&local_584[20];
            v36 = 0;
            do {
                *(uint32_u *)(v19 + v36) = *(uint32_u *)(v35 + v36);
                v36 = v36 + 4;
            } while ((uint32_t)v17 << 2 != v36);
        }
    L_b27:
        v37 = *(v256_u *)&local_584[60];
        v38 = *(v256_u *)&local_584[36];
        local_650 = (uint64_t)local_358;
        local_658 = (uint64_t)local_528;
        *(v256_u *)&local_3b4[60] = v37;
        *(v256_u *)&local_3b4[36] = v38;
        sub_14047eb00(local_358, local_528);
        memcpy(local_348, local_518, 157);
        *(ptr_u *)&local_348[160] = v1;
        v39 = v2->f0x30_8;
        v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3));
        v41 = v40->f0x8_32;
        v42 = (uint32_t)(((uint64_t)v2 - v40->f0x0_64) / v41) & 0x1ffff;
        *(uint32_u *)&local_478[56] = (((uint32_t)v39 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000);
        v43 = (void *)local_668;
        *(uint32_u *)local_348 = 0xcf76689c;
        *(uint8_t *)&local_348[176] = 0;
        VCALL(v43, 2)(v43, local_478, v40, v41);
        sub_1459d6cd0(local_288);
        v44 = *(v256_u *)&local_648[32];
        v45 = *(v256_u *)&local_648[64];
        v46 = *(v256_u *)&local_648[96];
        v47 = *(uint8_t *)&local_648[128];
        v48 = *(uint32_u *)&local_648[132];
        v49 = *(uint32_u *)&local_584[16];
        *(v256_u *)local_288 = *(v256_u *)local_648;
        *(v256_u *)&local_288[32] = v44;
        v50 = *(v256_u *)&local_648[136];
        v51 = *(v256_u *)&local_648[164];
        *(v256_u *)&local_288[64] = v45;
        *(v256_u *)&local_288[96] = v46;
        *(uint8_t *)&local_288[128] = v47;
        *(uint32_u *)&local_288[132] = v48;
        *(v256_u *)&local_288[136] = v50;
        *(v256_u *)&local_288[164] = v51;
        *(uint32_u *)&local_1c4[16] = v49;
        if (v49 != 0) {
            memcpy(local_1c4, local_584, (int64_t)v49 << 2);
        }
        v52 = *(uint16_u *)&local_1c4[28];
        v53 = *(uint16_u *)&local_584[28];
        if (v52 == v53 || *(uint16_u *)&local_1c4[30] == 0) {
            v54 = v52;
            v55 = v53;
        } else {
            v56 = *(uint64_u *)&local_1c4[20];
            if (v56 == 0) {
                v54 = v52;
                v55 = v53;
            } else {
                sub_144d9c130(v56);
                v54 = *(uint16_u *)&local_1c4[28];
                v55 = *(uint16_u *)&local_584[28];
            }
        }
        if (v54 != v55) {
            *(uint16_u *)&local_1c4[28] = v55;
            *(uint16_u *)&local_1c4[30] = v55;
            if (v55 == 0) {
                *(uint64_u *)&local_1c4[20] = 0;
                v57 = (uint64_t)local_518;
                goto L_b44;
            }
            local_660 = (uint64_t)local_518;
            v58 = (void *)sub_144d9c140(4, (uint32_t)v55 << 2);
            v59 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v60 = v_eq32x8(v59, v59);
            v61 = (uint64_t)v55 + 0x3fffffffffffffff;
            v62 = v61 & 0x3fffffffffffffff;
            v63 = or256(v_shuffle64x4(zext256_64(v62), zext256_64(v62), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v64 = 0;
            v65 = 0;
            do {
                v66 = v58 + v64;
                v67 = v_shuffle64x4(zext256_64(v65), zext256_64(v65), 0, 0, 0, 0);
                v68 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v66 + 24), (uint128_t)((uint64_t)v66 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v66 + 16), (uint128_t)((uint64_t)v66 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v66 + 8), (uint128_t)((uint64_t)v66 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v66, (uint128_t)((uint64_t)v66 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v69 = xor256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), v60);
                v70 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v67, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v63)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v67, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v63)));
                v71 = xor256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), v60);
                v72 = (((uint128_t)v_truncsats32to16x4(extract128_256(v71, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v71))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v69, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v69)));
                v73 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v72, v72, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v58,   v65,   0,   trunc128_256(v73),   0,   extract128_256(v73, 128));
                v65 = v65 + 8;
                v64 = v64 + 32;
            } while (v62 - ((uint32_t)v61 & 7) + 8 != v65);
            *(ptr_u *)&local_1c4[20] = v58;
            v55 = *(uint16_u *)&local_1c4[28];
            v57 = local_660;
        } else {
            v58 = *(ptr_u *)&local_1c4[20];
            v57 = (uint64_t)local_518;
        }
        if (v55 != 0) {
            v74 = *(ptr_u *)&local_584[20];
            v75 = 0;
            do {
                *(uint32_u *)(v58 + v75) = *(uint32_u *)(v74 + v75);
                v75 = v75 + 4;
            } while ((uint32_t)v55 << 2 != v75);
        }
    L_b44:
        v76 = *(v256_u *)&local_584[36];
        v77 = (struct s_14047eb00_1 *)local_658;
        *(v256_u *)&local_1c4[60] = *(v256_u *)&local_584[60];
        *(v256_u *)&local_1c4[36] = v76;
        sub_14047eb00(local_168, v77);
        memcpy(local_158, v57, 157);
        *(ptr_u *)&local_158[160] = v2;
        v78 = v1->f0x30_8;
        v79 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v78 << 3));
        v80 = v79->f0x8_32;
        v81 = (void *)local_668;
        v82 = (uint32_t)(((uint64_t)v1 - v79->f0x0_64) / v80) & 0x1ffff;
        *(uint32_u *)&local_288[56] = (((uint32_t)v78 & 0x1f) << 17) | v82 | ((*(uint32_u *)(v79->f0x28_64 + ((uint64_t)v82 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)local_158 = v3 ? (uint32_t)0x39e15144 : 0xcf76689c;
        VCALL(v81, 2)(v81, local_288, v79, v80);
        if ((uint32_t)sub_140364880(v81 + 16) != 0) {
            *(uint32_u *)v4 = *(uint32_u *)(v3 ? (uint64_t)&g_14a94b3a4 : (uint64_t)&g_14a94b3a0) + *(uint32_u *)&g_14abbef40;
        }
        sub_1403c9020(local_168);
        if (*(uint16_u *)&local_1c4[30] != 0) {
            v83 = *(uint64_u *)&local_1c4[20];
            if (v83 != 0) {
                sub_144d9c130(v83);
            }
        }
        sub_1403c9020(local_650);
        if (*(uint16_u *)&local_3b4[30] != 0) {
            v84 = *(uint64_u *)&local_3b4[20];
            if (v84 != 0) {
                sub_144d9c130(v84);
            }
        }
    }
    sub_1403c9020(local_528);
    if (*(uint16_u *)&local_584[30] != 0) {
        v85 = *(uint64_u *)&local_584[20];
        if (v85 != 0) {
            sub_144d9c130(v85);
        }
    }
    return;
}
