#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420112e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140c192b0.h"
#include "unsorted/141e3ca80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_1463df640::sub_1420112e0(struct s_1420112e0_1 *a2)
{
    struct class_1463df640 *self = this;
    uint128_t xmm6;
    uint16_t v1, v2, v3, v4, v9, v10, v11, v12, v32, v33, v34, v35, v55, v56, v57, v58, v64, v65, v66,
        v67, v94, v95, v96, v97, v102, v103, v104, v105, v110, v111, v112, v113, v120, v121, v122, v123,
        v143, v144, v145, v146, v153, v154, v155, v156, v176, v177, v178, v179;
    uint64_t v5, v6, v8, v13, v17, v18, v20, v21, v31, v36, v40, v41, v43, v44, v54, v59, v60, v62, v68,
        v69, v71, v74, v77, v90, v98, v99, v101, v106, v107, v109, v114, v115, v117, v124, v128, v129,
        v131, v132, v142, v147, v148, v150, v157, v161, v162, v164, v165, v175, v180, v181, v183, v187;
    void *v7, *v14, *v22, *v30, *v37, *v45, *v53, *v61, *v70, *v78, *v89, *v91, *v93, *v100, *v108, *v116,
        *v118, *v119, *v125, *v133, *v141, *v149, *v158, *v166, *v174, *v182, *v184, *v185;
    v256_t v15, v16, v19, v23, v24, v25, v26, v27, v29, v38, v39, v42, v46, v47, v48, v49, v50, v52, v72,
        v73, v75, v76, v79, v80, v81, v82, v83, v84, v85, v86, v92, v126, v127, v130, v134, v135, v136,
        v137, v138, v140, v159, v160, v163, v167, v168, v169, v170, v171, v173;
    uint128_t v28, v51, v63, v87, v88, v139, v172;
    struct s_1420112e0_32 *v151;
    struct s_1420112e0_33 *v152;
    int32_t v186;

    sub_140c1b970(a2, ((void *)(self->f0x8_64)));
    a2->f0x14_8 = self->f0xa8_8;
    a2->f0x18_32 = self->f0xac_32;
    a2->f0x1c_32 = self->f0xb0_32;
    a2->f0x20_32 = self->f0xb4_32;
    a2->f0x24_32 = self->f0xb8_32;
    a2->f0x28_8 = self->f0xbc_8;
    a2->f0x2c_32 = self->f0xc0_32;
    a2->f0x30_32 = self->f0xc4_32;
    a2->f0x34_32 = self->f0xc8_32;
    if ((void *)&a2->f0x1a8_64 != &self->f0xd0_64) {
        v1 = a2->f0x1b0_16;
        v2 = self->f0xd8_16;
        if (v1 == v2 || a2->f0x1b2_16 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = a2->f0x1a8_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = a2->f0x1b0_16;
                v4 = self->f0xd8_16;
            }
        }
        if (v3 != v4) {
            a2->f0x1b0_16 = v4;
            a2->f0x1b2_16 = v4;
            if (v4 == 0) {
                a2->f0x1a8_64 = 0;
                goto L_b6;
            }
            v6 = sub_144d9c140(4, (uint32_t)v4 << 2);
            a2->f0x1a8_64 = v6;
            v4 = a2->f0x1b0_16;
        } else {
            v6 = a2->f0x1a8_64;
        }
        if (v4 != 0) {
            v7 = (void *)self->f0xd0_64;
            v8 = 0;
            for (;;) {
                *(uint32_u *)(v6 + v8) = *(uint32_u *)(((char *)(v7)) + v8);
                v8 = v8 + 4;
                if ((uint32_t)v4 << 2 == v8) break;
            }
        }
    }
L_b6:
    a2->f0x38_32 = self->f0xe0_32;
    a2->f0x3c_32 = self->f0xe8_32;
    a2->f0x40_64 = self->f0xf0_64;
    a2->f0x48_32 = self->f0xfc_32;
    a2->f0x4c_32 = self->f0x100_32;
    if ((void *)&a2->f0x68_64 != &self->f0x110_64) {
        v9 = a2->f0x70_16;
        v10 = self->f0x118_16;
        if (v9 == v10 || a2->f0x72_16 == 0) {
            v11 = v9;
            v12 = v10;
        } else {
            v13 = a2->f0x68_64;
            if (v13 == 0) {
                v11 = v9;
                v12 = v10;
            } else {
                sub_144d9c130(v13);
                v11 = a2->f0x70_16;
                v12 = self->f0x118_16;
            }
        }
        if (v11 != v12) {
            a2->f0x70_16 = v12;
            a2->f0x72_16 = v12;
            if (v12 == 0) {
                a2->f0x68_64 = 0;
                goto L_b16;
            }
            v14 = (void *)sub_144d9c140(4, (uint32_t)v12 << 2);
            v15 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v16 = v_eq32x8(v15, v15);
            v17 = (uint64_t)v12 + 0x3fffffffffffffff;
            v18 = v17 & 0x3fffffffffffffff;
            v19 = or256(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v20 = 0;
            v21 = 0;
            do {
                v22 = ((char *)(v14)) + v20;
                v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
                v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 24), (uint128_t)((uint64_t)v22 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 16), (uint128_t)((uint64_t)v22 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 8), (uint128_t)((uint64_t)v22 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)((uint64_t)v22 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v16);
                v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
                v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v16);
                v28 = (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)));
                v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v14,   v21,   0,   trunc128_256(v29),   0,   extract128_256(v29, 128));
                v21 = v21 + 8;
                v20 = v20 + 32;
            } while (v18 - ((uint32_t)v17 & 7) + 8 != v21);
            a2->f0x68_64 = (uint64_t)v14;
            v12 = a2->f0x70_16;
            xmm6 = trunc128_256(v29);
        } else {
            v14 = (void *)a2->f0x68_64;
        }
        if (v12 != 0) {
            v30 = (void *)self->f0x110_64;
            v31 = 0;
            do {
                *(uint32_u *)(((char *)(v14)) + v31) = *(uint32_u *)(((char *)(v30)) + v31);
                v31 = v31 + 4;
            } while ((uint32_t)v12 << 2 != v31);
        }
    }
L_b16:
    a2->f0x50_32 = self->f0x144_32;
    if ((void *)&a2->f0x78_64 != &self->f0x120_64) {
        v32 = a2->f0x80_16;
        v33 = self->f0x128_16;
        if (v32 == v33 || a2->f0x82_16 == 0) {
            v34 = v32;
            v35 = v33;
        } else {
            v36 = a2->f0x78_64;
            if (v36 == 0) {
                v34 = v32;
                v35 = v33;
            } else {
                sub_144d9c130(v36);
                v34 = a2->f0x80_16;
                v35 = self->f0x128_16;
            }
        }
        if (v34 != v35) {
            a2->f0x80_16 = v35;
            a2->f0x82_16 = v35;
            if (v35 == 0) {
                a2->f0x78_64 = 0;
                goto L_b26;
            }
            v37 = (void *)sub_144d9c140(4, (uint32_t)v35 << 2);
            v38 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v39 = v_eq32x8(v38, v38);
            v40 = (uint64_t)v35 + 0x3fffffffffffffff;
            v41 = v40 & 0x3fffffffffffffff;
            v42 = or256(v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v43 = 0;
            v44 = 0;
            do {
                v45 = ((char *)(v37)) + v43;
                v46 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
                v47 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 24), (uint128_t)((uint64_t)v45 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v45 + 16), (uint128_t)((uint64_t)v45 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 8), (uint128_t)((uint64_t)v45 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)((uint64_t)v45 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v39);
                v49 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)));
                v50 = xor256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), v39);
                v51 = (((uint128_t)v_truncsats32to16x4(extract128_256(v50, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v50))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48)));
                v52 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v51, v51, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v37,   v44,   0,   trunc128_256(v52),   0,   extract128_256(v52, 128));
                v44 = v44 + 8;
                v43 = v43 + 32;
            } while (v41 - ((uint32_t)v40 & 7) + 8 != v44);
            a2->f0x78_64 = (uint64_t)v37;
            v35 = a2->f0x80_16;
            xmm6 = trunc128_256(v52);
        } else {
            v37 = (void *)a2->f0x78_64;
        }
        if (v35 != 0) {
            v53 = (void *)self->f0x120_64;
            v54 = 0;
            do {
                *(uint32_u *)(((char *)(v37)) + v54) = *(uint32_u *)(((char *)(v53)) + v54);
                v54 = v54 + 4;
            } while ((uint32_t)v35 << 2 != v54);
        }
    }
L_b26:
    a2->f0x54_32 = self->f0x150_32;
    a2->f0x58_32 = self->f0x154_32;
    a2->f0x5c_32 = self->f0x158_32;
    a2->f0x60_32 = self->f0x15c_32;
    a2->f0x98_32 = self->f0x140_32;
    a2->f0x9c_8 = self->f0x160_8;
    a2->f0xa0_32 = self->f0x164_32;
    a2->f0xa4_32 = self->f0x168_32;
    a2->f0xa8_32 = self->f0x16c_32;
    a2->f0xb4_8 = self->f0x170_8;
    a2->f0xb5_8 = self->f0x171_8;
    a2->f0xb6_8 = self->f0x172_8;
    if ((void *)&a2->f0xb8_64 != &self->f0x178_64) {
        v55 = a2->f0xc0_16;
        v56 = self->f0x180_16;
        if (v55 == v56 || a2->f0xc2_16 == 0) {
            v57 = v55;
            v58 = v56;
        } else {
            v59 = a2->f0xb8_64;
            if (v59 == 0) {
                v57 = v55;
                v58 = v56;
            } else {
                sub_144d9c130(v59);
                v57 = a2->f0xc0_16;
                v58 = self->f0x180_16;
            }
        }
        if (v57 != v58) {
            a2->f0xc0_16 = v58;
            a2->f0xc2_16 = v58;
            if (v58 == 0) {
                a2->f0xb8_64 = 0;
                goto L_b32;
            }
            v60 = sub_144d9c140(8, (uint32_t)v58 << 3);
            a2->f0xb8_64 = v60;
            v58 = a2->f0xc0_16;
        } else {
            v60 = a2->f0xb8_64;
        }
        if (v58 != 0) {
            v61 = (void *)self->f0x178_64;
            v62 = 0;
            for (;;) {
                *(uint64_u *)(v60 + v62) = *(uint64_u *)(((char *)(v61)) + v62);
                v62 = v62 + 8;
                if ((uint32_t)v58 << 3 == v62) break;
            }
        }
    }
L_b32:
    *(v256_u *)(((char *)((void *)a2)) + 200) = *(v256_u *)(((char *)((void *)self)) + 392);
    *(uint128_u *)(((char *)((void *)a2)) + 232) = *(uint128_u *)(((char *)((void *)self)) + 424);
    a2->f0xf8_64 = self->f0x1b8_64;
    *(uint128_t *)(((char *)((void *)a2)) + 256) = *(uint128_t *)(((char *)((void *)self)) + 448);
    a2->f0x110_64 = self->f0x1d0_64;
    a2->f0x1c8_8 = self->f0x1d8_8;
    a2->f0x1c9_8 = self->f0x1d9_8;
    a2->f0x1cc_32 = self->f0x1dc_32;
    a2->f0x218_32 = self->f0x1e0_32;
    a2->f0x21c_8 = self->f0x1e4_8;
    a2->f0x21d_8 = self->f0x1e5_8;
    *(uint128_t *)(((char *)((void *)a2)) + 544) = *(uint128_u *)(((char *)((void *)self)) + 488);
    a2->f0x1d0_64 = self->f0x1f8_64;
    a2->f0x230_32 = self->f0x200_32;
    a2->f0xb0_32 = self->f0x204_32;
    a2->f0x118_16 = self->f0x208_16;
    a2->f0x11c_32 = self->f0x20c_32;
    a2->f0x120_16 = self->f0x212_16;
    v63 = *(uint128_u *)(((char *)((void *)self)) + 544);
    *(uint128_u *)(((char *)((void *)a2)) + 292) = *(uint128_u *)(((char *)((void *)self)) + 532);
    *(uint128_u *)(((char *)((void *)a2)) + 304) = v63;
    a2->f0x140_64 = self->f0x230_64;
    a2->f0x14c_32 = self->f0x238_32;
    a2->f0x150_64 = self->f0x240_64;
    a2->f0x148_32 = self->f0x258_32;
    a2->f0x180_32 = self->f0x25c_32;
    a2->f0x158_32 = self->f0x270_32;
    if ((void *)&a2->f0x170_64 != &self->f0x278_64) {
        v64 = a2->f0x178_16;
        v65 = self->f0x280_16;
        if (v64 == v65 || a2->f0x17a_16 == 0) {
            v66 = v64;
            v67 = v65;
        } else {
            v68 = a2->f0x170_64;
            if (v68 == 0) {
                v66 = v64;
                v67 = v65;
            } else {
                sub_144d9c130(v68);
                v66 = a2->f0x178_16;
                v67 = self->f0x280_16;
            }
        }
        if (v66 != v67) {
            a2->f0x178_16 = v67;
            a2->f0x17a_16 = v67;
            if (v67 == 0) {
                a2->f0x170_64 = 0;
                goto L_b38;
            }
            v69 = (uint64_t)((uint32_t)v67 << 4) * 3;
            v70 = (void *)sub_144d9c140(16, v69);
            v71 = v69 - 48;
            v72 = concat256_128(__clobbered_ymm6h, xmm6);
            v73 = v_eq32x8(v72, v72);
            v74 = (v71 / 48 + 8) & 0xfffffffffffffff8;
            v75 = zext256_64(mulhi_u64(v71, 0xaaaaaaaaaaaaaaab));
            v76 = or256(v_lshr64x4(v_shuffle64x4(v75, v75, 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v77 = 0;
            v78 = v70;
            do {
                v79 = v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0);
                v80 = v_shuffle64x4(zext256_64((uint64_t)v78), zext256_64((uint64_t)v78), 0, 0, 0, 0);
                v81 = v_add64x4(v80, v256(0x90, 0x60, 0x30, 0x0));
                v82 = v_add64x4(v80, v256(0x150, 0x120, 0xf0, 0xc0));
                v83 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v79, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v76)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v79, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v76)));
                v84 = xor256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), v73);
                v85 = concat256_128(v_truncsats32to16x8(v_eq64x4(v82, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v81, v256(0, 0, 0, 0))));
                v86 = xor256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), v73);
                v87 = (((uint128_t)v_truncsats32to16x4(extract128_256(v84, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v84))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v86, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v86)));
                if (((uint8_t)v87 & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v81) + 4) = 0;
                }
                v88 = v_shuffle32x4(v87, v87, 0, 2, 1, 3);
                if (((uint8_t)(v88 >> 16) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v81, 64) + 4) = 0;
                }
                if (((uint8_t)(v88 >> 32) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v81, 128) + 4) = 0;
                }
                if (((uint8_t)(v88 >> 48) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v81, 192) + 4) = 0;
                }
                if (((uint8_t)(v88 >> 64) & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v82) + 4) = 0;
                }
                if (((uint8_t)(v88 >> 80) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v82, 64) + 4) = 0;
                }
                if (((uint8_t)(v88 >> 96) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v82, 128) + 4) = 0;
                }
                if (((uint8_t)(v88 >> 112) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v82, 192) + 4) = 0;
                }
                v77 = v77 + 8;
                v78 = ((char *)(v78)) + 384;
            } while (v74 != v77);
            a2->f0x170_64 = (uint64_t)v70;
            v67 = a2->f0x178_16;
        } else {
            v70 = (void *)a2->f0x170_64;
        }
        if (v67 != 0) {
            v89 = (void *)self->f0x278_64;
            v90 = 0;
            for (;;) {
                v91 = ((char *)(v89)) + v90;
                v92 = *(v256_u *)v91;
                v93 = ((char *)(v70)) + v90;
                *(v256_u *)(((char *)(v93)) + 16) = *(v256_u *)(((char *)(v91)) + 16);
                *(v256_u *)v93 = v92;
                v90 = v90 + 48;
                if ((uint64_t)((uint32_t)v67 << 4) * 3 == v90) break;
            }
        }
    }
L_b38:
    if ((void *)&a2->f0x188_64 != &self->f0x288_64) {
        v94 = a2->f0x190_16;
        v95 = self->f0x290_16;
        if (v94 == v95 || a2->f0x192_16 == 0) {
            v96 = v94;
            v97 = v95;
        } else {
            v98 = a2->f0x188_64;
            if (v98 == 0) {
                v96 = v94;
                v97 = v95;
            } else {
                sub_144d9c130(v98);
                v96 = a2->f0x190_16;
                v97 = self->f0x290_16;
            }
        }
        if (v96 != v97) {
            a2->f0x190_16 = v97;
            a2->f0x192_16 = v97;
            if (v97 == 0) {
                a2->f0x188_64 = 0;
                goto L_b44;
            }
            v99 = sub_144d9c140(4, (uint32_t)v97 << 2);
            a2->f0x188_64 = v99;
            v97 = a2->f0x190_16;
        } else {
            v99 = a2->f0x188_64;
        }
        if (v97 != 0) {
            v100 = (void *)self->f0x288_64;
            v101 = 0;
            for (;;) {
                *(uint32_u *)(v99 + v101) = *(uint32_u *)(((char *)(v100)) + v101);
                v101 = v101 + 4;
                if ((uint32_t)v97 << 2 == v101) break;
            }
        }
    }
L_b44:
    if ((void *)&a2->f0x198_64 != &self->f0x298_64) {
        v102 = a2->f0x1a0_16;
        v103 = self->f0x2a0_16;
        if (v102 == v103 || a2->f0x1a2_16 == 0) {
            v104 = v102;
            v105 = v103;
        } else {
            v106 = a2->f0x198_64;
            if (v106 == 0) {
                v104 = v102;
                v105 = v103;
            } else {
                sub_144d9c130(v106);
                v104 = a2->f0x1a0_16;
                v105 = self->f0x2a0_16;
            }
        }
        if (v104 != v105) {
            a2->f0x1a0_16 = v105;
            a2->f0x1a2_16 = v105;
            if (v105 == 0) {
                a2->f0x198_64 = 0;
                goto L_b50;
            }
            v107 = sub_144d9c140(4, (uint32_t)v105 << 2);
            a2->f0x198_64 = v107;
            v105 = a2->f0x1a0_16;
        } else {
            v107 = a2->f0x198_64;
        }
        if (v105 != 0) {
            v108 = (void *)self->f0x298_64;
            v109 = 0;
            for (;;) {
                *(uint32_u *)(v107 + v109) = *(uint32_u *)(((char *)(v108)) + v109);
                v109 = v109 + 4;
                if ((uint32_t)v105 << 2 == v109) break;
            }
        }
    }
L_b50:
    if ((void *)&a2->f0x1b8_64 != &self->f0x2a8_64) {
        v110 = a2->f0x1c0_16;
        v111 = self->f0x2b0_16;
        if (v110 == v111 || a2->f0x1c2_16 == 0) {
            v112 = v110;
            v113 = v111;
        } else {
            v114 = a2->f0x1b8_64;
            if (v114 == 0) {
                v112 = v110;
                v113 = v111;
            } else {
                sub_144d9c130(v114);
                v112 = a2->f0x1c0_16;
                v113 = self->f0x2b0_16;
            }
        }
        if (v112 != v113) {
            a2->f0x1c0_16 = v113;
            a2->f0x1c2_16 = v113;
            if (v113 == 0) {
                a2->f0x1b8_64 = 0;
                goto L_b56;
            }
            v115 = sub_144d9c140(4, (uint64_t)((uint32_t)v113 << 3) * 3);
            a2->f0x1b8_64 = v115;
            v113 = a2->f0x1c0_16;
        } else {
            v115 = a2->f0x1b8_64;
        }
        if (v113 != 0) {
            v116 = (void *)self->f0x2a8_64;
            v117 = 0;
            for (;;) {
                v118 = ((char *)(v116)) + v117;
                v119 = (void *)(v115 + v117);
                *(uint64_u *)(((char *)(v119)) + 16) = *(uint64_u *)(((char *)(v118)) + 16);
                *(uint128_u *)v119 = *(uint128_u *)v118;
                v117 = v117 + 24;
                if ((uint64_t)((uint32_t)v113 << 3) * 3 == v117) break;
            }
        }
    }
L_b56:
    a2->f0x234_8 = self->f0x2b8_8;
    a2->f0x235_8 = self->f0x2b9_8;
    if ((void *)&a2->f0x1d8_64 != &self->f0x2c0_64) {
        v120 = a2->f0x1e0_16;
        v121 = self->f0x2c8_16;
        if (v120 == v121 || a2->f0x1e2_16 == 0) {
            v122 = v120;
            v123 = v121;
        } else {
            v124 = a2->f0x1d8_64;
            if (v124 == 0) {
                v122 = v120;
                v123 = v121;
            } else {
                sub_144d9c130(v124);
                v122 = a2->f0x1e0_16;
                v123 = self->f0x2c8_16;
            }
        }
        if (v122 != v123) {
            a2->f0x1e0_16 = v123;
            a2->f0x1e2_16 = v123;
            if (v123 == 0) {
                a2->f0x1d8_64 = 0;
                goto L_b66;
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
            a2->f0x1d8_64 = (uint64_t)v125;
            v123 = a2->f0x1e0_16;
        } else {
            v125 = (void *)a2->f0x1d8_64;
        }
        if (v123 != 0) {
            v141 = (void *)self->f0x2c0_64;
            v142 = 0;
            do {
                *(uint32_u *)(((char *)(v125)) + v142) = *(uint32_u *)(((char *)(v141)) + v142);
                v142 = v142 + 4;
            } while ((uint32_t)v123 << 2 != v142);
        }
    }
L_b66:
    a2->f0x1e8_32 = self->f0x2d0_32;
    a2->f0x1ec_32 = self->f0x2d4_32;
    *(uint128_t *)(((char *)((void *)a2)) + 496) = *(uint128_t *)(((char *)((void *)self)) + 736);
    a2->f0x200_32 = self->f0x2f0_32;
    if ((void *)&a2->f0x208_64 != &self->f0x2f8_64) {
        v143 = a2->f0x210_16;
        v144 = self->f0x300_16;
        if (v143 == v144 || a2->f0x212_16 == 0) {
            v145 = v143;
            v146 = v144;
        } else {
            v147 = a2->f0x208_64;
            if (v147 == 0) {
                v145 = v143;
                v146 = v144;
            } else {
                sub_144d9c130(v147);
                v145 = a2->f0x210_16;
                v146 = self->f0x300_16;
            }
        }
        if (v145 != v146) {
            a2->f0x210_16 = v146;
            a2->f0x212_16 = v146;
            if (v146 == 0) {
                a2->f0x208_64 = 0;
                goto L_b72;
            }
            v148 = sub_144d9c140(16, (uint32_t)v146 << 5);
            a2->f0x208_64 = v148;
            v146 = a2->f0x210_16;
        } else {
            v148 = a2->f0x208_64;
        }
        if (v146 != 0) {
            v149 = (void *)self->f0x2f8_64;
            v150 = 0;
            for (;;) {
                *(v256_u *)(v148 + v150) = *(v256_u *)(((char *)(v149)) + v150);
                v150 = v150 + 32;
                if ((uint32_t)v146 << 5 == v150) break;
            }
        }
    }
L_b72:
    v151 = (struct s_1420112e0_32 *)self->f0x308_64;
    if (v151 != NULL) {
        v152 = (struct s_1420112e0_33 *)sub_144f97130(12);
        v152->f0x0_64 = v151->f0x0_64;
        v152->f0x8_32 = v151->f0x8_32;
    } else {
        v152 = NULL;
    }
    a2->f0x238_64 = (uint64_t)v152;
    a2->f0x240_32 = self->f0x310_32;
    *(uint128_t *)(((char *)((void *)a2)) + 592) = *(uint128_t *)(((char *)((void *)self)) + 800);
    a2->f0x270_32 = self->f0x330_32;
    if ((void *)&a2->f0x278_64 != &self->f0x338_64) {
        v153 = a2->f0x280_16;
        v154 = self->f0x340_16;
        if (v153 == v154 || a2->f0x282_16 == 0) {
            v155 = v153;
            v156 = v154;
        } else {
            v157 = a2->f0x278_64;
            if (v157 == 0) {
                v155 = v153;
                v156 = v154;
            } else {
                sub_144d9c130(v157);
                v155 = a2->f0x280_16;
                v156 = self->f0x340_16;
            }
        }
        if (v155 != v156) {
            a2->f0x280_16 = v156;
            a2->f0x282_16 = v156;
            if (v156 == 0) {
                a2->f0x278_64 = 0;
                goto L_b84;
            }
            v158 = (void *)sub_144d9c140(4, (uint32_t)v156 << 2);
            v159 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v160 = v_eq32x8(v159, v159);
            v161 = (uint64_t)v156 + 0x3fffffffffffffff;
            v162 = v161 & 0x3fffffffffffffff;
            v163 = or256(v_shuffle64x4(zext256_64(v162), zext256_64(v162), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v164 = 0;
            v165 = 0;
            do {
                v166 = ((char *)(v158)) + v164;
                v167 = v_shuffle64x4(zext256_64(v165), zext256_64(v165), 0, 0, 0, 0);
                v168 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v166 + 24), (uint128_t)((uint64_t)v166 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v166 + 16), (uint128_t)((uint64_t)v166 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v166 + 8), (uint128_t)((uint64_t)v166 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v166, (uint128_t)((uint64_t)v166 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v169 = xor256(v_shuffle64x4(v168, v168, 0, 2, 1, 3), v160);
                v170 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v167, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v167, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163)));
                v171 = xor256(v_shuffle64x4(v170, v170, 0, 2, 1, 3), v160);
                v172 = (((uint128_t)v_truncsats32to16x4(extract128_256(v171, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v171))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v169, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v169)));
                v173 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v172, v172, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v158,   v165,   0,   trunc128_256(v173),   0,   extract128_256(v173, 128));
                v165 = v165 + 8;
                v164 = v164 + 32;
            } while (v162 - ((uint32_t)v161 & 7) + 8 != v165);
            a2->f0x278_64 = (uint64_t)v158;
            v156 = a2->f0x280_16;
        } else {
            v158 = (void *)a2->f0x278_64;
        }
        if (v156 != 0) {
            v174 = (void *)self->f0x338_64;
            v175 = 0;
            do {
                *(uint32_u *)(((char *)(v158)) + v175) = *(uint32_u *)(((char *)(v174)) + v175);
                v175 = v175 + 4;
            } while ((uint32_t)v156 << 2 != v175);
        }
    }
L_b84:
    a2->f0x288_64 = (uint64_t)self + 848;
    if ((void *)&a2->f0x290_64 != &self->f0x3e0_64) {
        v176 = a2->f0x298_16;
        v177 = self->f0x3e8_16;
        if (v176 == v177 || a2->f0x29a_16 == 0) {
            v178 = v176;
            v179 = v177;
        } else {
            v180 = a2->f0x290_64;
            if (v180 == 0) {
                v178 = v176;
                v179 = v177;
            } else {
                sub_144d9c130(v180);
                v178 = a2->f0x298_16;
                v179 = self->f0x3e8_16;
            }
        }
        if (v178 != v179) {
            a2->f0x298_16 = v179;
            a2->f0x29a_16 = v179;
            if (v179 == 0) {
                a2->f0x290_64 = 0;
                goto L_142011a97;
            }
            v181 = sub_144d9c140(16, (uint32_t)v179 << 4);
            a2->f0x290_64 = v181;
            v179 = a2->f0x298_16;
        } else {
            v181 = a2->f0x290_64;
        }
        if (v179 != 0) {
            v182 = (void *)self->f0x3e0_64;
            v183 = 0;
            do {
                *(uint128_t *)(v181 + v183) = *(uint128_t *)(((char *)(v182)) + v183);
                v183 = v183 + 16;
            } while ((uint32_t)v179 << 4 != v183);
        }
    }
L_142011a97:
    v184 = ((char *)((void *)a2)) + 752;
    a2->f0x2a0_8 = self->f0x3f0_8;
    a2->f0x2a4_32 = self->f0x3f4_32;
    a2->f0x2a8_32 = self->f0x3f8_32;
    *(uint128_u *)(((char *)((void *)a2)) + 684) = *(uint128_u *)(((char *)((void *)self)) + 1020);
    *(uint128_t *)(((char *)((void *)a2)) + 704) = *(uint128_t *)(((char *)((void *)self)) + 1040);
    a2->f0x2d0_64 = self->f0x420_64;
    a2->f0x2d8_32 = self->f0x428_32;
    a2->f0x2dc_32 = self->f0x42c_32;
    v185 = ((char *)((void *)self)) + 1088;
    a2->f0x2e0_64 = self->f0x430_64;
    if (v184 == v185) {
        a2->f0x320_32 = self->f0x470_32;
        return;
    }
    v186 = self->f0x460_32;
    a2->f0x310_32 = v186;
    if (v186 != 0) {
        v187 = 0;
        for (;;) {
            *(uint128_t *)(((char *)(v184)) + v187) = *(uint128_t *)(((char *)(v185)) + v187);
            v187 = v187 + 16;
            if ((uint64_t)((int64_t)v186 << 4) == v187) break;
        }
    }
    a2->f0x320_32 = self->f0x470_32;
    return;
}
