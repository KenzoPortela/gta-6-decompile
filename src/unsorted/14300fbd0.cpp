#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14300fbd0.h"
#include "unsorted/140164330.h"
#include "unsorted/141994630.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/1457f1810.h"

void class_1463b72c0::vf2()
{
    struct class_1463b72c0 *v1;
    uint16_t v2, v21, v40, v97, v99, v102, v104;
    uint64_t v3, v6, v7, v9, v10, v20, v22, v25, v26, v28, v29, v39, v41, v44, v45, v47, v48, v58, v62,
        v63, v64, v65, v66, v67, v78, v81, v82, v84, v86, v87, v93, v95, v98, v101, v103, v106;
    v256_t v4, v5, v8, v12, v13, v14, v15, v16, v23, v24, v27, v31, v32, v33, v34, v35, v42, v43, v46,
        v50, v51, v52, v53, v54, v59, v74, v75, v77, v79, v80, v83, v85, v88, v89, v107, v108;
    void *v11, *v19, *v30, *v38, *v49, *v57, *v72, *v100, *v105;
    uint128_t v17, v18, v36, v37, v55, v56, v73, v76;
    uint32_t v60, v61, v68, v69, v70, v71, v90, v92, v94;
    struct s_14300fbd0_32 *v91;
    struct s_14300fbd0_33 *v96;
    uint64_t local_a0;

    v1 = (struct class_1463b72c0 *)sub_144f97130(1360);
    if (v1 == NULL) {
        return;
    }
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    local_a0 = (uint64_t)v1;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v1->f0x10_16 = v2;
        v1->f0x12_16 = v2;
        v3 = sub_144d9c140(4, (uint64_t)v2 << 3);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v2 + 0x1fffffffffffffff;
        v7 = v6 & 0x1fffffffffffffff;
        v8 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        do {
            v11 = (void *)(v3 + v9);
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 48), (uint128_t)((uint64_t)v11 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 32), (uint128_t)((uint64_t)v11 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v5);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v5);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            if (((uint8_t)v17 & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3)) = 0;
            }
            v18 = v_shuffle32x4(v17, v17, 0, 2, 1, 3);
            if (((uint8_t)(v18 >> 16) & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3) + 8) = 0;
            }
            if (((uint8_t)(v18 >> 32) & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3) + 16) = 0;
            }
            if (((uint8_t)(v18 >> 48) & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3) + 24) = 0;
            }
            if (((uint8_t)(v18 >> 64) & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3) + 32) = 0;
            }
            if (((uint8_t)(v18 >> 80) & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3) + 40) = 0;
            }
            if (((uint8_t)(v18 >> 96) & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3) + 48) = 0;
            }
            if (((uint8_t)(v18 >> 112) & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3) + 56) = 0;
            }
            v10 = v10 + 8;
            v9 = v9 + 64;
        } while (v7 - ((uint32_t)v6 & 7) + 8 != v10);
        v1->f0x8_64 = v3;
        v19 = (void *)this->f0x8_64;
        v20 = 0;
        do {
            *(uint64_u *)(v3 + v20) = *(uint64_u *)(((char *)(v19)) + v20);
            v20 = v20 + 8;
        } while ((uint32_t)v2 << 3 != v20);
    }
    v1->vt = ((struct class_1463b72c0_vtbl *)((void *)&g_1463b72c0));
    memcpy(((char *)((void *)v1)) + 24, ((char *)((void *)this)) + 24, 1040);
    v1->f0x428_64 = sub_144fb5bf0(((void *)(this->f0x428_64)), 0xffffffff);
    *(uint128_u *)(((char *)((void *)v1)) + 1072) = *(uint128_u *)(((char *)((void *)this)) + 1072);
    v1->f0x440_64 = this->f0x440_64;
    v1->f0x448_32 = this->f0x448_32;
    v1->f0x450_64 = 0;
    v1->f0x458_32 = 0;
    v21 = this->f0x458_16;
    if (v21 != 0) {
        v1->f0x458_16 = v21;
        v1->f0x45a_16 = v21;
        v22 = sub_144d9c140(4, (uint64_t)v21 << 3);
        v23 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v24 = v_eq32x8(v23, v23);
        v25 = (uint64_t)v21 + 0x1fffffffffffffff;
        v26 = v25 & 0x1fffffffffffffff;
        v27 = or256(v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = 0;
        v29 = 0;
        do {
            v30 = (void *)(v22 + v28);
            v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
            v32 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 48), (uint128_t)((uint64_t)v30 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v30 + 32), (uint128_t)((uint64_t)v30 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 16), (uint128_t)((uint64_t)v30 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)((uint64_t)v30 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v24);
            v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)));
            v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v24);
            v36 = (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33)));
            if (((uint8_t)v36 & 1) != 0) {
                *(uint32_u *)(v22 + (v29 << 3)) = 0;
            }
            v37 = v_shuffle32x4(v36, v36, 0, 2, 1, 3);
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint32_u *)(v22 + (v29 << 3) + 8) = 0;
            }
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                *(uint32_u *)(v22 + (v29 << 3) + 16) = 0;
            }
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                *(uint32_u *)(v22 + (v29 << 3) + 24) = 0;
            }
            if (((uint8_t)(v37 >> 64) & 1) != 0) {
                *(uint32_u *)(v22 + (v29 << 3) + 32) = 0;
            }
            if (((uint8_t)(v37 >> 80) & 1) != 0) {
                *(uint32_u *)(v22 + (v29 << 3) + 40) = 0;
            }
            if (((uint8_t)(v37 >> 96) & 1) != 0) {
                *(uint32_u *)(v22 + (v29 << 3) + 48) = 0;
            }
            if (((uint8_t)(v37 >> 112) & 1) != 0) {
                *(uint32_u *)(v22 + (v29 << 3) + 56) = 0;
            }
            v29 = v29 + 8;
            v28 = v28 + 64;
        } while (v26 - ((uint32_t)v25 & 7) + 8 != v29);
        v1->f0x450_64 = v22;
        v38 = (void *)this->f0x450_64;
        v39 = 0;
        do {
            *(uint64_u *)(v22 + v39) = *(uint64_u *)(((char *)(v38)) + v39);
            v39 = v39 + 8;
        } while ((uint32_t)v21 << 3 != v39);
    }
    v1->f0x460_64 = 0;
    v1->f0x468_32 = 0;
    v40 = this->f0x468_16;
    if (v40 != 0) {
        v1->f0x468_16 = v40;
        v1->f0x46a_16 = v40;
        v41 = sub_144d9c140(4, (uint64_t)v40 << 3);
        v42 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v43 = v_eq32x8(v42, v42);
        v44 = (uint64_t)v40 + 0x1fffffffffffffff;
        v45 = v44 & 0x1fffffffffffffff;
        v46 = or256(v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v47 = 0;
        v48 = 0;
        do {
            v49 = (void *)(v41 + v47);
            v50 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
            v51 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 48), (uint128_t)((uint64_t)v49 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v49 + 32), (uint128_t)((uint64_t)v49 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 16), (uint128_t)((uint64_t)v49 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)((uint64_t)v49 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v52 = xor256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), v43);
            v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)));
            v54 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v43);
            v55 = (((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52)));
            if (((uint8_t)v55 & 1) != 0) {
                *(uint32_u *)(v41 + (v48 << 3)) = 0;
            }
            v56 = v_shuffle32x4(v55, v55, 0, 2, 1, 3);
            if (((uint8_t)(v56 >> 16) & 1) != 0) {
                *(uint32_u *)(v41 + (v48 << 3) + 8) = 0;
            }
            if (((uint8_t)(v56 >> 32) & 1) != 0) {
                *(uint32_u *)(v41 + (v48 << 3) + 16) = 0;
            }
            if (((uint8_t)(v56 >> 48) & 1) != 0) {
                *(uint32_u *)(v41 + (v48 << 3) + 24) = 0;
            }
            if (((uint8_t)(v56 >> 64) & 1) != 0) {
                *(uint32_u *)(v41 + (v48 << 3) + 32) = 0;
            }
            if (((uint8_t)(v56 >> 80) & 1) != 0) {
                *(uint32_u *)(v41 + (v48 << 3) + 40) = 0;
            }
            if (((uint8_t)(v56 >> 96) & 1) != 0) {
                *(uint32_u *)(v41 + (v48 << 3) + 48) = 0;
            }
            if (((uint8_t)(v56 >> 112) & 1) != 0) {
                *(uint32_u *)(v41 + (v48 << 3) + 56) = 0;
            }
            v48 = v48 + 8;
            v47 = v47 + 64;
        } while (v45 - ((uint32_t)v44 & 7) + 8 != v48);
        v1->f0x460_64 = v41;
        v57 = (void *)this->f0x460_64;
        v58 = 0;
        do {
            *(uint64_u *)(v41 + v58) = *(uint64_u *)(((char *)(v57)) + v58);
            v58 = v58 + 8;
        } while ((uint32_t)v40 << 3 != v58);
    }
    v1->f0x4b0_32 = this->f0x4b0_32;
    v59 = *(v256_u *)(((char *)((void *)this)) + 1136);
    *(v256_u *)(((char *)((void *)v1)) + 1168) = *(v256_u *)(((char *)((void *)this)) + 1168);
    *(v256_u *)(((char *)((void *)v1)) + 1136) = v59;
    *(v256_u *)(((char *)((void *)v1)) + 1208) = *(v256_u *)(((char *)((void *)this)) + 1208);
    v1->f0x4d8_64 = 0;
    v1->f0x4e0_32 = 0;
    sub_1457f1f50(((struct s_140123730_33 *)(((char *)((void *)v1)) + 1240)), ((struct s_140040120_33 *)(((char *)((void *)this)) + 1240)));
    *(uint128_u *)&v1->f0x4e8_32 = 0;
    v60 = this->f0x4ec_32;
    if (v60 == 0) {
        v61 = 0;
    } else {
        v62 = mulhi_u64((uint64_t)v60 * 100 + 74, 0x369d0369d0369d1) - 1;
        v63 = (v62 >> 1) | v62;
        v64 = (v63 >> 2) | v63;
        v65 = (v64 >> 4) | v64;
        v66 = (v65 >> 8) | v65;
        v67 = (v66 >> 16) | v66;
        v68 = (uint32_t)(v67 >> 32) | (uint32_t)v67;
        v69 = v68 + 1;
        if (v68 == -1) {
            v70 = v60;
        } else {
            local_a0 = (uint64_t)&v1->f0x4e8_32;
            v71 = v69 > 32 ? v69 : 32;
            v72 = (void *)sub_144d9c140(8, ((uint64_t)v71 << 4) + ((uint64_t)v71 << 5));
            v1->f0x4f0_64 = (uint64_t)v72;
            if (v72 == NULL) {
                __trap("bp");
            }
            v73 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v74 = zext256_64((uint64_t)v71 - 1);
            v75 = v_shuffle64x4(v74, v74, 0, 0, 0, 0);
            v1->f0x4e8_32 = v71;
            v76 = trunc128_256(v75) ^ u128(0x8000000000000000, 0x8000000000000000);
            v77 = xor256(v75, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v78 = 0;
            do {
                v79 = v_shuffle64x4(zext256_64(v78), zext256_64(v78), 0, 0, 0, 0);
                v80 = or256(v79, v256(0x3, 0x2, 0x1, 0x0));
                v81 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v80) ^ u128(0x8000000000000000, 0x8000000000000000), v76));
                v82 = v_truncsats32to16x4((((uint128_t)v81 << 64) | v81) ^ v73);
                if (((uint8_t)v82 & 1) != 0) {
                    *(uint32_u *)v72 = 0;
                }
                if (((uint8_t)(v82 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v72)) + 48) = 0;
                }
                v83 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v80, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v77)));
                v84 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128) ^ v73);
                if (((uint8_t)v84 & 1) != 0) {
                    *(uint32_u *)(((char *)(v72)) + 96) = 0;
                }
                if (((uint8_t)(v84 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v72)) + 144) = 0;
                }
                v85 = or256(v79, v256(0x7, 0x6, 0x5, 0x4));
                v86 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v85) ^ u128(0x8000000000000000, 0x8000000000000000), v76));
                v87 = v_truncsats32to16x4((((uint128_t)v86 << 64) | v86) ^ v73);
                if (((uint8_t)(v87 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v72)) + 192) = 0;
                }
                if (((uint8_t)(v87 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v72)) + 240) = 0;
                }
                v88 = v_sgt64x4(xor256(v85, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v77);
                v89 = concat256_128(v_truncsats32to16x8(v88), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), 128) ^ v73) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v72)) + 288) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v88, v88, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v73) >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v72)) + 336) = 0;
                }
                v78 = v78 + 8;
                v72 = ((char *)(v72)) + 384;
            } while ((((uint64_t)v71 + 7) & 0xfffffffffffffff8) != v78);
            v90 = this->f0x4ec_32;
            if (v90 == 0) {
                v61 = 0;
                goto L_b106;
            }
            v70 = v90;
        }
        v91 = (struct s_14300fbd0_32 *)this->f0x4f0_64;
        do {
            v92 = v91->f0x0_32;
            if (v92 == 0) goto continue_b103;
            v93 = v1->f0x4f0_64;
            v94 = v1->f0x4e8_32 - 1;
            v95 = v94 & v92;
            v96 = (struct s_14300fbd0_33 *)(v93 + v95 * 48);
            if (v96->f0x0_32 != 0) {
                do {
                    v95 = ((uint32_t)((v95 * 48 + (v93 + 48) - v93) >> 4) * 0xaaaaaaab) & v94;
                    v96 = (struct s_14300fbd0_33 *)(v93 + v95 * 48);
                } while (v96->f0x0_32 != 0);
            }
            v96->f0x0_32 = v92;
            v96->f0x8_32 = v91->f0x8_32;
            v96->f0x10_64 = 0;
            v96->f0x18_32 = 0;
            v97 = v91->f0x18_16;
            if (v97 != 0) {
                v96->f0x18_16 = v97;
                v96->f0x1a_16 = v97;
                v98 = sub_144d9c140(4, (uint32_t)v97 << 2);
                v96->f0x10_64 = v98;
                v99 = v96->f0x18_16;
                if (v99 != 0) {
                    v100 = (void *)v91->f0x10_64;
                    v101 = 0;
                    do {
                        *(uint32_u *)(v98 + v101) = *(uint32_u *)(((char *)(v100)) + v101);
                        v101 = v101 + 4;
                    } while ((uint32_t)v99 << 2 != v101);
                }
            }
            v96->f0x20_64 = 0;
            v96->f0x28_32 = 0;
            v102 = v91->f0x28_16;
            if (v102 != 0) {
                v96->f0x28_16 = v102;
                v96->f0x2a_16 = v102;
                v103 = sub_144d9c140(4, (uint32_t)v102 << 2);
                v96->f0x20_64 = v103;
                v104 = v96->f0x28_16;
                if (v104 != 0) {
                    v105 = (void *)v91->f0x20_64;
                    v106 = 0;
                    do {
                        *(uint32_u *)(v103 + v106) = *(uint32_u *)(((char *)(v105)) + v106);
                        v106 = v106 + 4;
                    } while ((uint32_t)v104 << 2 != v106);
                }
            }
            v70 = v70 - 1;
        continue_b103:
            v91 = ((struct s_141994630_33 *)(((char *)((void *)v91)) + 48));
        } while (v70 != 0);
        v61 = this->f0x4ec_32;
    }
L_b106:
    v1->f0x4ec_32 = v61;
    v107 = *(v256_u *)(((char *)((void *)this)) + 1272);
    v108 = *(v256_u *)(((char *)((void *)this)) + 1328);
    *(v256_u *)(((char *)((void *)v1)) + 1304) = *(v256_u *)(((char *)((void *)this)) + 1304);
    *(v256_u *)(((char *)((void *)v1)) + 1272) = v107;
    *(v256_u *)(((char *)((void *)v1)) + 1328) = v108;
    return;
}
