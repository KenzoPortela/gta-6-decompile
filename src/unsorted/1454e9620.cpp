#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e9620.h"
#include "unsorted/140040120.h"
#include "unsorted/141052e30.h"
#include "unsorted/1447dec90.h"
#include "unsorted/144d9a260.h"

struct class_14667c350 *class_14667c350::ctor(struct s_140040120_33 *a2, void *a3)
{
    struct class_14667c350 *self = this;
    uint128_t xmm1;
    uint128_t ymm1h;
    uint16_t v1, v67;
    bool v2;
    uint64_t v3, v6, v8, v10, v13, v14, v15, v17, v38, v39, v40, v42, v45, v46, v47, v49, v69, v72;
    void *v4, *v9, *v16, *v36, *v41, *v48, *v68, *v71;
    uint32_t v5, v7, v34, v35, v37;
    v256_t v11, v12, v18, v19, v21, v22, v23, v25, v26, v27, v29, v30, v31, v33, v43, v44, v50, v51, v53,
        v54, v55, v57, v58, v59, v61, v62, v63, v65;
    uint128_t v20, v24, v28, v32, v52, v56, v60, v64;
    struct s_1454e9620_1 *v66, *v70;
    uint64_t local_d0;
    uint64_t local_c8;

    self->vt = ((struct class_14667c350_vtbl *)((void *)&g_14667c3d0));
    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_64 = 0;
    self->f0x18_32 = 0;
    *(v256_u *)&self->f0x20_32 = v256(0, 0, 0, 0);
    v1 = a2->f0x8_16;
    v2 = v1 == 0;
    if (!v2) {
        v3 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v3);
        v5 = self->f0x24_32;
        local_d0 = (uint64_t)v4;
        if (v5 != 0) {
            memcpy(v4, ((void *)(self->f0x28_64)), (uint64_t)v5 << 2);
        }
        v6 = self->f0x28_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        self->f0x28_64 = (uint64_t)v4;
        self->f0x20_32 = v1;
        v7 = self->f0x24_32;
        if (v7 == v1) {
            xmm1 = __clobbered_xmm1;
            ymm1h = __clobbered_ymm1h;
        } else {
            v8 = (uint64_t)v7 << 2;
            v9 = ((char *)(v4)) + v8;
            v10 = v3 - v8 - 4;
            if (v10 < 124) {
                xmm1 = __clobbered_xmm1;
                ymm1h = __clobbered_ymm1h;
            } else {
                v11 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
                v12 = v_eq32x8(v11, v11);
                v13 = (v10 >> 2) + 1;
                v14 = v13 & 0x7fffffffffffffe0;
                v15 = v14 << 2;
                local_c8 = v15;
                v16 = v9;
                v17 = v14;
                do {
                    v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 24), (uint128_t)((uint64_t)v16 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 8), (uint128_t)((uint64_t)v16 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v12);
                    v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
                    v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v16,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v21),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v21, 128));
                    v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 56), (uint128_t)((uint64_t)v16 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 48), (uint128_t)((uint64_t)v16 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 40), (uint128_t)((uint64_t)v16 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 32), (uint128_t)((uint64_t)v16 + 36), 0, 2)), v256(0, 0, 0, 0))));
                    v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v12);
                    v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
                    v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v16,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v25),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v25, 128));
                    v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 88), (uint128_t)((uint64_t)v16 + 92), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 80), (uint128_t)((uint64_t)v16 + 84), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 72), (uint128_t)((uint64_t)v16 + 76), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 64), (uint128_t)((uint64_t)v16 + 68), 0, 2)), v256(0, 0, 0, 0))));
                    v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v12);
                    v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
                    v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v16,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v29),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v29, 128));
                    v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 120), (uint128_t)((uint64_t)v16 + 124), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 112), (uint128_t)((uint64_t)v16 + 116), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 104), (uint128_t)((uint64_t)v16 + 108), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 96), (uint128_t)((uint64_t)v16 + 100), 0, 2)), v256(0, 0, 0, 0))));
                    v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v12);
                    v32 = ((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31));
                    v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v16,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v33),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v33, 128));
                    v16 = ((char *)(v16)) + 128;
                    v17 = v17 - 32;
                } while (v17 != 0);
                if (v13 == v14) {
                    xmm1 = trunc128_256(v12);
                    ymm1h = extract128_256(v12, 128);
                    goto L_b13;
                }
                v9 = ((char *)(v9)) + v15;
                xmm1 = trunc128_256(v12);
                ymm1h = extract128_256(v12, 128);
            }
            do {
                if (v9 != NULL) {
                    *(uint32_u *)v9 = 0x3f800000;
                }
                v9 = ((char *)(v9)) + 4;
            } while ((uint64_t)v9 != (uint64_t)v4 + v3);
        }
    }
L_b13:
    self->f0x24_32 = v1;
    v34 = self->f0x34_32;
    if (v34 < v1) {
        if (self->f0x30_32 >= v1) {
            v35 = v34;
            v36 = (void *)self->f0x38_64;
        } else {
            v36 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
            v37 = self->f0x34_32;
            if (v37 != 0) {
                memcpy(v36, ((void *)(self->f0x38_64)), (uint64_t)v37 << 2);
            }
            v38 = self->f0x38_64;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            self->f0x38_64 = (uint64_t)v36;
            self->f0x30_32 = v1;
            v35 = self->f0x34_32;
            xmm1 = __clobbered_xmm1;
            ymm1h = __clobbered_ymm1h;
        }
        if (v35 != v1) {
            v39 = (uint64_t)v1 << 2;
            v40 = (uint64_t)v35 << 2;
            v41 = ((char *)(v36)) + v40;
            v42 = v39 - v40 - 4;
            if (v42 >= 124) {
                v43 = concat256_128(ymm1h, xmm1);
                v44 = v_eq32x8(v43, v43);
                v45 = (v42 >> 2) + 1;
                v46 = v45 & 0x7fffffffffffffe0;
                v47 = v46 << 2;
                local_d0 = v46;
                local_c8 = v47;
                v48 = v41;
                v49 = v46;
                do {
                    v50 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 24), (uint128_t)((uint64_t)v48 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v48 + 16), (uint128_t)((uint64_t)v48 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 8), (uint128_t)((uint64_t)v48 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)((uint64_t)v48 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v51 = xor256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v44);
                    v52 = ((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51));
                    v53 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v52, v52, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v48,   0.0,   trunc128_256(v53),   0,   extract128_256(v53, 128));
                    v54 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 56), (uint128_t)((uint64_t)v48 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v48 + 48), (uint128_t)((uint64_t)v48 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 40), (uint128_t)((uint64_t)v48 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v48 + 32), (uint128_t)((uint64_t)v48 + 36), 0, 2)), v256(0, 0, 0, 0))));
                    v55 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v44);
                    v56 = ((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55));
                    v57 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v56, v56, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v48,   0.0,   trunc128_256(v57),   0,   extract128_256(v57, 128));
                    v58 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 88), (uint128_t)((uint64_t)v48 + 92), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v48 + 80), (uint128_t)((uint64_t)v48 + 84), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 72), (uint128_t)((uint64_t)v48 + 76), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v48 + 64), (uint128_t)((uint64_t)v48 + 68), 0, 2)), v256(0, 0, 0, 0))));
                    v59 = xor256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), v44);
                    v60 = ((uint128_t)v_truncsats32to16x4(extract128_256(v59, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v59));
                    v61 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v60, v60, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v48,   0.0,   trunc128_256(v61),   0,   extract128_256(v61, 128));
                    v62 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 120), (uint128_t)((uint64_t)v48 + 124), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v48 + 112), (uint128_t)((uint64_t)v48 + 116), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 104), (uint128_t)((uint64_t)v48 + 108), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v48 + 96), (uint128_t)((uint64_t)v48 + 100), 0, 2)), v256(0, 0, 0, 0))));
                    v63 = xor256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), v44);
                    v64 = ((uint128_t)v_truncsats32to16x4(extract128_256(v63, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v63));
                    v65 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v64, v64, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v48,   0.0,   trunc128_256(v65),   0,   extract128_256(v65, 128));
                    v48 = ((char *)(v48)) + 128;
                    v49 = v49 - 32;
                } while (v49 != 0);
                if (v45 == v46) goto L_b28;
                v41 = ((char *)(v41)) + v47;
            }
            do {
                if (v41 != NULL) {
                    *(uint32_u *)v41 = 0;
                }
                v41 = ((char *)(v41)) + 4;
            } while ((uint64_t)v41 != (uint64_t)v36 + v39);
        }
    }
L_b28:
    self->f0x34_32 = v1;
    if (!v2) {
        memset(((void *)(self->f0x38_64)), 0, (uint32_t)v1 << 2);
    }
    self->vt = ((struct class_14667c350_vtbl *)((void *)&g_14667c350));
    self->f0x40_32 = *(uint32_u *)a3;
    v66 = (struct s_1454e9620_1 *)self->f0x8_64;
    v67 = *(uint16_u *)(v66 == NULL ? (uint64_t)&self->f0x18_16 : (uint64_t)&v66->f0x8_16);
    if (v67 == 0) {
        return self;
    }
    v68 = (void *)self->f0x28_64;
    if (self->f0x18_16 == 0) {
        v69 = 0;
        for (;;) {
            v70 = (struct s_1454e9620_1 *)self->f0x8_64;
            if (v70 == NULL) {
                v70 = ((struct s_140040120_33 *)(((char *)((void *)self)) + 16));
            }
            *(uint32_u *)(((char *)(v68)) + v69) = *(uint32_u *)(v70->f0x0_64 + (v69 << 2) + 4);
            v69 = v69 + 4;
            if ((uint32_t)v67 << 2 == v69) {
                return self;
            }
        }
    }
    v71 = (void *)self->f0x10_64;
    v72 = 0;
    do {
        *(uint32_u *)(((char *)(v68)) + v72) = *(uint32_u *)(((char *)(v71)) + (v72 << 2) + 4);
        v72 = v72 + 4;
    } while ((uint32_t)v67 << 2 != v72);
    return self;
}
