#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db2cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/140196e10.h"
#include "unsorted/14094d340.h"
#include "unsorted/141d4c420.h"
#include "unsorted/141d55530.h"
#include "unsorted/1427c0400.h"
#include "unsorted/1427cc380.h"
#include "unsorted/142b7f010.h"
#include "unsorted/142d756f0.h"
#include "unsorted/142d75730.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/1439ad7f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458323f0.h"
#include "unsorted/14586a540.h"
#include "unsorted/145963b60.h"
#include "unsorted/145969750.h"
#include "unsorted/1459d39c0.h"
#include "unsorted/145a2bf90.h"
#include "unsorted/145a654b0.h"
#include "unsorted/145a78d60.h"
#include "unsorted/145ab56b0.h"
#include "unsorted/145b4c200.h"
#include "unsorted/145ba7050.h"
#include "unsorted/145bbddc0.h"
#include "unsorted/145bd4a70.h"
#include "unsorted/145bd8bd0.h"
#include "unsorted/145c316f0.h"
#include "unsorted/145c39fe0.h"
#include "unsorted/145c475c0.h"
#include "unsorted/145c56e20.h"
#include "unsorted/145ccc100.h"
#include "unsorted/145d5dc40.h"
#include "unsorted/145d5e710.h"
#include "unsorted/145d8c650.h"
#include "unsorted/145d9a8a0.h"
#include "unsorted/145da2380.h"
#include "unsorted/145ebf080.h"
#include "unsorted/145ecb0e0.h"
#include "unsorted/145ecb1b0.h"
#include "unsorted/145ecb1e0.h"
#include "unsorted/145ef43d0.h"
#include "unsorted/145ef4bd0.h"
#include "unsorted/145ef6ff0.h"
#include "unsorted/145efc770.h"
#include "unsorted/145efc870.h"
#include "unsorted/145f02ed0.h"

void sub_142db2cc0(void)
{
    uint128_t xmm10;
    uint32_t v1, v2, v4, v74, v76;
    void *v3, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v43, *v44, *v45, *v46,
        *v75, *v77;
    uint64_t v5, v8, v9, v12, v13;
    v256_t v6, v7, v10, v11, v41, v42, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;

    sub_145d8c650();
    sub_1427c0400();
    sub_145a2bf90();
    sub_145ccc100();
    sub_1435b85c0();
    sub_1435b8770();
    sub_145d5dc40();
    sub_1427cc700();
    sub_145d5e710();
    sub_145ef6ff0();
    sub_141d4c420();
    sub_145ef4bd0();
    sub_145832930();
    sub_145963b60();
    sub_145c475c0();
    sub_145bbddc0();
    sub_145969750();
    sub_145d9a8a0();
    sub_145c316f0();
    sub_1439ad7f0();
    sub_1459d39c0();
    sub_145a78d60();
    sub_145ef43d0();
    sub_145ebf080();
    sub_145bd4a70();
    sub_145efc770();
    sub_145bd8bd0();
    sub_145a654b0();
    sub_145efc870();
    sub_145c39fe0();
    sub_145ab56b0();
    sub_145b4c200();
    sub_145ecb0e0();
    sub_145ecb1b0();
    sub_145ecb1e0();
    sub_145c56e20();
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    v2 = *(uint32_u *)&g_147c331c4;
    local_1b8 = v1;
    if (v2 >= v1) {
        v3 = *(ptr_u *)&g_147c331c8;
    } else {
        if (*(uint32_u *)&g_147c331c0 < v1) {
            sub_145ba7050(&g_147c331c0, v1);
            v4 = *(uint32_u *)&g_147c331c4;
        } else {
            v4 = v2;
        }
        v3 = *(ptr_u *)&g_147c331c8;
        if (v4 != v1) {
            local_f0 = (uint64_t)v3;
            v5 = v4;
            v6 = concat256_128(__clobbered_ymm10h, xmm10);
            v7 = v_eq32x8(v6, v6);
            v8 = v1 - v5;
            v9 = (v8 + 31) & 0xffffffffffffffe0;
            local_f8 = v9;
            v10 = zext256_64(v8 - 1);
            v11 = xor256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v12 = 0;
            do {
                v13 = (uint64_t)v3 + v5 + v12;
                v14 = (void *)(v13 + 3);
                v15 = (void *)(v13 + 8);
                v16 = (void *)(v13 + 2);
                v17 = (void *)(v13 + 9);
                v18 = (void *)(v13 + 1);
                v19 = (void *)(v13 + 6);
                v20 = (void *)(v13 + 7);
                v21 = (void *)(v13 + 4);
                v22 = (void *)(v13 + 5);
                v23 = (void *)(v13 + 10);
                v24 = (void *)(v13 + 11);
                v25 = (void *)(v13 + 13);
                local_100 = (uint64_t)v15;
                local_108 = (uint64_t)v17;
                local_1b0 = (uint64_t)v14;
                local_1a8 = (uint64_t)v20;
                local_198 = (uint64_t)v24;
                local_1a0 = (uint64_t)v23;
                v26 = (void *)(v13 + 14);
                v27 = (void *)(v13 + 15);
                v28 = (void *)(v13 + 30);
                local_150 = (uint64_t)v27;
                local_160 = (uint64_t)v26;
                local_170 = (uint64_t)v25;
                v29 = (void *)(v13 + 17);
                v30 = (void *)(v13 + 12);
                v31 = (void *)(v13 + 19);
                local_178 = (uint64_t)v31;
                v32 = (void *)(v13 + 18);
                local_188 = (uint64_t)v32;
                v33 = (void *)(v13 + 16);
                v34 = (void *)(v13 + 23);
                local_140 = (uint64_t)v34;
                v35 = (void *)(v13 + 22);
                local_158 = (uint64_t)v35;
                v36 = (void *)(v13 + 21);
                local_180 = (uint64_t)v36;
                v37 = (void *)(v13 + 20);
                local_190 = (uint64_t)v37;
                v38 = (void *)(v13 + 27);
                local_120 = (uint64_t)v38;
                v39 = (void *)(v13 + 26);
                local_130 = (uint64_t)v39;
                v40 = (void *)(v13 + 25);
                local_148 = (uint64_t)v40;
                v41 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)(uint64_t)v34, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)(uint64_t)v36, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v31, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)(uint64_t)v29, 0, 2)), v256(0, 0, 0, 0))));
                v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
                v43 = (void *)(v13 + 24);
                local_168 = (uint64_t)v43;
                v44 = (void *)(v13 + 31);
                local_110 = (uint64_t)v44;
                local_118 = (uint64_t)v28;
                v45 = (void *)(v13 + 29);
                local_128 = (uint64_t)v45;
                v46 = (void *)(v13 + 28);
                local_138 = (uint64_t)v46;
                v47 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
                v48 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v44, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v45, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)(uint64_t)v38, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v40, 0, 2)), v256(0, 0, 0, 0))));
                v49 = v_shuffle64x4(v48, v48, 0, 2, 1, 3);
                v50 = concat256_128(v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v49, v49, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v42, v42, 0, 2, 1, 3))));
                v51 = v_shuffle64x4(v50, v50, 0, 2, 1, 3);
                v52 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)(uint64_t)v27, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)(uint64_t)v25, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v24, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v17, 0, 2)), v256(0, 0, 0, 0))));
                v53 = v_shuffle64x4(v52, v52, 0, 2, 1, 3);
                v54 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v14, 0, 2), v_shuffle64x2((uint128_t)v13, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))));
                v55 = v_shuffle64x4(v54, v54, 0, 2, 1, 3);
                v56 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, *(v256_u *)&g_145fc3ce0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, *(v256_u *)&g_145fc3d00), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
                v57 = v_shuffle64x4(v56, v56, 0, 2, 1, 3);
                v58 = concat256_128(v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v53, v53, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v55, v55, 0, 2, 1, 3))));
                v59 = v_shuffle64x4(v58, v58, 0, 2, 1, 3);
                v60 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v51, v51, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v59, v59, 0, 2, 1, 3)));
                v61 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
                v62 = v_shuffle64x4(v61, v61, 0, 2, 1, 3);
                v63 = concat256_128(v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v57, v57, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v62, v62, 0, 2, 1, 3))));
                v64 = v_shuffle64x4(v63, v63, 0, 2, 1, 3);
                v65 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, *(v256_u *)&g_145fc3ca0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, *(v256_u *)&g_145fc3cc0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
                v66 = v_shuffle64x4(v65, v65, 0, 2, 1, 3);
                v67 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, *(v256_u *)&g_145fc3c60), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, *(v256_u *)&g_145fc3c80), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
                v68 = v_shuffle64x4(v67, v67, 0, 2, 1, 3);
                v69 = concat256_128(v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v68, v68, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v66, v66, 0, 2, 1, 3))));
                v70 = v_shuffle64x4(v69, v69, 0, 2, 1, 3);
                v71 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v70, v70, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v64, v64, 0, 2, 1, 3)));
                v72 = and256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), v_shuffle64x4(v60, v60, 0, 2, 1, 3));
                if ((trunc8_256(v72) & 1) != 0) {
                    *(uint8_t *)v13 = 0;
                }
                v73 = v_shuffle64x4(v72, v72, 0, 2, 1, 3);
                if ((extract8_256(v73, 8) & 1) != 0) {
                    *(uint8_t *)v18 = 0;
                }
                if ((extract8_256(v73, 16) & 1) != 0) {
                    *(uint8_t *)v16 = 0;
                }
                if ((extract8_256(v73, 24) & 1) != 0) {
                    *(uint8_t *)v14 = 0;
                }
                if ((extract8_256(v73, 32) & 1) != 0) {
                    *(uint8_t *)v21 = 0;
                }
                if ((extract8_256(v73, 40) & 1) != 0) {
                    *(uint8_t *)v22 = 0;
                }
                if ((extract8_256(v73, 48) & 1) != 0) {
                    *(uint8_t *)v19 = 0;
                }
                if ((extract8_256(v73, 56) & 1) != 0) {
                    *(uint8_t *)v20 = 0;
                }
                if ((extract8_256(v73, 64) & 1) != 0) {
                    *(uint8_t *)v15 = 0;
                }
                if ((extract8_256(v73, 72) & 1) != 0) {
                    *(uint8_t *)v17 = 0;
                }
                if ((extract8_256(v73, 80) & 1) != 0) {
                    *(uint8_t *)v23 = 0;
                }
                if ((extract8_256(v73, 88) & 1) != 0) {
                    *(uint8_t *)v24 = 0;
                }
                if ((extract8_256(v73, 96) & 1) != 0) {
                    *(uint8_t *)v30 = 0;
                }
                if ((extract8_256(v73, 104) & 1) != 0) {
                    *(uint8_t *)v25 = 0;
                }
                if ((extract8_256(v73, 112) & 1) != 0) {
                    *(uint8_t *)v26 = 0;
                }
                if ((extract8_256(v73, 120) & 1) != 0) {
                    *(uint8_t *)v27 = 0;
                }
                if ((extract8_256(v73, 128) & 1) != 0) {
                    *(uint8_t *)v33 = 0;
                }
                if ((extract8_256(v73, 136) & 1) != 0) {
                    *(uint8_t *)v29 = 0;
                }
                if ((extract8_256(v73, 144) & 1) != 0) {
                    *(uint8_t *)v32 = 0;
                }
                if ((extract8_256(v73, 152) & 1) != 0) {
                    *(uint8_t *)v31 = 0;
                }
                if ((extract8_256(v73, 160) & 1) != 0) {
                    *(uint8_t *)v37 = 0;
                }
                if ((extract8_256(v73, 168) & 1) != 0) {
                    *(uint8_t *)v36 = 0;
                }
                if ((extract8_256(v73, 176) & 1) != 0) {
                    *(uint8_t *)v35 = 0;
                }
                if ((extract8_256(v73, 184) & 1) != 0) {
                    *(uint8_t *)v34 = 0;
                }
                if ((extract8_256(v73, 192) & 1) != 0) {
                    *(uint8_t *)v43 = 0;
                }
                if ((extract8_256(v73, 200) & 1) != 0) {
                    *(uint8_t *)v40 = 0;
                }
                if ((extract8_256(v73, 208) & 1) != 0) {
                    *(uint8_t *)v39 = 0;
                }
                if ((extract8_256(v73, 216) & 1) != 0) {
                    *(uint8_t *)v38 = 0;
                }
                if ((extract8_256(v73, 224) & 1) != 0) {
                    *(uint8_t *)v46 = 0;
                }
                if ((extract8_256(v73, 232) & 1) != 0) {
                    *(uint8_t *)v45 = 0;
                }
                if ((extract8_256(v73, 240) & 1) != 0) {
                    *(uint8_t *)v28 = 0;
                }
                if ((extract8_256(v73, 248) & 1) != 0) {
                    *(uint8_t *)v44 = 0;
                }
                v12 = v12 + 32;
            } while (v9 != v12);
        }
    }
    *(uint32_u *)&g_147c331c4 = v1;
    memset(v3, 0, v1);
    v74 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    if (*(uint32_u *)&g_147c331d4 >= v74) {
        v75 = *(ptr_u *)&g_147c331d8;
    } else if (*(uint32_u *)&g_147c331d0 >= v74) {
        v75 = *(ptr_u *)&g_147c331d8;
    } else {
        v75 = (void *)sub_144d9c140(1, v74);
        v76 = *(uint32_u *)&g_147c331d4;
        v77 = *(ptr_u *)&g_147c331d8;
        if (v76 != 0) {
            memcpy(v75, v77, v76);
        }
        if (v77 != NULL) {
            sub_144d9c130(v77);
        }
        *(ptr_u *)&g_147c331d8 = v75;
        *(uint32_u *)&g_147c331d0 = v74;
    }
    *(uint32_u *)&g_147c331d4 = v74;
    memset(v75, 0, v74);
    sub_145f02ed0();
    sub_142b7f010();
    sub_14586a540();
    sub_145da2380(); return;
}
