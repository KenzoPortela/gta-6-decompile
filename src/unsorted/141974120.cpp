#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141974120.h"
#include "unsorted/140ce7e50.h"
#include "unsorted/1417f8b10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_1463fecd0::vf6()
{
    struct class_1463fecd0 *v1;

    v1 = (struct class_1463fecd0 *)sub_144f97130(136);
    if (v1 != NULL) {
        ((struct class_1463fecd0 *)(v1))->ctor(this);
    }
    return;
}

struct class_1463fecd0 *class_1463fecd0::ctor(struct class_1463fecd0 *a2)
{
    uint16_t v1, v2, v3, v4, v24, v25, v26, v27, v47, v48, v49, v50, v70, v71, v72, v73, v93, v94, v95,
        v96, v116, v117, v118, v119;
    uint64_t v5, v7, v10, v12, v13, v23, v28, v30, v33, v35, v36, v46, v51, v53, v56, v58, v59, v69, v74,
        v76, v79, v81, v82, v92, v97, v99, v102, v104, v105, v115, v120, v122, v125, v127, v128, v138;
    void *v6, *v14, *v22, *v29, *v37, *v45, *v52, *v60, *v68, *v75, *v83, *v91, *v98, *v106, *v114, *v121,
        *v129, *v137;
    v256_t v8, v9, v11, v15, v16, v17, v18, v19, v21, v31, v32, v34, v38, v39, v40, v41, v42, v44, v54,
        v55, v57, v61, v62, v63, v64, v65, v67, v77, v78, v80, v84, v85, v86, v87, v88, v90, v100, v101,
        v103, v107, v108, v109, v110, v111, v113, v123, v124, v126, v130, v131, v132, v133, v134, v136;
    uint128_t v20, v43, v66, v89, v112, v135;

    this->vt = ((struct class_1463fecd0_vtbl *)((void *)&g_1463fecd0));
    sub_140ce7fb0(((struct s_140ce7fb0_0 *)(((char *)((void *)this)) + 8)));
    this->f0x84_32 = 0;
    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_8 = a2->f0xc_8;
    if ((void *)this != a2) {
        v1 = this->f0x18_16;
        v2 = a2->f0x18_16;
        if (v1 == v2 || this->f0x1a_16 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = this->f0x10_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = this->f0x18_16;
                v4 = a2->f0x18_16;
            }
        }
        if (v3 != v4) {
            this->f0x18_16 = v4;
            this->f0x1a_16 = v4;
            if (v4 == 0) {
                this->f0x10_64 = 0;
                goto L_b10;
            }
            v6 = (void *)sub_144d9c140(4, (uint32_t)v4 << 2);
            v7 = (uint64_t)v4 + 0x3fffffffffffffff;
            v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v9 = v_eq32x8(v8, v8);
            v10 = v7 & 0x3fffffffffffffff;
            v11 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v12 = 0;
            v13 = 0;
            do {
                v14 = ((char *)(v6)) + v12;
                v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
                v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 24), (uint128_t)((uint64_t)v14 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 16), (uint128_t)((uint64_t)v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 8), (uint128_t)((uint64_t)v14 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)((uint64_t)v14 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v9);
                v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v9);
                v20 = (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17)));
                v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v6,   v13,   0,   trunc128_256(v21),   0,   extract128_256(v21, 128));
                v13 = v13 + 8;
                v12 = v12 + 32;
            } while (v10 - ((uint32_t)v7 & 7) + 8 != v13);
            this->f0x10_64 = (uint64_t)v6;
            v4 = this->f0x18_16;
        } else {
            v6 = (void *)this->f0x10_64;
        }
        if (v4 != 0) {
            v22 = (void *)a2->f0x10_64;
            v23 = 0;
            do {
                *(uint32_u *)(((char *)(v6)) + v23) = *(uint32_u *)(((char *)(v22)) + v23);
                v23 = v23 + 4;
            } while ((uint32_t)v4 << 2 != v23);
        }
    L_b10:
        v24 = this->f0x28_16;
        v25 = a2->f0x28_16;
        if (v24 == v25 || this->f0x2a_16 == 0) {
            v26 = v24;
            v27 = v25;
        } else {
            v28 = this->f0x20_64;
            if (v28 == 0) {
                v26 = v24;
                v27 = v25;
            } else {
                sub_144d9c130(v28);
                v26 = this->f0x28_16;
                v27 = a2->f0x28_16;
            }
        }
        if (v26 != v27) {
            this->f0x28_16 = v27;
            this->f0x2a_16 = v27;
            if (v27 == 0) {
                this->f0x20_64 = 0;
                goto L_b19;
            }
            v29 = (void *)sub_144d9c140(4, (uint32_t)v27 << 2);
            v30 = (uint64_t)v27 + 0x3fffffffffffffff;
            v31 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v32 = v_eq32x8(v31, v31);
            v33 = v30 & 0x3fffffffffffffff;
            v34 = or256(v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v35 = 0;
            v36 = 0;
            do {
                v37 = ((char *)(v29)) + v35;
                v38 = v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0);
                v39 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v37 + 24), (uint128_t)((uint64_t)v37 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v37 + 16), (uint128_t)((uint64_t)v37 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v37 + 8), (uint128_t)((uint64_t)v37 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)((uint64_t)v37 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v32);
                v41 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v38, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v38, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34)));
                v42 = xor256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v32);
                v43 = (((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40)));
                v44 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v43, v43, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v29,   v36,   0,   trunc128_256(v44),   0,   extract128_256(v44, 128));
                v36 = v36 + 8;
                v35 = v35 + 32;
            } while (v33 - ((uint32_t)v30 & 7) + 8 != v36);
            this->f0x20_64 = (uint64_t)v29;
            v27 = this->f0x28_16;
        } else {
            v29 = (void *)this->f0x20_64;
        }
        if (v27 != 0) {
            v45 = (void *)a2->f0x20_64;
            v46 = 0;
            do {
                *(uint32_u *)(((char *)(v29)) + v46) = *(uint32_u *)(((char *)(v45)) + v46);
                v46 = v46 + 4;
            } while ((uint32_t)v27 << 2 != v46);
        }
    L_b19:
        v47 = this->f0x38_16;
        v48 = a2->f0x38_16;
        if (v47 == v48 || this->f0x3a_16 == 0) {
            v49 = v47;
            v50 = v48;
        } else {
            v51 = this->f0x30_64;
            if (v51 == 0) {
                v49 = v47;
                v50 = v48;
            } else {
                sub_144d9c130(v51);
                v49 = this->f0x38_16;
                v50 = a2->f0x38_16;
            }
        }
        if (v49 != v50) {
            this->f0x38_16 = v50;
            this->f0x3a_16 = v50;
            if (v50 == 0) {
                this->f0x30_64 = 0;
                goto L_b28;
            }
            v52 = (void *)sub_144d9c140(4, (uint32_t)v50 << 2);
            v53 = (uint64_t)v50 + 0x3fffffffffffffff;
            v54 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v55 = v_eq32x8(v54, v54);
            v56 = v53 & 0x3fffffffffffffff;
            v57 = or256(v_shuffle64x4(zext256_64(v56), zext256_64(v56), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v58 = 0;
            v59 = 0;
            do {
                v60 = ((char *)(v52)) + v58;
                v61 = v_shuffle64x4(zext256_64(v59), zext256_64(v59), 0, 0, 0, 0);
                v62 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v60 + 24), (uint128_t)((uint64_t)v60 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v60 + 16), (uint128_t)((uint64_t)v60 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v60 + 8), (uint128_t)((uint64_t)v60 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v60, (uint128_t)((uint64_t)v60 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v63 = xor256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), v55);
                v64 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v61, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v57)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v61, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v57)));
                v65 = xor256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), v55);
                v66 = (((uint128_t)v_truncsats32to16x4(extract128_256(v65, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v65))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v63, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v63)));
                v67 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v66, v66, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v52,   v59,   0,   trunc128_256(v67),   0,   extract128_256(v67, 128));
                v59 = v59 + 8;
                v58 = v58 + 32;
            } while (v56 - ((uint32_t)v53 & 7) + 8 != v59);
            this->f0x30_64 = (uint64_t)v52;
            v50 = this->f0x38_16;
        } else {
            v52 = (void *)this->f0x30_64;
        }
        if (v50 != 0) {
            v68 = (void *)a2->f0x30_64;
            v69 = 0;
            do {
                *(uint32_u *)(((char *)(v52)) + v69) = *(uint32_u *)(((char *)(v68)) + v69);
                v69 = v69 + 4;
            } while ((uint32_t)v50 << 2 != v69);
        }
    L_b28:
        v70 = this->f0x48_16;
        v71 = a2->f0x48_16;
        if (v70 == v71 || this->f0x4a_16 == 0) {
            v72 = v70;
            v73 = v71;
        } else {
            v74 = this->f0x40_64;
            if (v74 == 0) {
                v72 = v70;
                v73 = v71;
            } else {
                sub_144d9c130(v74);
                v72 = this->f0x48_16;
                v73 = a2->f0x48_16;
            }
        }
        if (v72 != v73) {
            this->f0x48_16 = v73;
            this->f0x4a_16 = v73;
            if (v73 == 0) {
                this->f0x40_64 = 0;
                goto L_b37;
            }
            v75 = (void *)sub_144d9c140(4, (uint32_t)v73 << 2);
            v76 = (uint64_t)v73 + 0x3fffffffffffffff;
            v77 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v78 = v_eq32x8(v77, v77);
            v79 = v76 & 0x3fffffffffffffff;
            v80 = or256(v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v81 = 0;
            v82 = 0;
            do {
                v83 = ((char *)(v75)) + v81;
                v84 = v_shuffle64x4(zext256_64(v82), zext256_64(v82), 0, 0, 0, 0);
                v85 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v83 + 24), (uint128_t)((uint64_t)v83 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v83 + 16), (uint128_t)((uint64_t)v83 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v83 + 8), (uint128_t)((uint64_t)v83 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v83, (uint128_t)((uint64_t)v83 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v86 = xor256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), v78);
                v87 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v84, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v80)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v84, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v80)));
                v88 = xor256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), v78);
                v89 = (((uint128_t)v_truncsats32to16x4(extract128_256(v88, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v88))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v86, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v86)));
                v90 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v89, v89, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v75,   v82,   0,   trunc128_256(v90),   0,   extract128_256(v90, 128));
                v82 = v82 + 8;
                v81 = v81 + 32;
            } while (v79 - ((uint32_t)v76 & 7) + 8 != v82);
            this->f0x40_64 = (uint64_t)v75;
            v73 = this->f0x48_16;
        } else {
            v75 = (void *)this->f0x40_64;
        }
        if (v73 != 0) {
            v91 = (void *)a2->f0x40_64;
            v92 = 0;
            do {
                *(uint32_u *)(((char *)(v75)) + v92) = *(uint32_u *)(((char *)(v91)) + v92);
                v92 = v92 + 4;
            } while ((uint32_t)v73 << 2 != v92);
        }
    L_b37:
        v93 = this->f0x58_16;
        v94 = a2->f0x58_16;
        if (v93 == v94 || this->f0x5a_16 == 0) {
            v95 = v93;
            v96 = v94;
        } else {
            v97 = this->f0x50_64;
            if (v97 == 0) {
                v95 = v93;
                v96 = v94;
            } else {
                sub_144d9c130(v97);
                v95 = this->f0x58_16;
                v96 = a2->f0x58_16;
            }
        }
        if (v95 != v96) {
            this->f0x58_16 = v96;
            this->f0x5a_16 = v96;
            if (v96 == 0) {
                this->f0x50_64 = 0;
                goto L_b46;
            }
            v98 = (void *)sub_144d9c140(4, (uint32_t)v96 << 2);
            v99 = (uint64_t)v96 + 0x3fffffffffffffff;
            v100 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v101 = v_eq32x8(v100, v100);
            v102 = v99 & 0x3fffffffffffffff;
            v103 = or256(v_shuffle64x4(zext256_64(v102), zext256_64(v102), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v104 = 0;
            v105 = 0;
            do {
                v106 = ((char *)(v98)) + v104;
                v107 = v_shuffle64x4(zext256_64(v105), zext256_64(v105), 0, 0, 0, 0);
                v108 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v106 + 24), (uint128_t)((uint64_t)v106 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v106 + 16), (uint128_t)((uint64_t)v106 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v106 + 8), (uint128_t)((uint64_t)v106 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v106, (uint128_t)((uint64_t)v106 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v109 = xor256(v_shuffle64x4(v108, v108, 0, 2, 1, 3), v101);
                v110 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v107, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v103)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v107, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v103)));
                v111 = xor256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), v101);
                v112 = (((uint128_t)v_truncsats32to16x4(extract128_256(v111, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v111))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v109, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v109)));
                v113 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v112, v112, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v98,   v105,   0,   trunc128_256(v113),   0,   extract128_256(v113, 128));
                v105 = v105 + 8;
                v104 = v104 + 32;
            } while (v102 - ((uint32_t)v99 & 7) + 8 != v105);
            this->f0x50_64 = (uint64_t)v98;
            v96 = this->f0x58_16;
        } else {
            v98 = (void *)this->f0x50_64;
        }
        if (v96 != 0) {
            v114 = (void *)a2->f0x50_64;
            v115 = 0;
            do {
                *(uint32_u *)(((char *)(v98)) + v115) = *(uint32_u *)(((char *)(v114)) + v115);
                v115 = v115 + 4;
            } while ((uint32_t)v96 << 2 != v115);
        }
    L_b46:
        v116 = this->f0x68_16;
        v117 = a2->f0x68_16;
        if (v116 == v117 || this->f0x6a_16 == 0) {
            v118 = v116;
            v119 = v117;
        } else {
            v120 = this->f0x60_64;
            if (v120 == 0) {
                v118 = v116;
                v119 = v117;
            } else {
                sub_144d9c130(v120);
                v118 = this->f0x68_16;
                v119 = a2->f0x68_16;
            }
        }
        if (v118 != v119) {
            this->f0x68_16 = v119;
            this->f0x6a_16 = v119;
            if (v119 == 0) {
                this->f0x60_64 = 0;
                goto L_1419743eb;
            }
            v121 = (void *)sub_144d9c140(4, (uint32_t)v119 << 2);
            v122 = (uint64_t)v119 + 0x3fffffffffffffff;
            v123 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v124 = v_eq32x8(v123, v123);
            v125 = v122 & 0x3fffffffffffffff;
            v126 = or256(v_shuffle64x4(zext256_64(v125), zext256_64(v125), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v127 = 0;
            v128 = 0;
            do {
                v129 = ((char *)(v121)) + v127;
                v130 = v_shuffle64x4(zext256_64(v128), zext256_64(v128), 0, 0, 0, 0);
                v131 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v129 + 24), (uint128_t)((uint64_t)v129 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v129 + 16), (uint128_t)((uint64_t)v129 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v129 + 8), (uint128_t)((uint64_t)v129 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v129, (uint128_t)((uint64_t)v129 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v132 = xor256(v_shuffle64x4(v131, v131, 0, 2, 1, 3), v124);
                v133 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v130, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v126)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v130, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v126)));
                v134 = xor256(v_shuffle64x4(v133, v133, 0, 2, 1, 3), v124);
                v135 = (((uint128_t)v_truncsats32to16x4(extract128_256(v134, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v134))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v132, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v132)));
                v136 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v135, v135, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v121,   v128,   0,   trunc128_256(v136),   0,   extract128_256(v136, 128));
                v128 = v128 + 8;
                v127 = v127 + 32;
            } while (v125 - ((uint32_t)v122 & 7) + 8 != v128);
            this->f0x60_64 = (uint64_t)v121;
            v119 = this->f0x68_16;
        } else {
            v121 = (void *)this->f0x60_64;
        }
        if (v119 != 0) {
            v137 = (void *)a2->f0x60_64;
            v138 = 0;
            do {
                *(uint32_u *)(((char *)(v121)) + v138) = *(uint32_u *)(((char *)(v137)) + v138);
                v138 = v138 + 4;
            } while ((uint32_t)v119 << 2 != v138);
        }
    }
L_1419743eb:
    *(uint128_u *)(((char *)((void *)this)) + 112) = *(uint128_u *)(((char *)((void *)a2)) + 112);
    this->f0x80_32 = a2->f0x80_32;
    this->f0x84_32 = a2->f0x84_32;
    return this;
}
