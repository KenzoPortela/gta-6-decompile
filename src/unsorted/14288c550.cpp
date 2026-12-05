#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14288c550.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140057650.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401035c0.h"
#include "unsorted/140129290.h"
#include "unsorted/1404dd080.h"
#include "unsorted/1404dd290.h"
#include "unsorted/140531240.h"
#include "unsorted/1407bab10.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140cee0b0.h"
#include "unsorted/141046e70.h"
#include "unsorted/141046e90.h"
#include "unsorted/141046ed0.h"
#include "unsorted/1413f4540.h"
#include "unsorted/141b16390.h"
#include "unsorted/142887500.h"
#include "unsorted/14288c4d0.h"
#include "unsorted/142ebaa30.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/142ee02c0.h"
#include "unsorted/142ee3e60.h"
#include "unsorted/142ee53b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fa9440.h"
#include "unsorted/145416470.h"

struct class_1462fad20 *class_1462fad20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462fad20::vf1()
{
    struct class_1462fad20 *self = this;
    uint32_t v1, v57, v58, v59, v67, v74, v79;
    struct s_14288c580_32 *v2;
    uint64_t v3, v6, v9, v10, v12, v13, v14, v29, v30, v32, v33, v43, v47, v49, v50, v51, v54, v55, v60,
        v63, v65, v68, v70, v73, v75, v76, v77, v78, v82, v87;
    uint16_t v4, v22, v23, v24, v25, v44, v53, v62, v71, v83;
    bool v5;
    v256_t v7, v8, v11, v15, v16, v17, v18, v19, v21, v27, v28, v31, v35, v36, v37, v38, v39, v41;
    uint128_t v20, v40;
    void *v26, *v34, *v42, *v45, *v46, *v52, *v56, *v61, *v64, *v66, *v69, *v72, *v84, *v85;
    int32_t v48;
    struct s_14288c580_33 *v80;
    uint8_t v81;
    struct s_14288d000_2 *v86;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;

    v1 = self->f0x8_32;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_14288c580_32 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1);
    v3 = self->f0x30_64;
    local_b8 = (uint64_t)v2;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x30_64 = 0;
    self->f0x38_32 = 0;
    local_b0 = (uint64_t)self;
    v4 = v2->f0x3a8_16;
    v5 = v4 == 0;
    if (v5) {
        v6 = 0;
    } else {
        v6 = sub_144d9c140(4, (uint64_t)v4 << 2);
        v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v8 = v_eq32x8(v7, v7);
        v9 = (uint64_t)v4 + 0x3fffffffffffffff;
        v10 = v9 & 0x3fffffffffffffff;
        v11 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        v13 = 0;
        do {
            v14 = v6 + v12;
            v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v14 + 24), (uint128_t)(v14 + 28), 0, 2), v_shuffle64x2((uint128_t)(v14 + 16), (uint128_t)(v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v14 + 8), (uint128_t)(v14 + 12), 0, 2), v_shuffle64x2((uint128_t)v14, (uint128_t)(v14 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v8);
            v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v8);
            v20 = (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17)));
            v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v6,   v13,   0,   trunc128_256(v21),   0,   extract128_256(v21, 128));
            v13 = v13 + 8;
            v12 = v12 + 32;
        } while (v10 - ((uint32_t)v9 & 7) + 8 != v13);
        self->f0x3a_16 = v4;
        self->f0x30_64 = v6;
    }
    if ((void *)&self->f0x30_64 != &v2->f0x3a0_64) {
        v22 = self->f0x38_16;
        v23 = v2->f0x3a8_16;
        if (((v6 == 0) | v5 | (v22 == v23)) != 0) {
            v24 = v22;
            v25 = v23;
        } else {
            sub_144d9c130(v6);
            v24 = self->f0x38_16;
            v25 = v2->f0x3a8_16;
        }
        if (v24 != v25) {
            self->f0x38_16 = v25;
            self->f0x3a_16 = v25;
            if (v25 == 0) {
                self->f0x30_64 = 0;
                goto L_b22;
            }
            v26 = (void *)sub_144d9c140(4, (uint32_t)v25 << 2);
            v27 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v28 = v_eq32x8(v27, v27);
            v29 = (uint64_t)v25 + 0x3fffffffffffffff;
            v30 = v29 & 0x3fffffffffffffff;
            v31 = or256(v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v32 = 0;
            v33 = 0;
            do {
                v34 = ((char *)(v26)) + v32;
                v35 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
                v36 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v34 + 24), (uint128_t)((uint64_t)v34 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v34 + 16), (uint128_t)((uint64_t)v34 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v34 + 8), (uint128_t)((uint64_t)v34 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)((uint64_t)v34 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v28);
                v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
                v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v28);
                v40 = (((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37)));
                v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v40, v40, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v26,   v33,   0,   trunc128_256(v41),   0,   extract128_256(v41, 128));
                v33 = v33 + 8;
                v32 = v32 + 32;
            } while (v30 - ((uint32_t)v29 & 7) + 8 != v33);
            self->f0x30_64 = (uint64_t)v26;
            v25 = self->f0x38_16;
        } else {
            v26 = (void *)self->f0x30_64;
        }
        if (v25 != 0) {
            v42 = (void *)v2->f0x3a0_64;
            v43 = 0;
            do {
                *(uint32_u *)(((char *)(v26)) + v43) = *(uint32_u *)(((char *)(v42)) + v43);
                v43 = v43 + 4;
            } while ((uint32_t)v25 << 2 != v43);
        }
    }
L_b22:
    v44 = self->f0x2a_16;
    v45 = (void *)self->f0x20_64;
    if (v44 != 0) {
        v46 = v45;
        v47 = (uint32_t)v44 << 4;
        do {
            VCALL(v46, 0)(v46, 0);
            v46 = ((char *)(v46)) + 16;
            v47 = v47 - 16;
        } while (v47 != 0);
    }
    if (v45 != NULL) {
        sub_144d9c130(((uint64_t)(v45)));
    }
    self->f0x20_64 = 0;
    self->f0x28_32 = 0;
    v48 = v2->f0x504_32;
    if (v48 != 0) {
        v49 = (int64_t)v48 << 4;
        v50 = sub_144d9c140(8, v49);
        v51 = 0;
        do {
            v52 = (void *)(v50 + v51);
            if (v52 != NULL) {
                *(ptr_u *)v52 = (void *)&g_1462fbf98;
                *(uint64_u *)(((char *)(v52)) + 8) = 0;
            }
            v51 = v51 + 16;
        } while (v49 != v51);
        v53 = self->f0x2a_16;
        if (v53 != 0) {
            v54 = 0;
            v55 = (uint32_t)v53 << 4;
            do {
                VCALL(v54, 0)(v54, 0);
                v54 = v54 + 16;
                v55 = v55 - 16;
            } while (v55 != 0);
        }
        self->f0x2a_16 = v48;
        self->f0x20_64 = v50;
    }
    v56 = (void *)v2->f0x508_64;
    v57 = v2->f0x500_32 << 4;
    if (v57 == 0) {
        v58 = 0;
    } else {
        v58 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v58 >> 4) * 144 + (v58 & 0xf)))) break;
            v59 = v58 + 1;
            if (v57 == v59) {
                v58 = v57;
                break;
            }
            v58 = v59;
        }
    }
    v60 = (uint64_t)(v58 >> 4) * 144 + ((uint64_t)(v58 & 0xf) << 3);
    if (v60 != (uint64_t)v57 * 9) {
        v61 = ((char *)(v56)) + (v60 + 16);
        do {
            v62 = self->f0x28_16;
            v63 = *(uint64_u *)v61;
            v64 = (void *)self->f0x20_64;
            if (v62 != self->f0x2a_16) {
                v65 = v62;
                v66 = v64;
            } else {
                local_a0 = v63;
                v67 = (uint32_t)v62 + 16;
                local_a4 = v67;
                v66 = (void *)sub_144d9c140(8, v67 << 4);
                if (v62 != 0) {
                    v68 = 0;
                    do {
                        v69 = ((char *)(v66)) + v68;
                        if (v69 != NULL) {
                            *(ptr_u *)v69 = (void *)&g_1462fbf98;
                            *(uint64_u *)(((char *)(v69)) + 8) = *(uint64_u *)(((char *)(v64)) + v68 + 8);
                        }
                        v68 = v68 + 16;
                    } while ((uint32_t)v62 << 4 != v68);
                }
                v70 = ((uint32_t)v62 << 4) + (uint64_t)v66;
                if (v66 != NULL) {
                    *(ptr_u *)v70 = (void *)&g_1462fbf98;
                    *(uint64_u *)(v70 + 8) = 0;
                }
                *(ptr_u *)(v70 + 16) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 24) = 0;
                *(ptr_u *)(v70 + 32) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 40) = 0;
                *(ptr_u *)(v70 + 48) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 56) = 0;
                *(ptr_u *)(v70 + 64) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 72) = 0;
                *(ptr_u *)(v70 + 80) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 88) = 0;
                *(ptr_u *)(v70 + 96) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 104) = 0;
                *(ptr_u *)(v70 + 112) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 120) = 0;
                *(ptr_u *)(v70 + 128) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 136) = 0;
                *(ptr_u *)(v70 + 144) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 152) = 0;
                *(ptr_u *)(v70 + 160) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 168) = 0;
                *(ptr_u *)(v70 + 176) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 184) = 0;
                *(ptr_u *)(v70 + 192) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 200) = 0;
                *(ptr_u *)(v70 + 208) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 216) = 0;
                *(ptr_u *)(v70 + 224) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 232) = 0;
                *(ptr_u *)(v70 + 240) = (void *)&g_1462fbf98;
                *(uint64_u *)(v70 + 248) = 0;
                v71 = self->f0x2a_16;
                if (v71 != 0) {
                    v72 = v64;
                    v73 = (uint32_t)v71 << 4;
                    do {
                        VCALL(v72, 0)(v72, 0);
                        v72 = ((char *)(v72)) + 16;
                        v73 = v73 - 16;
                    } while (v73 != 0);
                }
                if (v64 != NULL) {
                    sub_144d9c130(((uint64_t)(v64)));
                }
                self->f0x2a_16 = v67;
                self->f0x20_64 = (uint64_t)v66;
                v65 = self->f0x28_16;
            }
            self->f0x28_16 = v65 + 1;
            *(uint64_u *)(((char *)(v66)) + ((uint32_t)(uint16_t)v65 << 4) + 8) = v63;
            if (v58 == v57) {
                v74 = v57;
                goto continue_b67;
            }
            v74 = v58 + 1;
            for (;;) {
                if (v74 >= v57) {
                    if (v74 == v57) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v74 >> 4) * 144 + (v74 & 0xf)))) goto continue_b67;
                v74 = v74 + 1;
            }
            v74 = v57;
        continue_b67:
            v75 = (uint64_t)(v74 >> 4) * 144 + (uint64_t)v56 + ((uint64_t)(v74 & 0xf) << 3);
            v61 = (void *)(v75 + 16);
            v58 = v74;
        } while (v75 != (uint64_t)(v2->f0x500_32 & 0xfffffff) * 144 + v2->f0x508_64);
    }
    v76 = self->f0x10_64;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    self->f0x10_64 = 0;
    self->f0x18_32 = 0;
    v77 = VCALL(v2, 1)(v2);
    v78 = sub_1413f4a10((uint32_t)v77);
    v79 = v2->f0xc_32;
    v80 = (struct s_14288c580_33 *)v2->f0x10_64;
    v81 = (v79 != 0xdea71bfa) & (uint8_t)v78;
    v82 = sub_140129290(v80, v81 != 0 ? v79 : 0xa1212100);
    if ((uint32_t)v82 > self->f0x1a_16) {
        v83 = self->f0x18_16;
        v84 = (void *)self->f0x10_64;
        v85 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v82 << 3);
        memcpy(v85, v84, (uint32_t)v83 << 3);
        if (v84 != NULL) {
            sub_144d9c130(((uint64_t)(v84)));
        }
        self->f0x1a_16 = v82;
        self->f0x10_64 = (uint64_t)v85;
        v80 = (struct s_14288c580_33 *)v2->f0x10_64;
    }
    v86 = (struct s_14288d000_2 *)v80->f0x70_64;
    if (v86 != NULL) {
        self->sub_14288d000(v2, v86, 1, v81);
    }
    if (self->f0x18_16 == 0) {
        v87 = self->f0x10_64;
        if (v87 != 0) {
            sub_144d9c130(v87);
        }
        self->f0x10_64 = 0;
        self->f0x18_32 = 0;
    }
    return;
}

void class_1462fad20::vf2()
{
    uint32_t v1, v10, v13;
    struct s_14288ce20_32 *v2;
    uint16_t v3, v8, v16;
    void *v4, *v5, *v17, *v19;
    struct s_14288ce20_33 *v6, *v15;
    struct s_14288ce20_34 *v7;
    int64_t v9;
    struct s_14288ce20_35 *v11;
    uint64_t v12, v18, v20, v21;
    struct s_14288ce20_36 *v14;
    uint8_t local_b8[16];
    uint8_t local_a8[104];

    v1 = this->f0x8_32;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_14288ce20_32 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1);
    v3 = this->f0x18_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x10_64;
        v5 = v4;
        do {
            v6 = ((struct s_14288ce20_33 *)(*(ptr_u *)v5));
            if (v6->f0x18_32 == 0) goto continue_b22;
            sub_142ee02c0(((struct s_1405f0ff0_0 *)(local_b8)), v6->f0x8_64);
            v7 = (struct s_14288ce20_34 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v6->f0x18_32);
            if (v7 == NULL) goto continue_b22;
            v8 = v7->f0x48_16;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v10 = v6->f0x1c_32;
                v11 = (struct s_14288ce20_35 *)v7->f0x40_64;
                v12 = v8;
                v9 = 0;
                for (;;) {
                    v13 = v11->f0x8_32;
                    if (v13 == 0xd7e2d44a) {
                        v9 = v11->f0x0_64;
                    }
                    if (v13 == v10) {
                        v9 = v11->f0x0_64;
                        break;
                    }
                    if (v12 == 1) break;
                    v11 = ((struct s_14001b020_1 *)(((char *)((void *)v11)) + 16));
                    v12 = v12 - 1;
                }
                if (v9 == -1) goto L_14288cef2;
            }
            if ((int64_t)v6->f0x20_64 > v9) {
                v6->f0x20_64 = v9;
            }
        L_14288cef2:
            v14 = (struct s_14288ce20_36 *)v7->f0x0_64;
            if (v14 != NULL && v14->f0x30_16 == 0) {
                if (sub_145416470(((struct s_1404dd080_0 *)(v2->f0x10_64)), ((struct s_1401eb240_34 *)(local_b8))) != 0) goto continue_b22;
            }
            if (sub_145416470(((struct s_1404dd080_0 *)(v2->f0x10_64)), ((struct s_1401eb240_34 *)(local_b8))) == 0) {
                sub_142ee3e60(((struct s_142ee3e60_0 *)(local_a8)), ((struct s_14288ce20_33 *)(*(uint64_u *)v5)));
                v15 = ((struct s_14288ce20_33 *)(*(ptr_u *)v5));
                VCALL(v15, 2)(v15, local_a8);
                sub_140cee0b0(((struct s_1404dd080_0 *)(v2->f0x10_64)), v2, &g_14ab3cd80, ((struct s_140cee0b0_3 *)(local_a8)));
                sub_144fa9910(((struct s_1408fa190_0 *)(local_a8)));
            }
        continue_b22:
            v5 = ((char *)(v5)) + 8;
        } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    }
    v16 = this->f0x28_16;
    if (v16 != 0) {
        v17 = (void *)this->f0x20_64;
        v18 = 0;
        do {
            v19 = ((char *)(v17)) + v18;
            sub_142ebaa30(((struct class_146396ba0 *)(((char *)((void *)v2)) + 1248)), *(uint32_u *)(((char *)(v19)) + 8), *(uint32_u *)(((char *)(v19)) + 12));
            v18 = v18 + 16;
        } while ((uint32_t)v16 << 4 != v18);
    }
    if (this->f0x38_16 != 0) {
        v20 = 0;
        v21 = 0;
        do {
            sub_142ee53b0(((struct s_142ee53b0_0 *)(((char *)((void *)v2)) + 400)), ((void *)(this->f0x30_64 + v20)));
            v21 = v21 + 1;
            v20 = v20 + 4;
        } while (v21 < this->f0x38_16);
    }
    sub_142ed7580(((struct s_142ed7580_0 *)(v2)));
    return;
}

struct class_14659e650 *class_1462fad20__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146930a98));
}

void class_1462fad20::sub_14288d000(struct s_14288ad90_32 *a2, struct s_1407bab10_1 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v10;
    uint32_t v2;
    struct s_141046e90_0 *v3;
    void *v4, *v6, *v8;
    uint16_t v5, v7;
    uint64_t v9;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (a3 == NULL) {
        return;
    }
    v1 = a5;
    if (v1 != 0) {
        sub_1408fa480(a3, &local_44);
        if (local_44 != a2->f0xc_32) {
            if ((uint8_t)sub_141046e70(((void *)(a3->f0x38_64))) == 0) {
                return;
            }
        }
    }
    if (this->f0x18_16 >= this->f0x1a_16) {
        return;
    }
    if (a4 == 0) {
        if ((uint8_t)sub_141046e70(((void *)(a3->f0x38_64))) == 0) {
            v2 = a2->f0xc_32;
            if (v2 != 0xa1212100 && v2 != 0) {
                v3 = (struct s_141046e90_0 *)a2->f0x10_64;
                sub_1408fa480(a3, &local_48);
                if ((uint8_t)sub_141046e90(v3, local_48) != 0) {
                    sub_1408fa480(a3, &local_4c);
                    if (local_4c != v2) {
                        if ((uint8_t)sub_141046ed0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a3->f0x40_32) != 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    v4 = (void *)VCALL(a3, 13)(a3);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v4, 1)(v4, a3)   != 0) {
        v5 = this->f0x18_16;
        v6 = (void *)this->f0x10_64;
        this->f0x18_16 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)v5 << 3)) = v4;
        v7 = a3->f0x10_16;
        if (v7 != 0) {
            v8 = (void *)a3->f0x8_64;
            v9 = 0;
            do {
                v10 = (uint8_t)sub_141046e70(((void *)(a3->f0x38_64))) ^ 1;
                this->sub_14288d000(a2, ((struct s_1407bab10_1 *)(*(uint64_u *)(((char *)(v8)) + v9))), v10, v1);
                v9 = v9 + 8;
            } while ((uint32_t)v7 << 3 != v9);
        }
    }
    return;
}

struct class_14659e650 *class_1462fbf98__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146930890));
}

void class_1462fad20::dtor()
{
    void *v1, *v4, *v8, *v10;
    uint16_t v2, v6;
    uint64_t v3, v5, v7, v9;

    this->vt = ((struct class_1462fad20_vtbl *)((void *)&g_1462fad20));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v2 << 3 != v3);
        v1 = (void *)this->f0x10_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    if (this->f0x3a_16 != 0) {
        v5 = this->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v6 = this->f0x2a_16;
    if (v6 == 0) {
        if (this->f0x1a_16 != 0) {
            v7 = this->f0x10_64;
            if (v7 != 0) {
                sub_144d9c130(v7); return;
            }
        }
        return;
    }
    v8 = (void *)this->f0x20_64;
    v9 = 0;
    do {
        v10 = ((char *)(v8)) + v9;
        VCALL(v10, 0)(v10, 0);
        v9 = v9 + 16;
    } while ((uint32_t)v6 << 4 != v9);
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    if (this->f0x1a_16 != 0) {
        v7 = this->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
