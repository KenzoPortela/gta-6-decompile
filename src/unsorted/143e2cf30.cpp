#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2cf30.h"
#include "unsorted/1407710a0.h"
#include "unsorted/1410d6ba0.h"
#include "unsorted/143e2cf00.h"
#include "unsorted/143e2dbb0.h"
#include "unsorted/143e2dbd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/14525fbb0.h"

void class_146559780::vf3()
{
    struct class_146559780 *v1;
    uint16_t v2, v9, v16, v36, v56, v63;
    uint64_t v3, v4, v5, v8, v10, v11, v12, v15, v18, v21, v23, v24, v34, v38, v41, v43, v44, v54, v57,
        v59, v65, v67, v68, v71, v72, v73;
    void *v6, *v7, *v13, *v14, *v17, *v25, *v33, *v37, *v45, *v53, *v60, *v64, *v66, *v70;
    v256_t v19, v20, v22, v26, v27, v28, v29, v30, v32, v35, v39, v40, v42, v46, v47, v48, v49, v50, v52,
        v55;
    uint128_t v31, v51;
    struct s_143e2cf30_32 *v58;
    struct s_143e2cf30_33 *v61, *v62, *v74;
    uint32_t v69;

    v1 = (struct class_146559780 *)sub_144f97130(464);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_146559780_vtbl *)((void *)&g_146559780));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v1->f0x10_16 = v2;
        v1->f0x12_16 = v2;
        v4 = sub_144d9c140(4, v3);
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                sub_14525fbb0(v6);
            }
            v5 = v5 + 8;
        } while (v3 != v5);
        v1->f0x8_64 = v4;
        v7 = (void *)this->f0x8_64;
        v8 = 0;
        do {
            *(uint64_u *)(v4 + v8) = *(uint64_u *)(((char *)(v7)) + v8);
            v8 = v8 + 8;
        } while ((uint32_t)v2 << 3 != v8);
    }
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    v9 = this->f0x20_16;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 3;
        v1->f0x20_16 = v9;
        v1->f0x22_16 = v9;
        v11 = sub_144d9c140(4, v10);
        v12 = 0;
        do {
            v13 = (void *)(v11 + v12);
            if (v13 != NULL) {
                sub_14525fbb0(v13);
            }
            v12 = v12 + 8;
        } while (v10 != v12);
        v1->f0x18_64 = v11;
        v14 = (void *)this->f0x18_64;
        v15 = 0;
        do {
            *(uint64_u *)(v11 + v15) = *(uint64_u *)(((char *)(v14)) + v15);
            v15 = v15 + 8;
        } while ((uint32_t)v9 << 3 != v15);
    }
    memcpy(((char *)((void *)v1)) + 48, ((char *)((void *)this)) + 48, 243);
    v1->f0x128_64 = 0;
    v1->f0x130_32 = 0;
    v16 = this->f0x130_16;
    if (v16 != 0) {
        v1->f0x130_16 = v16;
        v1->f0x132_16 = v16;
        v17 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
        v18 = (uint64_t)v16 + 0x3fffffffffffffff;
        v19 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v20 = v_eq32x8(v19, v19);
        v21 = v18 & 0x3fffffffffffffff;
        v22 = or256(v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = 0;
        v24 = 0;
        do {
            v25 = ((char *)(v17)) + v23;
            v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            v27 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 24), (uint128_t)((uint64_t)v25 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v25 + 16), (uint128_t)((uint64_t)v25 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 8), (uint128_t)((uint64_t)v25 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)((uint64_t)v25 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v20);
            v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
            v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v20);
            v31 = (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28)));
            v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v17,   v24,   0,   trunc128_256(v32),   0,   extract128_256(v32, 128));
            v24 = v24 + 8;
            v23 = v23 + 32;
        } while (v21 - ((uint32_t)v18 & 7) + 8 != v24);
        v1->f0x128_64 = (uint64_t)v17;
        v33 = (void *)this->f0x128_64;
        v34 = 0;
        do {
            *(uint32_u *)(((char *)(v17)) + v34) = *(uint32_u *)(((char *)(v33)) + v34);
            v34 = v34 + 4;
        } while ((uint32_t)v16 << 2 != v34);
    }
    v35 = *(v256_u *)(((char *)((void *)this)) + 312);
    *(v256_u *)(((char *)((void *)v1)) + 323) = *(v256_u *)(((char *)((void *)this)) + 323);
    *(v256_u *)(((char *)((void *)v1)) + 312) = v35;
    v1->f0x168_64 = 0;
    v1->f0x170_32 = 0;
    v36 = this->f0x170_16;
    if (v36 != 0) {
        v1->f0x170_16 = v36;
        v1->f0x172_16 = v36;
        v37 = (void *)sub_144d9c140(4, (uint64_t)v36 << 2);
        v38 = (uint64_t)v36 + 0x3fffffffffffffff;
        v39 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v40 = v_eq32x8(v39, v39);
        v41 = v38 & 0x3fffffffffffffff;
        v42 = or256(v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v43 = 0;
        v44 = 0;
        do {
            v45 = ((char *)(v37)) + v43;
            v46 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
            v47 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 24), (uint128_t)((uint64_t)v45 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v45 + 16), (uint128_t)((uint64_t)v45 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 8), (uint128_t)((uint64_t)v45 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)((uint64_t)v45 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v40);
            v49 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)));
            v50 = xor256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), v40);
            v51 = (((uint128_t)v_truncsats32to16x4(extract128_256(v50, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v50))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48)));
            v52 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v51, v51, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v37,   v44,   0,   trunc128_256(v52),   0,   extract128_256(v52, 128));
            v44 = v44 + 8;
            v43 = v43 + 32;
        } while (v41 - ((uint32_t)v38 & 7) + 8 != v44);
        v1->f0x168_64 = (uint64_t)v37;
        v53 = (void *)this->f0x168_64;
        v54 = 0;
        do {
            *(uint32_u *)(((char *)(v37)) + v54) = *(uint32_u *)(((char *)(v53)) + v54);
            v54 = v54 + 4;
        } while ((uint32_t)v36 << 2 != v54);
    }
    v55 = *(v256_u *)(((char *)((void *)this)) + 376);
    *(v256_u *)(((char *)((void *)v1)) + 404) = *(v256_u *)(((char *)((void *)this)) + 404);
    *(v256_u *)(((char *)((void *)v1)) + 376) = v55;
    v1->f0x1b8_64 = 0;
    v1->f0x1c0_32 = 0;
    v56 = this->f0x1c0_16;
    if (v56 == 0) {
        return;
    }
    v57 = (uint32_t)v56 << 8;
    v1->f0x1c0_16 = v56;
    v1->f0x1c2_16 = v56;
    v58 = (struct s_143e2cf30_32 *)sub_144d9c140(16, v57);
    v59 = 0;
    do {
        v60 = ((char *)((void *)v58)) + v59;
        if (v60 != NULL) {
            sub_143e2d640(((struct s_143e2d640_0 *)(v60)));
        }
        v59 = v59 + 256;
    } while (v57 != v59);
    v1->f0x1b8_64 = (uint64_t)v58;
    v61 = (struct s_143e2cf30_33 *)this->f0x1b8_64;
    v62 = v61;
    do {
        memcpy(v58, v62, 196);
        if ((void *)v58 == v62) goto continue_143e2d5da;
        if (v58->f0xd0_16 != v62->f0xd0_16) {
            v63 = v58->f0xd2_16;
            if (v63 != 0) {
                v64 = (void *)v58->f0xc8_64;
                v65 = 0;
                do {
                    v66 = ((char *)(v64)) + v65;
                    if (*(uint16_u *)(((char *)(v66)) + 42) != 0) {
                        v67 = *(uint64_u *)(((char *)(v66)) + 32);
                        if (v67 != 0) {
                            sub_144d9c130(v67);
                        }
                    }
                    if (*(uint16_u *)(((char *)(v66)) + 26) == 0) goto continue_b41;
                    v68 = *(uint64_u *)(((char *)(v66)) + 16);
                    if (v68 != 0) {
                        sub_144d9c130(v68);
                    }
                continue_b41:
                    v65 = v65 + 48;
                } while ((uint64_t)((uint32_t)v63 << 4) * 3 != v65);
                if (v64 != NULL) {
                    sub_144d9c130(((uint64_t)(v64)));
                }
            }
        }
        sub_143e2d6e0(((struct s_143e2d6e0_0 *)(((char *)((void *)v58)) + 200)), ((struct s_143e2d6e0_1 *)(((char *)((void *)v62)) + 200)));
        v58->f0xdc_32 = 0;
        v69 = v62->f0xdc_32;
        if (v69 == 0) goto continue_143e2d5da;
        v70 = (void *)v62->f0xe0_64;
        v71 = (uint64_t)v69 << 6;
        if (v58->f0xd8_32 < v69) {
            v72 = v58->f0xe0_64;
            if (v72 != 0) {
                sub_144d9c130(v72);
            }
            v58->f0xe0_64 = 0;
            v58->f0xd8_32 = 0;
            v73 = sub_144d9c140(16, v71);
            v58->f0xe0_64 = v73;
            if (v73 == 0) {
                __trap("bp");
            }
            v58->f0xd8_32 = v69;
        }
        memcpy(((void *)(v58->f0xe0_64)), v70, v71);
        v58->f0xdc_32 = v69;
    continue_143e2d5da:
        v74 = ((struct s_143e2cf30_33 *)(((char *)((void *)v62)) + 256));
        *(uint128_t *)(((char *)((void *)v58)) + 240) = *(uint128_t *)(((char *)((void *)v62)) + 240);
        v58 = ((struct s_143e2cf30_32 *)(((char *)((void *)v58)) + 256));
        v62 = v74;
    } while ((uint64_t)v62 != v57 + (uint64_t)v61);
    return;
}

struct s_143e2d640_0 *sub_143e2d640(struct s_143e2d640_0 *a1)
{
    *(uint64_u *)a1 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xbf800000bf800000;
    a1->f0x10_32 = 0xbf800000;
    a1->f0x14_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    sub_143e2dbd0(((struct s_143e2dbd0_0 *)(((char *)((void *)a1)) + 80)));
    sub_143e2dbd0(((struct s_143e2dbd0_0 *)(((char *)((void *)a1)) + 108)));
    sub_143e2dbd0(((struct s_143e2dbd0_0 *)(((char *)((void *)a1)) + 136)));
    sub_143e2dbd0(((struct s_143e2dbd0_0 *)(((char *)((void *)a1)) + 164)));
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 216) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0x3f8000003f800000;
    return a1;
}

void sub_143e2d6e0(struct s_143e2d6e0_0 *a1, struct s_143e2d6e0_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v2, v7, v10, v11, v12, v13, v33, v34, v35, v36;
    uint64_t v3, v5, v14, v18, v19, v21, v22, v32, v37, v41, v42, v44, v45, v55;
    struct s_143e2d6e0_32 *v4;
    void *v6, *v15, *v23, *v31, *v38, *v46, *v54;
    struct s_143e2d6e0_33 *v8, *v9;
    v256_t v16, v17, v20, v24, v25, v26, v27, v28, v30, v39, v40, v43, v47, v48, v49, v50, v51, v53;
    uint128_t v29, v52;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)((uint32_t)v2 << 4) * 3;
        v4 = (struct s_143e2d6e0_32 *)sub_144d9c140(16, v3);
        v5 = 0;
        do {
            v6 = ((char *)((void *)v4)) + v5;
            if (v6 != NULL) {
                sub_143e2dbb0(((struct s_140308c10_34 *)(v6)));
            }
            v5 = v5 + 48;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_143e2d6e0_32 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_143e2d6e0_33 *)a2->f0x0_64;
    v9 = v8;
    do {
        *(uint128_t *)v4 = *(uint128_t *)v9;
        if ((void *)v4 == v9) goto continue_b41;
        v10 = v4->f0x18_16;
        v11 = v9->f0x18_16;
        if (v10 == v11 || v4->f0x1a_16 == 0) {
            v12 = v10;
            v13 = v11;
        } else {
            v14 = v4->f0x10_64;
            if (v14 == 0) {
                v12 = v10;
                v13 = v11;
            } else {
                sub_144d9c130(v14);
                v12 = v4->f0x18_16;
                v13 = v9->f0x18_16;
            }
        }
        if (v12 != v13) {
            v4->f0x18_16 = v13;
            v4->f0x1a_16 = v13;
            if (v13 == 0) {
                v4->f0x10_64 = 0;
                goto L_b26;
            }
            v15 = (void *)sub_144d9c140(4, (uint32_t)v13 << 2);
            v16 = concat256_128(__clobbered_ymm9h, xmm9);
            v17 = v_eq32x8(v16, v16);
            v18 = (uint64_t)v13 + 0x3fffffffffffffff;
            v19 = v18 & 0x3fffffffffffffff;
            v20 = or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v21 = 0;
            v22 = 0;
            do {
                v23 = ((char *)(v15)) + v21;
                v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 24), (uint128_t)((uint64_t)v23 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 16), (uint128_t)((uint64_t)v23 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 8), (uint128_t)((uint64_t)v23 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)((uint64_t)v23 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v26 = xor256(v17, v_shuffle64x4(v25, v25, 0, 2, 1, 3));
                v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
                v28 = xor256(v17, v_shuffle64x4(v27, v27, 0, 2, 1, 3));
                v29 = (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
                v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v15,   v22,   trunc128_256(v30),   0,   extract128_256(v30, 128),   0);
                v22 = v22 + 8;
                v21 = v21 + 32;
            } while (v19 - ((uint32_t)v18 & 7) + 8 != v22);
            v4->f0x10_64 = (uint64_t)v15;
            v13 = v4->f0x18_16;
            xmm9 = trunc128_256(v17);
        } else {
            v15 = (void *)v4->f0x10_64;
        }
        if (v13 != 0) {
            v31 = (void *)v9->f0x10_64;
            v32 = 0;
            do {
                *(uint32_u *)(((char *)(v15)) + v32) = *(uint32_u *)(((char *)(v31)) + v32);
                v32 = v32 + 4;
            } while ((uint32_t)v13 << 2 != v32);
        }
    L_b26:
        v33 = v4->f0x28_16;
        v34 = v9->f0x28_16;
        if (v33 == v34 || v4->f0x2a_16 == 0) {
            v35 = v33;
            v36 = v34;
        } else {
            v37 = v4->f0x20_64;
            if (v37 == 0) {
                v35 = v33;
                v36 = v34;
            } else {
                sub_144d9c130(v37);
                v35 = v4->f0x28_16;
                v36 = v9->f0x28_16;
            }
        }
        if (v35 != v36) {
            v4->f0x28_16 = v36;
            v4->f0x2a_16 = v36;
            if (v36 == 0) {
                v4->f0x20_64 = 0;
                goto continue_b41;
            }
            v38 = (void *)sub_144d9c140(4, (uint32_t)v36 << 2);
            v39 = concat256_128(__clobbered_ymm9h, xmm9);
            v40 = v_eq32x8(v39, v39);
            v41 = (uint64_t)v36 + 0x3fffffffffffffff;
            v42 = v41 & 0x3fffffffffffffff;
            v43 = or256(v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v44 = 0;
            v45 = 0;
            do {
                v46 = ((char *)(v38)) + v44;
                v47 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
                v48 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v46 + 24), (uint128_t)((uint64_t)v46 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v46 + 16), (uint128_t)((uint64_t)v46 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v46 + 8), (uint128_t)((uint64_t)v46 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)((uint64_t)v46 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v49 = xor256(v40, v_shuffle64x4(v48, v48, 0, 2, 1, 3));
                v50 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)));
                v51 = xor256(v40, v_shuffle64x4(v50, v50, 0, 2, 1, 3));
                v52 = (((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49)));
                v53 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v52, v52, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v38,   v45,   trunc128_256(v53),   0,   extract128_256(v53, 128),   0);
                v45 = v45 + 8;
                v44 = v44 + 32;
            } while (v42 - ((uint32_t)v41 & 7) + 8 != v45);
            v4->f0x20_64 = (uint64_t)v38;
            v36 = v4->f0x28_16;
            xmm9 = trunc128_256(v40);
        } else {
            v38 = (void *)v4->f0x20_64;
        }
        if (v36 == 0) goto continue_b41;
        v54 = (void *)v9->f0x20_64;
        v55 = 0;
        do {
            *(uint32_u *)(((char *)(v38)) + v55) = *(uint32_u *)(((char *)(v54)) + v55);
            v55 = v55 + 4;
        } while ((uint32_t)v36 << 2 != v55);
    continue_b41:
        v9 = ((struct s_140771180_32 *)(((char *)((void *)v9)) + 48));
        v4 = ((struct s_1410d76a0_0 *)(((char *)((void *)v4)) + 48));
    } while ((uint64_t)v9 != ((uint32_t)((uint64_t)v7 * 3) << 4) + (uint64_t)v8);
    return;
}
