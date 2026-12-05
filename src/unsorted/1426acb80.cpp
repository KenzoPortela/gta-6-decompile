#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426acb80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401b3190.h"
#include "unsorted/140253860.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140458660.h"
#include "unsorted/140670e00.h"
#include "unsorted/1413329e0.h"
#include "unsorted/141332f10.h"
#include "unsorted/141dd2c50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145b7cdb0.h"

struct class_1462b0690 *class_1462b0690::vf0(uint32_t a2)
{
    uint128_t xmm4;
    uint128_t xmm5;
    uint128_t ymm5h;
    int32_t v1, v3, v80, v82;
    int64_t v2, v81;
    void *v4, *v71, *v83, *v148;
    uint128_t v5, v8, v9, v11, v12, v13, v14, v15, v16, v24, v28, v34, v36, v49, v53, v58, v69, v70, v84,
        v87, v88, v90, v91, v92, v93, v94, v95, v103, v107, v113, v115, v128, v132, v137;
    v256_t v6, v7, v20, v21, v22, v23, v29, v30, v32, v33, v35, v37, v38, v39, v40, v42, v43, v47, v48,
        v54, v56, v57, v59, v60, v61, v62, v64, v65, v66, v67, v85, v86, v99, v100, v101, v102, v108,
        v109, v111, v112, v114, v116, v117, v118, v119, v121, v122, v126, v127, v133, v135, v136, v138,
        v139, v140, v141, v143, v144, v145, v146;
    uint64_t v10, v17, v18, v19, v25, v26, v27, v31, v41, v44, v45, v46, v50, v51, v52, v55, v63, v68,
        v74, v78, v79, v89, v96, v97, v98, v104, v105, v106, v110, v120, v123, v124, v125, v129, v130,
        v131, v134, v142, v147;
    struct s_1452e2b10_0 *v72;
    uint32_t v73, v75;
    struct s_1426acb80_32 *v76, *v77;
    struct s_1452e2b10_0 *v149;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];

    this->vt = ((struct class_1462b0690_vtbl *)((void *)&g_1462b0690));
    this->f0x4678_64 = (uint64_t)&g_1462b06e0;
    v1 = this->f0x8cd4_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 0x4680 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 0x85cc) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x8cd4_32;
                xmm4 = __clobbered_xmm4;
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = v_eq32x4(xmm4, xmm4);
    v6 = concat256_128(ymm5h, xmm5);
    v7 = v_eq32x8(v6, v6);
    this->f0x8cd4_32 = 0;
    this->f0x7ec0_16 = 0;
    *(v256_u *)local_e8 = v256(0x10, 0x10, 0x10, 0x10);
    v8 = u128(0x1, 0x0);
    v9 = u128(0x3, 0x2);
    v10 = 0x3f70;
    v11 = u128(0x5, 0x4);
    v12 = u128(0x7, 0x6);
    v13 = u128(0xd, 0xc);
    v14 = u128(0xf, 0xe);
    v15 = u128(0x9, 0x8);
    v16 = u128(0xb, 0xa);
    do {
        v17 = v_truncsats32to16x4(v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v5);
        v19 = v_truncsats16to8x8(((uint128_t)v18 << 64) | v18);
        v20 = concat256_128(v9, v8);
        v21 = v_sub64x4(v20, v7);
        if (((uint8_t)v19 & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 30) = trunc16_256(v21);
        }
        if (((uint8_t)(v19 >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 28) = extract16_256(v21, 64);
        }
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = v_slt64x4(v22, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v24 = extract32_256(v_shuffle16x16(v23, v23, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v25 = v_truncsats32to16x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v25 << 64) | v25) >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 26) = extract16_256(v21, 128);
        }
        v26 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v22, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v5);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v27 << 64) | v27) >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 24) = extract16_256(v21, 192);
        }
        v28 = v11 ^ u128(0x8000000000000000, 0x8000000000000000);
        v29 = concat256_128(v12, v11);
        v30 = v_sub64x4(v29, v7);
        v31 = v_truncsats32to16x4(v_sgt64x2(v28, u128(0x8000000000000383, 0x8000000000000383)));
        v32 = zext256_128((((uint128_t)v31 << 64) | v31) ^ v5);
        v33 = concat256_128(v14, v13);
        v34 = v_truncsats32to16x8(v33);
        v35 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 22) = trunc16_256(v30);
        }
        v36 = v_slt64x2(v28, u128(0x8000000000000384, 0x8000000000000384));
        v37 = zext256_128(v_shuffle16x8(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6));
        v38 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v37, v37, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 20) = extract16_256(v30, 64);
        }
        v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v34);
        v40 = concat256_128(v34, v_truncsats32to16x8(xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v7)));
        v41 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128));
        if (((uint8_t)(v41 >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 18) = extract16_256(v30, 128);
        }
        if (((uint8_t)(v41 >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 16) = extract16_256(v30, 192);
        }
        v42 = concat256_128(v16, v15);
        v43 = v_sub64x4(v42, v7);
        v44 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v5);
        v46 = v_truncsats16to8x8(((uint128_t)v45 << 64) | v45);
        if (((uint8_t)(v46 >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 14) = trunc16_256(v43);
        }
        if (((uint8_t)(v46 >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 12) = extract16_256(v43, 64);
        }
        v47 = xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v48 = v_slt64x4(v47, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v49 = extract32_256(v_shuffle16x16(v48, v48, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v50 = v_truncsats32to16x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v50 << 64) | v50) >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 10) = extract16_256(v43, 128);
        }
        v51 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v47, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v52 = v_truncsats32to16x4((((uint128_t)v51 << 64) | v51) ^ v5);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v52 << 64) | v52) >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 8) = extract16_256(v43, 192);
        }
        v53 = v13 ^ u128(0x8000000000000000, 0x8000000000000000);
        v54 = v_sub64x4(v33, v7);
        v55 = v_truncsats32to16x4(v_sgt64x2(v53, u128(0x8000000000000383, 0x8000000000000383)));
        v56 = zext256_128((((uint128_t)v55 << 64) | v55) ^ v5);
        v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v34);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 6) = trunc16_256(v54);
        }
        v58 = v_slt64x2(v53, u128(0x8000000000000384, 0x8000000000000384));
        v59 = zext256_128(v_shuffle16x8(v58, v58, 0, 1, 2, 3, 4, 5, 4, 6));
        v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v34);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 4) = extract16_256(v54, 64);
        }
        v61 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v34);
        v62 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), v7)), v34);
        v63 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128));
        if (((uint8_t)(v63 >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 2) = extract16_256(v54, 128);
        }
        if (((uint8_t)(v63 >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1)) = extract16_256(v54, 192);
        }
        v64 = v_add64x4(v20, v256(0x10, 0x10, 0x10, 0x10));
        v65 = v_add64x4(v29, v256(0x10, 0x10, 0x10, 0x10));
        v66 = v_add64x4(v42, v256(0x10, 0x10, 0x10, 0x10));
        v67 = v_add64x4(v33, v256(0x10, 0x10, 0x10, 0x10));
        v8 = trunc128_256(v64);
        v9 = extract128_256(v64, 128);
        v10 = v10 + 16;
        v11 = trunc128_256(v65);
        v12 = extract128_256(v65, 128);
        v13 = trunc128_256(v67);
        v14 = extract128_256(v67, 128);
        v15 = trunc128_256(v66);
        v16 = extract128_256(v66, 128);
    } while (v10 != 0x4300);
    *(v256_u *)local_108 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(v256_u *)local_128 = v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384);
    *(v256_u *)local_148 = v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383);
    v68 = 0x7eb8;
    v69 = trunc128_256(v7);
    v70 = extract128_256(v7, 128);
    do {
        v71 = ((char *)((void *)this)) + v68;
        v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)v71));
        if (v72 != NULL) {
            sub_1452e2b10(v72, *(uint16_u *)(((char *)(v71)) - 8));
            v5 = __clobbered_xmm4;
            v69 = __clobbered_xmm5;
            v70 = __clobbered_ymm5h;
        }
        *(uint64_u *)v71 = 0;
        v68 = v68 - 16;
    } while (v68 != 0x4678);
    v73 = this->f0x4668_32;
    if (v73 != 0) {
        v74 = 0;
        v75 = v73;
        do {
            v76 = ((struct s_1426acb80_32 *)(*(ptr_u *)(this->f0x4660_64 + (v74 << 3))));
            if (v76 == NULL) goto continue_b51;
            do {
                v77 = (struct s_1426acb80_32 *)v76->f0x18_64;
                if (v76->f0x12_16 == 0) goto continue_b49;
                v78 = v76->f0x8_64;
                if (v78 != 0) {
                    sub_144d9c130(v78);
                }
            continue_b49:
                sub_144d9c130(((uint64_t)(v76)));
                v76 = v77;
            } while (v76 != NULL);
            v75 = this->f0x4668_32;
            v5 = __clobbered_xmm4;
            v69 = __clobbered_xmm5;
            v70 = __clobbered_ymm5h;
        continue_b51:
            v74 = v74 + 1;
        } while (v74 < v75);
    }
    v79 = this->f0x4660_64;
    if (v79 != 0) {
        sub_144d9c130(v79);
        v5 = __clobbered_xmm4;
        v69 = __clobbered_xmm5;
        v70 = __clobbered_ymm5h;
    }
    this->f0x4660_64 = 0;
    this->f0x4670_32 = 0;
    this->f0x4668_32 = 0;
    this->vt = ((struct class_1462b0690_vtbl *)((void *)&g_1462b06e0));
    v80 = this->f0x465c_32;
    if (v80 >= 1) {
        v81 = 0;
        v82 = v80;
        do {
            v83 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v81 << 1) + 0x3f54) << 4) + 8);
            if (v83 != NULL) {
                VCALL(v83, 0)(v83, 1);
                v82 = this->f0x465c_32;
                v5 = __clobbered_xmm4;
                v69 = __clobbered_xmm5;
                v70 = __clobbered_ymm5h;
            }
            v81 = v81 + 1;
        } while (v81 < v82);
    }
    v84 = v_eq32x4(v5, v5);
    v85 = concat256_128(v70, v69);
    v86 = v_eq32x8(v85, v85);
    this->f0x465c_32 = 0;
    this->f0x3848_16 = 0;
    v87 = u128(0x1, 0x0);
    v88 = u128(0x3, 0x2);
    v89 = 7220;
    v90 = u128(0x5, 0x4);
    v91 = u128(0x7, 0x6);
    v92 = u128(0xd, 0xc);
    v93 = u128(0xf, 0xe);
    v94 = u128(0x9, 0x8);
    v95 = u128(0xb, 0xa);
    do {
        v96 = v_truncsats32to16x4(v_sgt64x2(v87 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v97 = v_truncsats32to16x4((((uint128_t)v96 << 64) | v96) ^ v84);
        v98 = v_truncsats16to8x8(((uint128_t)v97 << 64) | v97);
        v99 = concat256_128(v88, v87);
        v100 = v_sub64x4(v99, v86);
        if (((uint8_t)v98 & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 30) = trunc16_256(v100);
        }
        if (((uint8_t)(v98 >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 28) = extract16_256(v100, 64);
        }
        v101 = xor256(v99, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v102 = v_slt64x4(v101, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v103 = extract32_256(v_shuffle16x16(v102, v102, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v104 = v_truncsats32to16x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v104 << 64) | v104) >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 26) = extract16_256(v100, 128);
        }
        v105 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v101, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v106 = v_truncsats32to16x4((((uint128_t)v105 << 64) | v105) ^ v84);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v106 << 64) | v106) >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 24) = extract16_256(v100, 192);
        }
        v107 = v90 ^ u128(0x8000000000000000, 0x8000000000000000);
        v108 = concat256_128(v91, v90);
        v109 = v_sub64x4(v108, v86);
        v110 = v_truncsats32to16x4(v_sgt64x2(v107, u128(0x8000000000000383, 0x8000000000000383)));
        v111 = zext256_128((((uint128_t)v110 << 64) | v110) ^ v84);
        v112 = concat256_128(v93, v92);
        v113 = v_truncsats32to16x8(v112);
        v114 = concat256_128(v113, v_truncsats32to16x8(v_shuffle64x4(v111, v111, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 22) = trunc16_256(v109);
        }
        v115 = v_slt64x2(v107, u128(0x8000000000000384, 0x8000000000000384));
        v116 = zext256_128(v_shuffle16x8(v115, v115, 0, 1, 2, 3, 4, 5, 4, 6));
        v117 = concat256_128(v113, v_truncsats32to16x8(v_shuffle64x4(v116, v116, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 20) = extract16_256(v109, 64);
        }
        v118 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v108, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v113);
        v119 = concat256_128(v113, v_truncsats32to16x8(xor256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), v86)));
        v120 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 128));
        if (((uint8_t)(v120 >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 18) = extract16_256(v109, 128);
        }
        if (((uint8_t)(v120 >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 16) = extract16_256(v109, 192);
        }
        v121 = concat256_128(v95, v94);
        v122 = v_sub64x4(v121, v86);
        v123 = v_truncsats32to16x4(v_sgt64x2(v94 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v124 = v_truncsats32to16x4((((uint128_t)v123 << 64) | v123) ^ v84);
        v125 = v_truncsats16to8x8(((uint128_t)v124 << 64) | v124);
        if (((uint8_t)(v125 >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 14) = trunc16_256(v122);
        }
        if (((uint8_t)(v125 >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 12) = extract16_256(v122, 64);
        }
        v126 = xor256(v121, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v127 = v_slt64x4(v126, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v128 = extract32_256(v_shuffle16x16(v127, v127, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v129 = v_truncsats32to16x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v129 << 64) | v129) >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 10) = extract16_256(v122, 128);
        }
        v130 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v126, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v131 = v_truncsats32to16x4((((uint128_t)v130 << 64) | v130) ^ v84);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v131 << 64) | v131) >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 8) = extract16_256(v122, 192);
        }
        v132 = v92 ^ u128(0x8000000000000000, 0x8000000000000000);
        v133 = v_sub64x4(v112, v86);
        v134 = v_truncsats32to16x4(v_sgt64x2(v132, u128(0x8000000000000383, 0x8000000000000383)));
        v135 = zext256_128((((uint128_t)v134 << 64) | v134) ^ v84);
        v136 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v135, v135, 1, 1, 1, 1)), v113);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 6) = trunc16_256(v133);
        }
        v137 = v_slt64x2(v132, u128(0x8000000000000384, 0x8000000000000384));
        v138 = zext256_128(v_shuffle16x8(v137, v137, 0, 1, 2, 3, 4, 5, 4, 6));
        v139 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v138, v138, 1, 1, 1, 1)), v113);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v139, v139, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 4) = extract16_256(v133, 64);
        }
        v140 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v112, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v113);
        v141 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v140, v140, 0, 2, 1, 3), v86)), v113);
        v142 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v141, v141, 0, 2, 1, 3), 128));
        if (((uint8_t)(v142 >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1) - 2) = extract16_256(v133, 128);
        }
        if (((uint8_t)(v142 >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v89 << 1)) = extract16_256(v133, 192);
        }
        v143 = v_add64x4(v99, v256(0x10, 0x10, 0x10, 0x10));
        v144 = v_add64x4(v108, v256(0x10, 0x10, 0x10, 0x10));
        v145 = v_add64x4(v121, v256(0x10, 0x10, 0x10, 0x10));
        v146 = v_add64x4(v112, v256(0x10, 0x10, 0x10, 0x10));
        v87 = trunc128_256(v143);
        v88 = extract128_256(v143, 128);
        v89 = v89 + 16;
        v90 = trunc128_256(v144);
        v91 = extract128_256(v144, 128);
        v92 = trunc128_256(v146);
        v93 = extract128_256(v146, 128);
        v94 = trunc128_256(v145);
        v95 = extract128_256(v145, 128);
    } while (v89 != 8132);
    v147 = 0x3840;
    do {
        v148 = ((char *)((void *)this)) + v147;
        v149 = ((struct s_1400016d0_33 *)(*(ptr_u *)v148));
        if (v149 != NULL) {
            sub_1452e2b10(v149, *(uint16_u *)(((char *)(v148)) - 8));
        }
        *(uint64_u *)v148 = 0;
        v147 = v147 - 16;
    } while (v147 != 0);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462b0690::vf2()
{
    void *v1;

    sub_1413329e0(((struct class_1462b0640 *)(this)));
    v1 = ((char *)((void *)this)) + 0x8cd8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1413329e0(((struct class_1462b0640 *)(((char *)((void *)this)) + 0x4678)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void class_1462b0690::vf5(float a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_1426ad660_32 *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x465c_32;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140257190_3 *)(*(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 0x3f54) << 4) + 8)));
        if (v3 != NULL) {
            v3->f0x14_f32 = a2 + v3->f0x14_f32;
            v3->f0x18_f32 = a2;
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
}

uint64_t class_1462b0690::vf6(struct s_1401b3190_35 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = ((uint64_t)(((struct class_1462b06e0 *)((struct class_1462b06e0 *)this))->vf1(a2, a4)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    *(uint32_u *)a3 = v1 == 0 ? (uint32_t)11 : 1;
    return v1;
}

void class_1462b0690::vf8()
{
    int32_t v1;
    void *v2, *v8, *v11, *v12;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1426ad740_32 *v6;
    uint16_t v7, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x465c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = (uint32_t)v1;
        do {
            v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 0x3f54;
            v6 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8)));
            if (v6 != NULL) {
                if ((v6->f0x20_8 & 2) == 0) {
                    if ((uint8_t)VCALL(v6, 8)(v6)   != 0) {
                        v7 = *(uint16_u *)v5;
                        v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                        if (v8 == NULL) {
                            v9 = v7;
                        } else {
                            VCALL(v8, 0)(v8, 1);
                            v9 = *(uint16_u *)v5;
                        }
                        v4 = (int64_t)(int32_t)this->f0x465c_32 - 1;
                        if ((int32_t)v4 > (int32_t)v3) {
                            v10 = (int32_t)v3;
                            do {
                                v11 = ((char *)((void *)this)) + (v10 << 1);
                                v10 = v10 + 1;
                                *(uint16_u *)(((char *)(v11)) + 0x3f54) = *(uint16_u *)(((char *)(v11)) + 0x3f56);
                            } while (v4 != v10);
                        }
                        this->f0x465c_32 = v4;
                        *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 0x384a) = this->f0x3848_16;
                        this->f0x3848_16 = v9;
                        continue;
                    }
                    v4 = this->f0x465c_32;
                }
            }
            v3 = v3 + 1;
        } while ((int32_t)v3 < (int32_t)v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v12 = ((char *)((void *)this)) + 0x8cd8;
    sub_140004b40(((struct s_140004b40_0 *)(v12)));
    sub_141332f10(this, ((struct s_141332f10_1 *)(((char *)((void *)this)) + 0x4678)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v12))); return;
}

void class_1462b0640::vf9(struct s_1401b3190_35 *a2)
{
    ((struct class_1462b0690 *)((struct class_1462b0690 *)this))->vf1(a2, 0); return;
}

uint64_t class_1462b0690::vf1(struct s_1401b3190_35 *a2, uint8_t a3)
{
    struct s_1426ad880_32 *v1;
    uint32_t v2, v3;
    struct s_1426ad880_33 *v4;
    uint16_t v5;
    void *v6, *v8, *v9;
    uint64_t v7;

    if (*(uint8_t *)&g_14ab7f998 != 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v1 = (struct s_1426ad880_32 *)((struct class_1462b06e0 *)((struct class_1462b06e0 *)this))->vf1(a2, a3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        if (v1 != NULL) {
            v2 = this->f0x4668_32;
            if (v2 == 0) {
                return (uint64_t)v1;
            }
            v3 = v1->f0x10_32;
            v4 = ((struct s_1426ad880_33 *)(*(ptr_u *)(this->f0x4660_64 + ((uint64_t)(v3 % v2) << 3))));
            for (; v4 != NULL; v4 = ((struct s_1426ad880_33 *)(v4->f0x18_64))) {
                if (v3 != v4->f0x0_32) continue;
                v5 = v4->f0x10_16;
                if (v5 == 0) break;
                v6 = (void *)v4->f0x8_64;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(((char *)(v6)) + v7);
                    if (v8 != NULL) {
                        VCALL(v8, 0)(v8, v1);
                    }
                    v7 = v7 + 8;
                } while ((uint32_t)v5 << 3 != v7);
                break;
            }
        }
    } else {
        v9 = ((char *)((void *)this)) + 0x8cd8;
        sub_140004b40(((struct s_140004b40_0 *)(v9)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v1 = (struct s_1426ad880_32 *)((struct class_1462b06e0 *)((struct class_1462b06e0 *)((uint64_t)this + 0x4678)))->vf1(a2, a3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
    }
    return (uint64_t)v1;
}

void class_1462b06e0::sub_1426ad990(int32_t a2)
{
    uint64_t v1, v5, v6;
    uint16_t v2, v4;
    void *v3, *v7;

    v1 = (uint64_t)this + ((uint64_t)(uint32_t)a2 << 1) + 0x3f54;
    v2 = *(uint16_u *)v1;
    v3 = *(ptr_u *)(((char *)((void *)this)) + ((uint32_t)v2 << 4) + 16);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        VCALL(v3, 0)(v3, 1);
        v4 = *(uint16_u *)v1;
    }
    v5 = (int64_t)(int32_t)this->f0x465c_32 - 1;
    if ((int32_t)v5 > a2) {
        v6 = a2;
        do {
            v7 = ((char *)((void *)this)) + (v6 << 1);
            v6 = v6 + 1;
            *(uint16_u *)(((char *)(v7)) + 0x3f54) = *(uint16_u *)(((char *)(v7)) + 0x3f56);
        } while (v5 != v6);
    }
    this->f0x465c_32 = v5;
    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 1) + 0x384a) = this->f0x3848_16;
    this->f0x3848_16 = v4;
    return;
}

void class_1462b06e0::sub_1426ada20(void *a2)
{
    int32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v6, v10;
    uint16_t v7, v9;

    v1 = this->f0x465c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 0x3f54;
        v6 = *(uint64_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8);
        if (v6 != 0) {
            if ((uint8_t)VCALL(a2, 11)(a2, v6)   != 0) {
                v7 = *(uint16_u *)v5;
                v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                if (v8 == NULL) {
                    v9 = v7;
                } else {
                    VCALL(v8, 0)(v8, 1);
                    v9 = *(uint16_u *)v5;
                }
                v4 = (int64_t)(int32_t)this->f0x465c_32 - 1;
                if ((int32_t)v4 > (int32_t)v3) {
                    v10 = (int32_t)v3;
                    do {
                        v11 = ((char *)((void *)this)) + (v10 << 1);
                        v10 = v10 + 1;
                        *(uint16_u *)(((char *)(v11)) + 0x3f54) = *(uint16_u *)(((char *)(v11)) + 0x3f56);
                    } while (v4 != v10);
                }
                this->f0x465c_32 = v4;
                *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 0x384a) = this->f0x3848_16;
                this->f0x3848_16 = v9;
                continue;
            }
            v4 = this->f0x465c_32;
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

void class_1462b06e0::sub_1426adb10()
{
    int32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1426adb10_32 *v6;
    uint16_t v7, v9;

    v1 = this->f0x465c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 0x3f54;
        v6 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8)));
        if (v6 != NULL) {
            if ((v6->f0x20_8 & 2) == 0) {
                if ((uint8_t)VCALL(v6, 8)(v6)   != 0) {
                    v7 = *(uint16_u *)v5;
                    v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                    if (v8 == NULL) {
                        v9 = v7;
                    } else {
                        VCALL(v8, 0)(v8, 1);
                        v9 = *(uint16_u *)v5;
                    }
                    v4 = (int64_t)(int32_t)this->f0x465c_32 - 1;
                    if ((int32_t)v4 > (int32_t)v3) {
                        v10 = (int32_t)v3;
                        do {
                            v11 = ((char *)((void *)this)) + (v10 << 1);
                            v10 = v10 + 1;
                            *(uint16_u *)(((char *)(v11)) + 0x3f54) = *(uint16_u *)(((char *)(v11)) + 0x3f56);
                        } while (v4 != v10);
                    }
                    this->f0x465c_32 = v4;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 0x384a) = this->f0x3848_16;
                    this->f0x3848_16 = v9;
                    continue;
                }
                v4 = this->f0x465c_32;
            }
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

struct class_1462b06e0 *class_1462b06e0::deleting_dtor(uint32_t a2)
{
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm7h;
    int32_t v1, v3;
    int64_t v2;
    void *v4, *v69;
    uint128_t v5, v8, v9, v11, v12, v13, v14, v15, v16, v24, v28, v34, v36, v49, v53, v58;
    v256_t v6, v7, v20, v21, v22, v23, v29, v30, v32, v33, v35, v37, v38, v39, v40, v42, v43, v47, v48,
        v54, v56, v57, v59, v60, v61, v62, v64, v65, v66, v67;
    uint64_t v10, v17, v18, v19, v25, v26, v27, v31, v41, v44, v45, v46, v50, v51, v52, v55, v63, v68;
    struct s_1452e2b10_0 *v70;

    this->vt = ((struct class_1462b06e0_vtbl *)((void *)&g_1462b06e0));
    v1 = this->f0x465c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 0x3f54) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x465c_32;
                ymm7h = __clobbered_ymm7h;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = v_eq32x4(xmm6, xmm6);
    v6 = concat256_128(ymm7h, xmm7);
    v7 = v_eq32x8(v6, v6);
    this->f0x465c_32 = 0;
    this->f0x3848_16 = 0;
    v8 = u128(0x1, 0x0);
    v9 = u128(0x3, 0x2);
    v10 = 7220;
    v11 = u128(0x5, 0x4);
    v12 = u128(0x7, 0x6);
    v13 = u128(0xd, 0xc);
    v14 = u128(0xf, 0xe);
    v15 = u128(0x9, 0x8);
    v16 = u128(0xb, 0xa);
    do {
        v17 = v_truncsats32to16x4(v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v5);
        v19 = v_truncsats16to8x8(((uint128_t)v18 << 64) | v18);
        v20 = concat256_128(v9, v8);
        v21 = v_sub64x4(v20, v7);
        if (((uint8_t)v19 & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 30) = trunc16_256(v21);
        }
        if (((uint8_t)(v19 >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 28) = extract16_256(v21, 64);
        }
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = v_slt64x4(v22, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v24 = extract32_256(v_shuffle16x16(v23, v23, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v25 = v_truncsats32to16x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v25 << 64) | v25) >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 26) = extract16_256(v21, 128);
        }
        v26 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v22, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v5);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v27 << 64) | v27) >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 24) = extract16_256(v21, 192);
        }
        v28 = v11 ^ u128(0x8000000000000000, 0x8000000000000000);
        v29 = concat256_128(v12, v11);
        v30 = v_sub64x4(v29, v7);
        v31 = v_truncsats32to16x4(v_sgt64x2(v28, u128(0x8000000000000383, 0x8000000000000383)));
        v32 = zext256_128((((uint128_t)v31 << 64) | v31) ^ v5);
        v33 = concat256_128(v14, v13);
        v34 = v_truncsats32to16x8(v33);
        v35 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 22) = trunc16_256(v30);
        }
        v36 = v_slt64x2(v28, u128(0x8000000000000384, 0x8000000000000384));
        v37 = zext256_128(v_shuffle16x8(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6));
        v38 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v37, v37, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 20) = extract16_256(v30, 64);
        }
        v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v34);
        v40 = concat256_128(v34, v_truncsats32to16x8(xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v7)));
        v41 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128));
        if (((uint8_t)(v41 >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 18) = extract16_256(v30, 128);
        }
        if (((uint8_t)(v41 >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 16) = extract16_256(v30, 192);
        }
        v42 = concat256_128(v16, v15);
        v43 = v_sub64x4(v42, v7);
        v44 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v5);
        v46 = v_truncsats16to8x8(((uint128_t)v45 << 64) | v45);
        if (((uint8_t)(v46 >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 14) = trunc16_256(v43);
        }
        if (((uint8_t)(v46 >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 12) = extract16_256(v43, 64);
        }
        v47 = xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v48 = v_slt64x4(v47, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v49 = extract32_256(v_shuffle16x16(v48, v48, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v50 = v_truncsats32to16x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v50 << 64) | v50) >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 10) = extract16_256(v43, 128);
        }
        v51 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v47, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v52 = v_truncsats32to16x4((((uint128_t)v51 << 64) | v51) ^ v5);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v52 << 64) | v52) >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 8) = extract16_256(v43, 192);
        }
        v53 = v13 ^ u128(0x8000000000000000, 0x8000000000000000);
        v54 = v_sub64x4(v33, v7);
        v55 = v_truncsats32to16x4(v_sgt64x2(v53, u128(0x8000000000000383, 0x8000000000000383)));
        v56 = zext256_128((((uint128_t)v55 << 64) | v55) ^ v5);
        v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v34);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 6) = trunc16_256(v54);
        }
        v58 = v_slt64x2(v53, u128(0x8000000000000384, 0x8000000000000384));
        v59 = zext256_128(v_shuffle16x8(v58, v58, 0, 1, 2, 3, 4, 5, 4, 6));
        v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v34);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 4) = extract16_256(v54, 64);
        }
        v61 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v34);
        v62 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), v7)), v34);
        v63 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128));
        if (((uint8_t)(v63 >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) - 2) = extract16_256(v54, 128);
        }
        if (((uint8_t)(v63 >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1)) = extract16_256(v54, 192);
        }
        v64 = v_add64x4(v20, v256(0x10, 0x10, 0x10, 0x10));
        v65 = v_add64x4(v29, v256(0x10, 0x10, 0x10, 0x10));
        v66 = v_add64x4(v42, v256(0x10, 0x10, 0x10, 0x10));
        v67 = v_add64x4(v33, v256(0x10, 0x10, 0x10, 0x10));
        v8 = trunc128_256(v64);
        v9 = extract128_256(v64, 128);
        v10 = v10 + 16;
        v11 = trunc128_256(v65);
        v12 = extract128_256(v65, 128);
        v13 = trunc128_256(v67);
        v14 = extract128_256(v67, 128);
        v15 = trunc128_256(v66);
        v16 = extract128_256(v66, 128);
    } while (v10 != 8132);
    v68 = 0x3840;
    do {
        v69 = ((char *)((void *)this)) + v68;
        v70 = ((struct s_1400016d0_33 *)(*(ptr_u *)v69));
        if (v70 != NULL) {
            sub_1452e2b10(v70, *(uint16_u *)(((char *)(v69)) - 8));
        }
        *(uint64_u *)v69 = 0;
        v68 = v68 - 16;
    } while (v68 != 0);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
