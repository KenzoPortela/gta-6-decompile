#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e28ae0.h"
#include "unsorted/1406f8830.h"
#include "unsorted/143e28aa0.h"
#include "unsorted/143e29270.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1457d94d0.h"

void class_14655bb80::vf3()
{
    struct class_14655bb80 *v1;
    uint16_t v2, v7, v12, v17, v22, v27, v32, v37, v42, v47, v52, v57, v62, v67, v72, v77, v80, v85, v88,
        v105;
    uint64_t v3, v4, v5, v9, v13, v14, v15, v19, v23, v24, v25, v29, v33, v34, v35, v39, v43, v44, v45,
        v49, v53, v54, v55, v59, v63, v64, v65, v69, v73, v74, v75, v79, v81, v82, v83, v87, v92, v93,
        v95, v96, v107;
    void *v6, *v8, *v10, *v11, *v16, *v18, *v20, *v21, *v26, *v28, *v30, *v31, *v36, *v38, *v40, *v41,
        *v46, *v48, *v50, *v51, *v56, *v58, *v60, *v61, *v66, *v68, *v70, *v71, *v76, *v78, *v84, *v86,
        *v89, *v97, *v106;
    v256_t v90, v91, v94, v98, v99, v100, v101, v102, v104;
    uint128_t v103;

    v1 = (struct class_14655bb80 *)sub_144f97130(352);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_14655bb80_vtbl *)((void *)&g_14655bb80));
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    v2 = this->f0x20_16;
    if (v2 != 0) {
        v1->f0x20_16 = v2;
        v1->f0x22_16 = v2;
        v3 = (uint64_t)((uint32_t)v2 << 2) * 3;
        v4 = sub_144d9c140(4, v3);
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                sub_1457d94d0(((struct s_140004550_1 *)(v6)));
            }
            v5 = v5 + 12;
        } while (v3 != v5);
        v1->f0x18_64 = v4;
        v7 = v1->f0x20_16;
        if (v7 != 0) {
            v8 = (void *)this->f0x18_64;
            v9 = 0;
            do {
                v10 = ((char *)(v8)) + v9;
                v11 = (void *)(v4 + v9);
                *(uint32_u *)(((char *)(v11)) + 8) = *(uint32_u *)(((char *)(v10)) + 8);
                *(uint64_u *)v11 = *(uint64_u *)v10;
                v9 = v9 + 12;
            } while ((uint64_t)((uint32_t)v7 << 2) * 3 != v9);
        }
    }
    v1->f0x28_64 = 0;
    v1->f0x30_32 = 0;
    v12 = this->f0x30_16;
    if (v12 != 0) {
        v1->f0x30_16 = v12;
        v1->f0x32_16 = v12;
        v13 = (uint64_t)((uint32_t)v12 << 2) * 3;
        v14 = sub_144d9c140(4, v13);
        v15 = 0;
        do {
            v16 = (void *)(v14 + v15);
            if (v16 != NULL) {
                sub_1457d94d0(((struct s_140004550_1 *)(v16)));
            }
            v15 = v15 + 12;
        } while (v13 != v15);
        v1->f0x28_64 = v14;
        v17 = v1->f0x30_16;
        if (v17 != 0) {
            v18 = (void *)this->f0x28_64;
            v19 = 0;
            do {
                v20 = ((char *)(v18)) + v19;
                v21 = (void *)(v14 + v19);
                *(uint32_u *)(((char *)(v21)) + 8) = *(uint32_u *)(((char *)(v20)) + 8);
                *(uint64_u *)v21 = *(uint64_u *)v20;
                v19 = v19 + 12;
            } while ((uint64_t)((uint32_t)v17 << 2) * 3 != v19);
        }
    }
    v1->f0x38_64 = 0;
    v1->f0x40_32 = 0;
    v22 = this->f0x40_16;
    if (v22 != 0) {
        v1->f0x40_16 = v22;
        v1->f0x42_16 = v22;
        v23 = (uint64_t)((uint32_t)v22 << 2) * 3;
        v24 = sub_144d9c140(4, v23);
        v25 = 0;
        do {
            v26 = (void *)(v24 + v25);
            if (v26 != NULL) {
                sub_1457d94d0(((struct s_140004550_1 *)(v26)));
            }
            v25 = v25 + 12;
        } while (v23 != v25);
        v1->f0x38_64 = v24;
        v27 = v1->f0x40_16;
        if (v27 != 0) {
            v28 = (void *)this->f0x38_64;
            v29 = 0;
            do {
                v30 = ((char *)(v28)) + v29;
                v31 = (void *)(v24 + v29);
                *(uint32_u *)(((char *)(v31)) + 8) = *(uint32_u *)(((char *)(v30)) + 8);
                *(uint64_u *)v31 = *(uint64_u *)v30;
                v29 = v29 + 12;
            } while ((uint64_t)((uint32_t)v27 << 2) * 3 != v29);
        }
    }
    v1->f0x48_64 = 0;
    v1->f0x50_32 = 0;
    v32 = this->f0x50_16;
    if (v32 != 0) {
        v1->f0x50_16 = v32;
        v1->f0x52_16 = v32;
        v33 = (uint64_t)((uint32_t)v32 << 2) * 3;
        v34 = sub_144d9c140(4, v33);
        v35 = 0;
        do {
            v36 = (void *)(v34 + v35);
            if (v36 != NULL) {
                sub_1457d94d0(((struct s_140004550_1 *)(v36)));
            }
            v35 = v35 + 12;
        } while (v33 != v35);
        v1->f0x48_64 = v34;
        v37 = v1->f0x50_16;
        if (v37 != 0) {
            v38 = (void *)this->f0x48_64;
            v39 = 0;
            do {
                v40 = ((char *)(v38)) + v39;
                v41 = (void *)(v34 + v39);
                *(uint32_u *)(((char *)(v41)) + 8) = *(uint32_u *)(((char *)(v40)) + 8);
                *(uint64_u *)v41 = *(uint64_u *)v40;
                v39 = v39 + 12;
            } while ((uint64_t)((uint32_t)v37 << 2) * 3 != v39);
        }
    }
    v1->f0x58_64 = 0;
    v1->f0x60_32 = 0;
    v42 = this->f0x60_16;
    if (v42 != 0) {
        v1->f0x60_16 = v42;
        v1->f0x62_16 = v42;
        v43 = (uint64_t)((uint32_t)v42 << 2) * 3;
        v44 = sub_144d9c140(4, v43);
        v45 = 0;
        do {
            v46 = (void *)(v44 + v45);
            if (v46 != NULL) {
                sub_1457d94d0(((struct s_140004550_1 *)(v46)));
            }
            v45 = v45 + 12;
        } while (v43 != v45);
        v1->f0x58_64 = v44;
        v47 = v1->f0x60_16;
        if (v47 != 0) {
            v48 = (void *)this->f0x58_64;
            v49 = 0;
            do {
                v50 = ((char *)(v48)) + v49;
                v51 = (void *)(v44 + v49);
                *(uint32_u *)(((char *)(v51)) + 8) = *(uint32_u *)(((char *)(v50)) + 8);
                *(uint64_u *)v51 = *(uint64_u *)v50;
                v49 = v49 + 12;
            } while ((uint64_t)((uint32_t)v47 << 2) * 3 != v49);
        }
    }
    v1->f0x68_64 = 0;
    v1->f0x70_32 = 0;
    v52 = this->f0x70_16;
    if (v52 != 0) {
        v1->f0x70_16 = v52;
        v1->f0x72_16 = v52;
        v53 = (uint64_t)((uint32_t)v52 << 2) * 3;
        v54 = sub_144d9c140(4, v53);
        v55 = 0;
        do {
            v56 = (void *)(v54 + v55);
            if (v56 != NULL) {
                sub_1457d94d0(((struct s_140004550_1 *)(v56)));
            }
            v55 = v55 + 12;
        } while (v53 != v55);
        v1->f0x68_64 = v54;
        v57 = v1->f0x70_16;
        if (v57 != 0) {
            v58 = (void *)this->f0x68_64;
            v59 = 0;
            do {
                v60 = ((char *)(v58)) + v59;
                v61 = (void *)(v54 + v59);
                *(uint32_u *)(((char *)(v61)) + 8) = *(uint32_u *)(((char *)(v60)) + 8);
                *(uint64_u *)v61 = *(uint64_u *)v60;
                v59 = v59 + 12;
            } while ((uint64_t)((uint32_t)v57 << 2) * 3 != v59);
        }
    }
    v1->f0x78_64 = 0;
    v1->f0x80_32 = 0;
    v62 = this->f0x80_16;
    if (v62 != 0) {
        v1->f0x80_16 = v62;
        v1->f0x82_16 = v62;
        v63 = (uint64_t)((uint32_t)v62 << 2) * 3;
        v64 = sub_144d9c140(4, v63);
        v65 = 0;
        do {
            v66 = (void *)(v64 + v65);
            if (v66 != NULL) {
                sub_1457d94d0(((struct s_140004550_1 *)(v66)));
            }
            v65 = v65 + 12;
        } while (v63 != v65);
        v1->f0x78_64 = v64;
        v67 = v1->f0x80_16;
        if (v67 != 0) {
            v68 = (void *)this->f0x78_64;
            v69 = 0;
            do {
                v70 = ((char *)(v68)) + v69;
                v71 = (void *)(v64 + v69);
                *(uint32_u *)(((char *)(v71)) + 8) = *(uint32_u *)(((char *)(v70)) + 8);
                *(uint64_u *)v71 = *(uint64_u *)v70;
                v69 = v69 + 12;
            } while ((uint64_t)((uint32_t)v67 << 2) * 3 != v69);
        }
    }
    v1->f0x90_32 = this->f0x90_32;
    v1->f0x88_64 = this->f0x88_64;
    v1->f0x98_64 = 0;
    v1->f0xa0_32 = 0;
    v72 = this->f0xa0_16;
    if (v72 != 0) {
        v1->f0xa0_16 = v72;
        v1->f0xa2_16 = v72;
        v73 = (uint32_t)v72 << 3;
        v74 = sub_144d9c140(4, v73);
        v75 = 0;
        do {
            v76 = (void *)(v74 + v75);
            if (v76 != NULL) {
                sub_1406f8830(((struct s_14012e600_0 *)(v76)));
            }
            v75 = v75 + 8;
        } while (v73 != v75);
        v1->f0x98_64 = v74;
        v77 = v1->f0xa0_16;
        if (v77 != 0) {
            v78 = (void *)this->f0x98_64;
            v79 = 0;
            do {
                *(uint64_u *)(v74 + v79) = *(uint64_u *)(((char *)(v78)) + v79);
                v79 = v79 + 8;
            } while ((uint32_t)v77 << 3 != v79);
        }
    }
    v1->f0xa8_64 = 0;
    v1->f0xb0_32 = 0;
    v80 = this->f0xb0_16;
    if (v80 != 0) {
        v1->f0xb0_16 = v80;
        v1->f0xb2_16 = v80;
        v81 = (uint32_t)v80 << 5;
        v82 = sub_144d9c140(4, v81);
        v83 = 0;
        do {
            v84 = (void *)(v82 + v83);
            if (v84 != NULL) {
                sub_143e29270(((struct s_143e29270_0 *)(v84)));
            }
            v83 = v83 + 32;
        } while (v81 != v83);
        v1->f0xa8_64 = v82;
        v85 = v1->f0xb0_16;
        if (v85 != 0) {
            v86 = (void *)this->f0xa8_64;
            v87 = 0;
            do {
                *(v256_u *)(v82 + v87) = *(v256_u *)(((char *)(v86)) + v87);
                v87 = v87 + 32;
            } while ((uint32_t)v85 << 5 != v87);
        }
    }
    v1->f0xb8_32 = this->f0xb8_32;
    memcpy(((char *)((void *)v1)) + 192, ((char *)((void *)this)) + 192, 136);
    v1->f0x148_64 = 0;
    v1->f0x150_32 = 0;
    v88 = this->f0x150_16;
    if (v88 == 0) {
        v1->f0x158_32 = this->f0x158_32;
        return;
    }
    v1->f0x150_16 = v88;
    v1->f0x152_16 = v88;
    v89 = (void *)sub_144d9c140(4, (uint64_t)v88 << 2);
    v90 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v91 = v_eq32x8(v90, v90);
    v92 = (uint64_t)v88 + 0x3fffffffffffffff;
    v93 = v92 & 0x3fffffffffffffff;
    v94 = or256(v_shuffle64x4(zext256_64(v93), zext256_64(v93), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v95 = 0;
    v96 = 0;
    do {
        v97 = ((char *)(v89)) + v95;
        v98 = v_shuffle64x4(zext256_64(v96), zext256_64(v96), 0, 0, 0, 0);
        v99 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v97 + 24), (uint128_t)((uint64_t)v97 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v97 + 16), (uint128_t)((uint64_t)v97 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v97 + 8), (uint128_t)((uint64_t)v97 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v97, (uint128_t)((uint64_t)v97 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v100 = xor256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), v91);
        v101 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v98, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v94)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v98, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v94)));
        v102 = xor256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), v91);
        v103 = (((uint128_t)v_truncsats32to16x4(extract128_256(v102, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v102))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v100, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v100)));
        v104 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v103, v103, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v89,   v96,   0,   trunc128_256(v104),   0,   extract128_256(v104, 128));
        v96 = v96 + 8;
        v95 = v95 + 32;
    } while (v93 - ((uint32_t)v92 & 7) + 8 != v96);
    v1->f0x148_64 = (uint64_t)v89;
    v105 = v1->f0x150_16;
    if (v105 != 0) {
        v106 = (void *)this->f0x148_64;
        v107 = 0;
        do {
            *(uint32_u *)(((char *)(v89)) + v107) = *(uint32_u *)(((char *)(v106)) + v107);
            v107 = v107 + 4;
        } while ((uint32_t)v105 << 2 != v107);
    }
    v1->f0x158_32 = this->f0x158_32;
    return;
}
