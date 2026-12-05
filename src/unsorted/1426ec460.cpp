#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ec460.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401416f0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140ce7e50.h"
#include "unsorted/140ce8180.h"
#include "unsorted/140e28840.h"
#include "unsorted/141a38c00.h"
#include "unsorted/1426ed4a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145cc8190.h"

struct class_146217780 *class_146217780::vf1()
{
    struct s_1426ec460_16 *v1;
    struct s_1426ec460_32 *v2;
    struct s_1426ec460_33 *v3;
    v256_t v4, v11, v12, v15, v19, v20, v21, v22, v23, v25, v34, v35, v38, v42, v43, v44, v45, v46, v48,
        v57, v58, v61, v65, v66, v67, v68, v69, v71, v80, v81, v84, v88, v89, v90, v91, v92, v94, v103,
        v104, v107, v111, v112, v113, v114, v115, v117, v126, v127, v130, v134, v135, v136, v137, v138,
        v140;
    uint16_t v5, v6, v7, v8, v28, v29, v30, v31, v51, v52, v53, v54, v74, v75, v76, v77, v97, v98, v99,
        v100, v120, v121, v122, v123;
    uint64_t v9, v13, v14, v16, v17, v27, v32, v36, v37, v39, v40, v50, v55, v59, v60, v62, v63, v73,
        v78, v82, v83, v85, v86, v96, v101, v105, v106, v108, v109, v119, v124, v128, v129, v131, v132,
        v142;
    void *v10, *v18, *v26, *v33, *v41, *v49, *v56, *v64, *v72, *v79, *v87, *v95, *v102, *v110, *v118,
        *v125, *v133, *v141, *v143, *v144, *v145;
    uint128_t v24, v47, v70, v93, v116, v139;
    uint64_t local_a0;

    v1 = (struct s_1426ec460_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146217780 *)((struct class_146217780 *)v1))->ctor(((struct s_1400016d0_33 *)(this->f0xb0_64)), this->f0x11c_32, ((char *)((void *)this)) + 304, this->f0x118_32, 0);
    }
    sub_140871aa0(((struct class_146215cb0 *)(this)), ((struct class_146216120 *)(v1)));
    sub_141a38c00(((struct class_146216120 *)(this)), ((struct class_146216120 *)(v1)));
    v2 = (struct s_1426ec460_32 *)this->f0x120_64;
    if (v2 != NULL) {
        v3 = (struct s_1426ec460_33 *)sub_144f97130(240);
        if (v3 != NULL) {
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            v3->f0x20_64 = 0x1ffff0001ffff;
            sub_140ce7fb0(((struct s_140ce7fb0_0 *)(((char *)((void *)v3)) + 112)));
            sub_1426ed370(((struct s_140003fc0_0 *)(v3)), ((struct s_1400095e0_32 *)(v2)));
            sub_1426ed370(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 16)), ((struct s_1400095e0_32 *)(((char *)((void *)v2)) + 16)));
            v3->f0x20_32 = v2->f0x20_32;
            v4 = *(v256_u *)(((char *)((void *)v2)) + 48);
            *(v256_u *)(((char *)((void *)v3)) + 80) = *(v256_u *)(((char *)((void *)v2)) + 80);
            *(v256_u *)(((char *)((void *)v3)) + 48) = v4;
            v3->f0x24_32 = v2->f0x24_32;
            v3->f0x28_32 = v2->f0x28_32;
            v3->f0x74_8 = v2->f0x74_8;
            v3->f0x70_32 = v2->f0x70_32;
            if ((void *)v3 != v2) {
                v5 = v3->f0x80_16;
                v6 = v2->f0x80_16;
                if (v5 == v6 || v3->f0x82_16 == 0) {
                    v7 = v5;
                    v8 = v6;
                } else {
                    v9 = v3->f0x78_64;
                    if (v9 == 0) {
                        v7 = v5;
                        v8 = v6;
                    } else {
                        sub_144d9c130(v9);
                        v7 = v3->f0x80_16;
                        v8 = v2->f0x80_16;
                    }
                }
                local_a0 = (uint64_t)this;
                if (v7 != v8) {
                    v3->f0x80_16 = v8;
                    v3->f0x82_16 = v8;
                    if (v8 == 0) {
                        v3->f0x78_64 = 0;
                        goto L_b21;
                    }
                    v10 = (void *)sub_144d9c140(4, (uint32_t)v8 << 2);
                    v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v12 = v_eq32x8(v11, v11);
                    v13 = (uint64_t)v8 + 0x3fffffffffffffff;
                    v14 = v13 & 0x3fffffffffffffff;
                    v15 = or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v16 = 0;
                    v17 = 0;
                    do {
                        v18 = ((char *)(v10)) + v16;
                        v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                        v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v18 + 24), (uint128_t)((uint64_t)v18 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v18 + 16), (uint128_t)((uint64_t)v18 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v18 + 8), (uint128_t)((uint64_t)v18 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)((uint64_t)v18 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v12);
                        v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
                        v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v12);
                        v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
                        v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v10,   v17,   0,   trunc128_256(v25),   0,   extract128_256(v25, 128));
                        v17 = v17 + 8;
                        v16 = v16 + 32;
                    } while (v14 - ((uint32_t)v13 & 7) + 8 != v17);
                    v3->f0x78_64 = (uint64_t)v10;
                    v8 = v3->f0x80_16;
                } else {
                    v10 = (void *)v3->f0x78_64;
                }
                if (v8 != 0) {
                    v26 = (void *)v2->f0x78_64;
                    v27 = 0;
                    do {
                        *(uint32_u *)(((char *)(v10)) + v27) = *(uint32_u *)(((char *)(v26)) + v27);
                        v27 = v27 + 4;
                    } while ((uint32_t)v8 << 2 != v27);
                }
            L_b21:
                v28 = v3->f0x90_16;
                v29 = v2->f0x90_16;
                if (v28 == v29 || v3->f0x92_16 == 0) {
                    v30 = v28;
                    v31 = v29;
                } else {
                    v32 = v3->f0x88_64;
                    if (v32 == 0) {
                        v30 = v28;
                        v31 = v29;
                    } else {
                        sub_144d9c130(v32);
                        v30 = v3->f0x90_16;
                        v31 = v2->f0x90_16;
                    }
                }
                if (v30 != v31) {
                    v3->f0x90_16 = v31;
                    v3->f0x92_16 = v31;
                    if (v31 == 0) {
                        v3->f0x88_64 = 0;
                        goto L_b36;
                    }
                    v33 = (void *)sub_144d9c140(4, (uint32_t)v31 << 2);
                    v34 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v35 = v_eq32x8(v34, v34);
                    v36 = (uint64_t)v31 + 0x3fffffffffffffff;
                    v37 = v36 & 0x3fffffffffffffff;
                    v38 = or256(v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v39 = 0;
                    v40 = 0;
                    do {
                        v41 = ((char *)(v33)) + v39;
                        v42 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
                        v43 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 24), (uint128_t)((uint64_t)v41 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v41 + 16), (uint128_t)((uint64_t)v41 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 8), (uint128_t)((uint64_t)v41 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)((uint64_t)v41 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v35);
                        v45 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
                        v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v35);
                        v47 = (((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44)));
                        v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v47, v47, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v33,   v40,   0,   trunc128_256(v48),   0,   extract128_256(v48, 128));
                        v40 = v40 + 8;
                        v39 = v39 + 32;
                    } while (v37 - ((uint32_t)v36 & 7) + 8 != v40);
                    v3->f0x88_64 = (uint64_t)v33;
                    v31 = v3->f0x90_16;
                } else {
                    v33 = (void *)v3->f0x88_64;
                }
                if (v31 != 0) {
                    v49 = (void *)v2->f0x88_64;
                    v50 = 0;
                    do {
                        *(uint32_u *)(((char *)(v33)) + v50) = *(uint32_u *)(((char *)(v49)) + v50);
                        v50 = v50 + 4;
                    } while ((uint32_t)v31 << 2 != v50);
                }
            L_b36:
                v51 = v3->f0xa0_16;
                v52 = v2->f0xa0_16;
                if (v51 == v52 || v3->f0xa2_16 == 0) {
                    v53 = v51;
                    v54 = v52;
                } else {
                    v55 = v3->f0x98_64;
                    if (v55 == 0) {
                        v53 = v51;
                        v54 = v52;
                    } else {
                        sub_144d9c130(v55);
                        v53 = v3->f0xa0_16;
                        v54 = v2->f0xa0_16;
                    }
                }
                if (v53 != v54) {
                    v3->f0xa0_16 = v54;
                    v3->f0xa2_16 = v54;
                    if (v54 == 0) {
                        v3->f0x98_64 = 0;
                        goto L_b51;
                    }
                    v56 = (void *)sub_144d9c140(4, (uint32_t)v54 << 2);
                    v57 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v58 = v_eq32x8(v57, v57);
                    v59 = (uint64_t)v54 + 0x3fffffffffffffff;
                    v60 = v59 & 0x3fffffffffffffff;
                    v61 = or256(v_shuffle64x4(zext256_64(v60), zext256_64(v60), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v62 = 0;
                    v63 = 0;
                    do {
                        v64 = ((char *)(v56)) + v62;
                        v65 = v_shuffle64x4(zext256_64(v63), zext256_64(v63), 0, 0, 0, 0);
                        v66 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v64 + 24), (uint128_t)((uint64_t)v64 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v64 + 16), (uint128_t)((uint64_t)v64 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v64 + 8), (uint128_t)((uint64_t)v64 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v64, (uint128_t)((uint64_t)v64 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v67 = xor256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), v58);
                        v68 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v65, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v61)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v65, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v61)));
                        v69 = xor256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), v58);
                        v70 = (((uint128_t)v_truncsats32to16x4(extract128_256(v69, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v69))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v67, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v67)));
                        v71 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v70, v70, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v56,   v63,   0,   trunc128_256(v71),   0,   extract128_256(v71, 128));
                        v63 = v63 + 8;
                        v62 = v62 + 32;
                    } while (v60 - ((uint32_t)v59 & 7) + 8 != v63);
                    v3->f0x98_64 = (uint64_t)v56;
                    v54 = v3->f0xa0_16;
                } else {
                    v56 = (void *)v3->f0x98_64;
                }
                if (v54 != 0) {
                    v72 = (void *)v2->f0x98_64;
                    v73 = 0;
                    do {
                        *(uint32_u *)(((char *)(v56)) + v73) = *(uint32_u *)(((char *)(v72)) + v73);
                        v73 = v73 + 4;
                    } while ((uint32_t)v54 << 2 != v73);
                }
            L_b51:
                v74 = v3->f0xb0_16;
                v75 = v2->f0xb0_16;
                if (v74 == v75 || v3->f0xb2_16 == 0) {
                    v76 = v74;
                    v77 = v75;
                } else {
                    v78 = v3->f0xa8_64;
                    if (v78 == 0) {
                        v76 = v74;
                        v77 = v75;
                    } else {
                        sub_144d9c130(v78);
                        v76 = v3->f0xb0_16;
                        v77 = v2->f0xb0_16;
                    }
                }
                if (v76 != v77) {
                    v3->f0xb0_16 = v77;
                    v3->f0xb2_16 = v77;
                    if (v77 == 0) {
                        v3->f0xa8_64 = 0;
                        goto L_b66;
                    }
                    v79 = (void *)sub_144d9c140(4, (uint32_t)v77 << 2);
                    v80 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v81 = v_eq32x8(v80, v80);
                    v82 = (uint64_t)v77 + 0x3fffffffffffffff;
                    v83 = v82 & 0x3fffffffffffffff;
                    v84 = or256(v_shuffle64x4(zext256_64(v83), zext256_64(v83), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v85 = 0;
                    v86 = 0;
                    do {
                        v87 = ((char *)(v79)) + v85;
                        v88 = v_shuffle64x4(zext256_64(v86), zext256_64(v86), 0, 0, 0, 0);
                        v89 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v87 + 24), (uint128_t)((uint64_t)v87 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v87 + 16), (uint128_t)((uint64_t)v87 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v87 + 8), (uint128_t)((uint64_t)v87 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v87, (uint128_t)((uint64_t)v87 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v90 = xor256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), v81);
                        v91 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v88, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v88, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84)));
                        v92 = xor256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), v81);
                        v93 = (((uint128_t)v_truncsats32to16x4(extract128_256(v92, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v92))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v90, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v90)));
                        v94 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v93, v93, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v79,   v86,   0,   trunc128_256(v94),   0,   extract128_256(v94, 128));
                        v86 = v86 + 8;
                        v85 = v85 + 32;
                    } while (v83 - ((uint32_t)v82 & 7) + 8 != v86);
                    v3->f0xa8_64 = (uint64_t)v79;
                    v77 = v3->f0xb0_16;
                } else {
                    v79 = (void *)v3->f0xa8_64;
                }
                if (v77 != 0) {
                    v95 = (void *)v2->f0xa8_64;
                    v96 = 0;
                    do {
                        *(uint32_u *)(((char *)(v79)) + v96) = *(uint32_u *)(((char *)(v95)) + v96);
                        v96 = v96 + 4;
                    } while ((uint32_t)v77 << 2 != v96);
                }
            L_b66:
                v97 = v3->f0xc0_16;
                v98 = v2->f0xc0_16;
                if (v97 == v98 || v3->f0xc2_16 == 0) {
                    v99 = v97;
                    v100 = v98;
                } else {
                    v101 = v3->f0xb8_64;
                    if (v101 == 0) {
                        v99 = v97;
                        v100 = v98;
                    } else {
                        sub_144d9c130(v101);
                        v99 = v3->f0xc0_16;
                        v100 = v2->f0xc0_16;
                    }
                }
                if (v99 != v100) {
                    v3->f0xc0_16 = v100;
                    v3->f0xc2_16 = v100;
                    if (v100 == 0) {
                        v3->f0xb8_64 = 0;
                        goto L_b81;
                    }
                    v102 = (void *)sub_144d9c140(4, (uint32_t)v100 << 2);
                    v103 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v104 = v_eq32x8(v103, v103);
                    v105 = (uint64_t)v100 + 0x3fffffffffffffff;
                    v106 = v105 & 0x3fffffffffffffff;
                    v107 = or256(v_shuffle64x4(zext256_64(v106), zext256_64(v106), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v108 = 0;
                    v109 = 0;
                    do {
                        v110 = ((char *)(v102)) + v108;
                        v111 = v_shuffle64x4(zext256_64(v109), zext256_64(v109), 0, 0, 0, 0);
                        v112 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v110 + 24), (uint128_t)((uint64_t)v110 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v110 + 16), (uint128_t)((uint64_t)v110 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v110 + 8), (uint128_t)((uint64_t)v110 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v110, (uint128_t)((uint64_t)v110 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v113 = xor256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), v104);
                        v114 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v111, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v107)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v111, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v107)));
                        v115 = xor256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), v104);
                        v116 = (((uint128_t)v_truncsats32to16x4(extract128_256(v115, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v115))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v113, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v113)));
                        v117 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v116, v116, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v102,   v109,   0,   trunc128_256(v117),   0,   extract128_256(v117, 128));
                        v109 = v109 + 8;
                        v108 = v108 + 32;
                    } while (v106 - ((uint32_t)v105 & 7) + 8 != v109);
                    v3->f0xb8_64 = (uint64_t)v102;
                    v100 = v3->f0xc0_16;
                } else {
                    v102 = (void *)v3->f0xb8_64;
                }
                if (v100 != 0) {
                    v118 = (void *)v2->f0xb8_64;
                    v119 = 0;
                    do {
                        *(uint32_u *)(((char *)(v102)) + v119) = *(uint32_u *)(((char *)(v118)) + v119);
                        v119 = v119 + 4;
                    } while ((uint32_t)v100 << 2 != v119);
                }
            L_b81:
                v120 = v3->f0xd0_16;
                v121 = v2->f0xd0_16;
                if (v120 == v121 || v3->f0xd2_16 == 0) {
                    v122 = v120;
                    v123 = v121;
                } else {
                    v124 = v3->f0xc8_64;
                    if (v124 == 0) {
                        v122 = v120;
                        v123 = v121;
                    } else {
                        sub_144d9c130(v124);
                        v122 = v3->f0xd0_16;
                        v123 = v2->f0xd0_16;
                    }
                }
                if (v122 != v123) {
                    v3->f0xd0_16 = v123;
                    v3->f0xd2_16 = v123;
                    if (v123 == 0) {
                        v3->f0xc8_64 = 0;
                        goto L_b96;
                    }
                    v125 = (void *)sub_144d9c140(4, (uint32_t)v123 << 2);
                    v126 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v127 = v_eq32x8(v126, v126);
                    v128 = (uint64_t)v123 + 0x3fffffffffffffff;
                    v129 = v128 & 0x3fffffffffffffff;
                    v130 = or256(v_shuffle64x4(zext256_64(v129), zext256_64(v129), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v131 = 0;
                    v132 = 0;
                    do {
                        v133 = ((char *)(v125)) + v131;
                        v134 = v_shuffle64x4(zext256_64(v132), zext256_64(v132), 0, 0, 0, 0);
                        v135 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v133 + 24), (uint128_t)((uint64_t)v133 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v133 + 16), (uint128_t)((uint64_t)v133 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v133 + 8), (uint128_t)((uint64_t)v133 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v133, (uint128_t)((uint64_t)v133 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v136 = xor256(v_shuffle64x4(v135, v135, 0, 2, 1, 3), v127);
                        v137 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v134, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v130)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v134, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v130)));
                        v138 = xor256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), v127);
                        v139 = (((uint128_t)v_truncsats32to16x4(extract128_256(v138, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v138))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v136, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v136)));
                        v140 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v139, v139, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v125,   v132,   0,   trunc128_256(v140),   0,   extract128_256(v140, 128));
                        v132 = v132 + 8;
                        v131 = v131 + 32;
                    } while (v129 - ((uint32_t)v128 & 7) + 8 != v132);
                    v3->f0xc8_64 = (uint64_t)v125;
                    v123 = v3->f0xd0_16;
                } else {
                    v125 = (void *)v3->f0xc8_64;
                }
                if (v123 != 0) {
                    v141 = (void *)v2->f0xc8_64;
                    v142 = 0;
                    do {
                        *(uint32_u *)(((char *)(v125)) + v142) = *(uint32_u *)(((char *)(v141)) + v142);
                        v142 = v142 + 4;
                    } while ((uint32_t)v123 << 2 != v142);
                }
            }
        L_b96:
            *(uint128_u *)(((char *)((void *)v3)) + 216) = *(uint128_u *)(((char *)((void *)v2)) + 216);
            v3->f0xe8_32 = v2->f0xe8_32;
            v3->f0xec_8 = v2->f0xec_8;
        }
        sub_1426ed2c0(((struct s_1426ed2c0_0 *)(v1)), ((struct s_140c10c20_0 *)(v3)));
    }
    v143 = (void *)this->f0x128_64;
    if (v143 != NULL) {
        v144 = (void *)sub_144f97130(4);
        if (v144 != NULL) {
            *(uint32_u *)v144 = *(uint32_u *)v143;
        }
        sub_1426ed340(((struct s_1401416f0_33 *)(v1)), v144);
    }
    v145 = (void *)this->f0x110_64;
    if (v145 != NULL) {
        v1->f0x110_64 = VCALL(v145, 1)(v145);
    }
    *(uint128_t *)(((char *)((void *)v1)) + 320) = *(uint128_t *)(((char *)((void *)this)) + 320);
    v1->f0x150_8 = this->f0x150_8;
    v1->f0x154_64 = this->f0x154_64;
    return v1;
}

void sub_1426ed2c0(struct s_1426ed2c0_0 *a1, struct s_1426ed2c0_1 *a2)
{
    struct s_1426ed2c0_1 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1426ed2c0_1 *)a1->f0x120_64;
    if (v1 == NULL) {
        a1->f0x120_64 = (uint64_t)a2;
        return;
    }
    sub_140ce8180(((struct s_140ce7fb0_0 *)(((char *)((void *)v1)) + 112)));
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)v1)) + 16)));
    v2 = v1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x18_64 = 0;
    sub_140c10c20(v1);
    v3 = v1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    sub_144d9c130(((uint64_t)(v1)));
    a1->f0x120_64 = (uint64_t)a2;
    return;
}

void sub_1426ed340(struct s_1426ed340_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x128_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x128_64 = (uint64_t)a2;
    return;
}

struct s_1426ed370_0 *sub_1426ed370(struct s_1426ed370_0 *a1, struct s_1426ed4a0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 208;
        } while ((uint64_t)v1 * 208 != v3);
    }
    a1->f0x4_32 = 0;
    sub_1426ed4a0(a1, a2);
    return a1;
}
