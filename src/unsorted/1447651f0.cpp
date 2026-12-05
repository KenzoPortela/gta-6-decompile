#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447651f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1407637d0.h"
#include "unsorted/140cd9740.h"
#include "unsorted/14195b080.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145bf5fe0.h"

struct class_146673230 *class_146673230::vf4()
{
    struct s_1447651f0_32 *v1;
    uint64_t v2, v3, v4, v6, v10, v20, v26, v30, v31, v33, v34, v44, v51, v57, v61, v62, v64, v65, v75,
        v82, v88, v92, v93, v95, v96, v106;
    bool v5, v18;
    void *v7, *v21, *v27, *v35, *v43, *v52, *v58, *v66, *v74, *v83, *v89, *v97, *v105, *v108, *v111, *v113;
    struct class_146673230 *v8;
    uint32_t v9, v12, v13, v112;
    struct s_1447651f0_33 *v11;
    v256_t v14, v15, v16, v17, v28, v29, v32, v36, v37, v38, v39, v40, v42, v45, v46, v47, v48, v49, v59,
        v60, v63, v67, v68, v69, v70, v71, v73, v76, v77, v78, v79, v80, v90, v91, v94, v98, v99, v100,
        v101, v102, v104, v107;
    int32_t v19, v50, v81;
    uint16_t v22, v23, v24, v25, v53, v54, v55, v56, v84, v85, v86, v87, v110;
    uint128_t v41, v72, v103;
    uint8_t v109;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_146673230 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x148_32;
            if (v9 == 0x1ffff) {
                v10 = 0;
            } else {
                v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v12 = v9 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) {
                    v10 = 0;
                } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v10 = 0;
                } else {
                    v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
                }
            }
            ((struct class_146673230 *)(v8))->ctor(((void *)(v10)), 0);
            sub_14195b690(((struct s_140322280_0 *)(((char *)((void *)v8)) + 512)), ((struct s_140322280_0 *)(((char *)((void *)this)) + 512)));
            v14 = *(v256_u *)(((char *)((void *)this)) + 560);
            v15 = *(v256_u *)(((char *)((void *)this)) + 592);
            v16 = *(v256_u *)(((char *)((void *)this)) + 624);
            *(v256_u *)(((char *)((void *)v8)) + 528) = *(v256_u *)(((char *)((void *)this)) + 528);
            *(v256_u *)(((char *)((void *)v8)) + 560) = v14;
            *(v256_u *)(((char *)((void *)v8)) + 592) = v15;
            *(v256_u *)(((char *)((void *)v8)) + 624) = v16;
            *(uint8_t *)(((char *)((void *)v8)) + 656) = this->f0x290_8;
            *(uint32_u *)(((char *)((void *)v8)) + 660) = this->f0x294_32;
            v17 = *(v256_u *)(((char *)((void *)this)) + 664);
            *(v256_u *)(((char *)((void *)v8)) + 692) = *(v256_u *)(((char *)((void *)this)) + 692);
            *(v256_u *)(((char *)((void *)v8)) + 664) = v17;
            v18 = (void *)v8 == this;
            if (!v18) {
                v19 = this->f0x2e4_32;
                *(uint32_u *)(((char *)((void *)v8)) + 740) = v19;
                if (v19 != 0) {
                    v20 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v8)) + v20 + 724) = *(uint32_u *)(((char *)((void *)this)) + v20 + 724);
                        v20 = v20 + 4;
                    } while ((uint64_t)((int64_t)v19 << 2) != v20);
                }
                v21 = ((char *)((void *)v8)) + 752;
                v22 = *(uint16_u *)v21;
                v23 = this->f0x2f0_16;
                if (v22 == v23 || *(uint16_u *)(((char *)((void *)v8)) + 754) == 0) {
                    v24 = v22;
                    v25 = v23;
                } else {
                    v26 = *(uint64_u *)(((char *)((void *)v8)) + 744);
                    if (v26 == 0) {
                        v24 = v22;
                        v25 = v23;
                    } else {
                        sub_144d9c130(v26);
                        v24 = *(uint16_u *)v21;
                        v25 = this->f0x2f0_16;
                    }
                }
                if (v24 != v25) {
                    *(uint16_u *)v21 = v25;
                    *(uint16_u *)(((char *)((void *)v8)) + 754) = v25;
                    if (v25 == 0) {
                        *(uint64_u *)(((char *)((void *)v8)) + 744) = 0;
                        goto L_b23;
                    }
                    v27 = (void *)sub_144d9c140(4, (uint32_t)v25 << 2);
                    v28 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v29 = v_eq32x8(v28, v28);
                    v30 = (uint64_t)v25 + 0x3fffffffffffffff;
                    v31 = v30 & 0x3fffffffffffffff;
                    v32 = or256(v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v33 = 0;
                    v34 = 0;
                    do {
                        v35 = ((char *)(v27)) + v33;
                        v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
                        v37 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 24), (uint128_t)((uint64_t)v35 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v35 + 16), (uint128_t)((uint64_t)v35 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 8), (uint128_t)((uint64_t)v35 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)((uint64_t)v35 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v29);
                        v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)));
                        v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v29);
                        v41 = (((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38)));
                        v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v27,   v34,   0,   trunc128_256(v42),   0,   extract128_256(v42, 128));
                        v34 = v34 + 8;
                        v33 = v33 + 32;
                    } while (v31 - ((uint32_t)v30 & 7) + 8 != v34);
                    *(ptr_u *)(((char *)((void *)v8)) + 744) = v27;
                    v25 = *(uint16_u *)v21;
                } else {
                    v27 = *(ptr_u *)(((char *)((void *)v8)) + 744);
                }
                if (v25 != 0) {
                    v43 = (void *)this->f0x2e8_64;
                    v44 = 0;
                    do {
                        *(uint32_u *)(((char *)(v27)) + v44) = *(uint32_u *)(((char *)(v43)) + v44);
                        v44 = v44 + 4;
                    } while ((uint32_t)v25 << 2 != v44);
                }
            }
        L_b23:
            v45 = *(v256_u *)(((char *)((void *)this)) + 760);
            *(v256_u *)(((char *)((void *)v8)) + 784) = *(v256_u *)(((char *)((void *)this)) + 784);
            *(v256_u *)(((char *)((void *)v8)) + 760) = v45;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v8)) + 816)), ((struct s_140008d40_0 *)(((char *)((void *)this)) + 816)));
            memcpy(((char *)((void *)v8)) + 832, ((char *)((void *)this)) + 832, 157);
            v46 = *(v256_u *)(((char *)((void *)this)) + 1024);
            v47 = *(v256_u *)(((char *)((void *)this)) + 1056);
            v48 = *(v256_u *)(((char *)((void *)this)) + 1088);
            *(v256_u *)(((char *)((void *)v8)) + 992) = *(v256_u *)(((char *)((void *)this)) + 992);
            *(v256_u *)(((char *)((void *)v8)) + 1024) = v46;
            *(v256_u *)(((char *)((void *)v8)) + 1056) = v47;
            *(v256_u *)(((char *)((void *)v8)) + 1088) = v48;
            *(uint8_t *)(((char *)((void *)v8)) + 1120) = this->f0x460_8;
            *(uint32_u *)(((char *)((void *)v8)) + 1124) = this->f0x464_32;
            v49 = *(v256_u *)(((char *)((void *)this)) + 1128);
            *(v256_u *)(((char *)((void *)v8)) + 1156) = *(v256_u *)(((char *)((void *)this)) + 1156);
            *(v256_u *)(((char *)((void *)v8)) + 1128) = v49;
            if (!v18) {
                v50 = this->f0x4b4_32;
                *(uint32_u *)(((char *)((void *)v8)) + 1204) = v50;
                if (v50 != 0) {
                    v51 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v8)) + v51 + 1188) = *(uint32_u *)(((char *)((void *)this)) + v51 + 1188);
                        v51 = v51 + 4;
                    } while ((uint64_t)((int64_t)v50 << 2) != v51);
                }
                v52 = ((char *)((void *)v8)) + 1216;
                v53 = *(uint16_u *)v52;
                v54 = this->f0x4c0_16;
                if (v53 == v54 || *(uint16_u *)(((char *)((void *)v8)) + 1218) == 0) {
                    v55 = v53;
                    v56 = v54;
                } else {
                    v57 = *(uint64_u *)(((char *)((void *)v8)) + 1208);
                    if (v57 == 0) {
                        v55 = v53;
                        v56 = v54;
                    } else {
                        sub_144d9c130(v57);
                        v55 = *(uint16_u *)v52;
                        v56 = this->f0x4c0_16;
                    }
                }
                if (v55 != v56) {
                    *(uint16_u *)v52 = v56;
                    *(uint16_u *)(((char *)((void *)v8)) + 1218) = v56;
                    if (v56 == 0) {
                        *(uint64_u *)(((char *)((void *)v8)) + 1208) = 0;
                        goto L_b42;
                    }
                    v58 = (void *)sub_144d9c140(4, (uint32_t)v56 << 2);
                    v59 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v60 = v_eq32x8(v59, v59);
                    v61 = (uint64_t)v56 + 0x3fffffffffffffff;
                    v62 = v61 & 0x3fffffffffffffff;
                    v63 = or256(v_shuffle64x4(zext256_64(v62), zext256_64(v62), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v64 = 0;
                    v65 = 0;
                    do {
                        v66 = ((char *)(v58)) + v64;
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
                    *(ptr_u *)(((char *)((void *)v8)) + 1208) = v58;
                    v56 = *(uint16_u *)v52;
                } else {
                    v58 = *(ptr_u *)(((char *)((void *)v8)) + 1208);
                }
                if (v56 != 0) {
                    v74 = (void *)this->f0x4b8_64;
                    v75 = 0;
                    do {
                        *(uint32_u *)(((char *)(v58)) + v75) = *(uint32_u *)(((char *)(v74)) + v75);
                        v75 = v75 + 4;
                    } while ((uint32_t)v56 << 2 != v75);
                }
            }
        L_b42:
            v76 = *(v256_u *)(((char *)((void *)this)) + 1224);
            *(v256_u *)(((char *)((void *)v8)) + 1248) = *(v256_u *)(((char *)((void *)this)) + 1248);
            *(v256_u *)(((char *)((void *)v8)) + 1224) = v76;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v8)) + 1280)), ((struct s_140008d40_0 *)(((char *)((void *)this)) + 1280)));
            memcpy(((char *)((void *)v8)) + 1296, ((char *)((void *)this)) + 1296, 157);
            v77 = *(v256_u *)(((char *)((void *)this)) + 1488);
            v78 = *(v256_u *)(((char *)((void *)this)) + 1520);
            v79 = *(v256_u *)(((char *)((void *)this)) + 1552);
            *(v256_u *)(((char *)((void *)v8)) + 1456) = *(v256_u *)(((char *)((void *)this)) + 1456);
            *(v256_u *)(((char *)((void *)v8)) + 1488) = v77;
            *(v256_u *)(((char *)((void *)v8)) + 1520) = v78;
            *(v256_u *)(((char *)((void *)v8)) + 1552) = v79;
            *(uint8_t *)(((char *)((void *)v8)) + 1584) = this->f0x630_8;
            *(uint32_u *)(((char *)((void *)v8)) + 1588) = this->f0x634_32;
            v80 = *(v256_u *)(((char *)((void *)this)) + 1592);
            *(v256_u *)(((char *)((void *)v8)) + 1620) = *(v256_u *)(((char *)((void *)this)) + 1620);
            *(v256_u *)(((char *)((void *)v8)) + 1592) = v80;
            if (!v18) {
                v81 = this->f0x684_32;
                *(uint32_u *)(((char *)((void *)v8)) + 1668) = v81;
                if (v81 != 0) {
                    v82 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v8)) + v82 + 1652) = *(uint32_u *)(((char *)((void *)this)) + v82 + 1652);
                        v82 = v82 + 4;
                    } while ((uint64_t)((int64_t)v81 << 2) != v82);
                }
                v83 = ((char *)((void *)v8)) + 1680;
                v84 = *(uint16_u *)v83;
                v85 = this->f0x690_16;
                if (v84 == v85 || *(uint16_u *)(((char *)((void *)v8)) + 1682) == 0) {
                    v86 = v84;
                    v87 = v85;
                } else {
                    v88 = *(uint64_u *)(((char *)((void *)v8)) + 1672);
                    if (v88 == 0) {
                        v86 = v84;
                        v87 = v85;
                    } else {
                        sub_144d9c130(v88);
                        v86 = *(uint16_u *)v83;
                        v87 = this->f0x690_16;
                    }
                }
                if (v86 != v87) {
                    *(uint16_u *)v83 = v87;
                    *(uint16_u *)(((char *)((void *)v8)) + 1682) = v87;
                    if (v87 == 0) {
                        *(uint64_u *)(((char *)((void *)v8)) + 1672) = 0;
                        goto L_b61;
                    }
                    v89 = (void *)sub_144d9c140(4, (uint32_t)v87 << 2);
                    v90 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v91 = v_eq32x8(v90, v90);
                    v92 = (uint64_t)v87 + 0x3fffffffffffffff;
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
                    *(ptr_u *)(((char *)((void *)v8)) + 1672) = v89;
                    v87 = *(uint16_u *)v83;
                } else {
                    v89 = *(ptr_u *)(((char *)((void *)v8)) + 1672);
                }
                if (v87 != 0) {
                    v105 = (void *)this->f0x688_64;
                    v106 = 0;
                    do {
                        *(uint32_u *)(((char *)(v89)) + v106) = *(uint32_u *)(((char *)(v105)) + v106);
                        v106 = v106 + 4;
                    } while ((uint32_t)v87 << 2 != v106);
                }
            }
        L_b61:
            v107 = *(v256_u *)(((char *)((void *)this)) + 1688);
            *(v256_u *)(((char *)((void *)v8)) + 1712) = *(v256_u *)(((char *)((void *)this)) + 1712);
            *(v256_u *)(((char *)((void *)v8)) + 1688) = v107;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v8)) + 1744)), ((struct s_140008d40_0 *)(((char *)((void *)this)) + 1744)));
            memcpy(((char *)((void *)v8)) + 1760, ((char *)((void *)this)) + 1760, 157);
            *(uint32_u *)(((char *)((void *)v8)) + 1924) = this->f0x784_32;
            *(uint16_u *)(((char *)((void *)v8)) + 400) = this->f0x190_16;
            *(uint8_t *)(((char *)((void *)v8)) + 402) = this->f0x192_8;
            *(uint8_t *)(((char *)((void *)v8)) + 424) = this->f0x1a8_8;
            v108 = ((char *)((void *)v8)) + 448;
            v109 = this->f0x1c0_8;
            if (*(uint8_t *)v108 != 1) {
                if (v109 == 0) goto L_144765bff;
                *(ptr_u *)(((char *)((void *)v8)) + 456) = (void *)&g_1466746f0;
            } else if (v109 == 0) goto L_144765bff;
            *(uint8_t *)(((char *)((void *)v8)) + 466) = this->f0x1d2_8;
            *(uint16_u *)(((char *)((void *)v8)) + 464) = this->f0x1d0_16;
        L_144765bff:
            *(uint8_t *)v108 = this->f0x1c0_8;
            *(uint32_u *)(((char *)((void *)v8)) + 472) = this->f0x1d8_32;
            v110 = this->f0x160_16;
            v111 = ((char *)((void *)v8)) + 352;
            if (*(uint16_u *)v111 != v110) {
                *(uint16_u *)v111 = v110;
            }
            v112 = this->f0x178_32;
            v113 = ((char *)((void *)v8)) + 376;
            if (*(uint32_u *)v113 != v112) {
                *(uint32_u *)v113 = v112;
            }
            *(uint32_u *)(((char *)((void *)v8)) + 480) = this->f0x1e0_32;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
