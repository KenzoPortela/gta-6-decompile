#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420030c0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140428560.h"
#include "unsorted/140428a80.h"
#include "unsorted/1415804e0.h"
#include "unsorted/144d9a260.h"

void class_1463d7760::vf5()
{
    struct s_1420030c0_32 *v1;
    uint32_t v2, v10, v16, v45, v47;
    void *v3, *v6, *v7, *v12, *v17, *v19, *v29, *v37, *v38, *v41, *v42, *v43;
    uint16_t v4, v11, v15, v18, v33, v34, v36, v40, v48;
    uint64_t v5, v8, v9, v13, v30, v44, v46, v49, v54, v63, v70;
    struct s_1420030c0_33 *v14;
    v256_t v20, v21, v22, v27, v28, v50, v51, v52, v53, v55, v56, v57, v59, v62, v64, v65, v67, v68, v69,
        v73, v74, v75, v77, v78;
    uint128_t v23, v24, v25, v26, v31, v35, v58, v60, v61, v71, v72, v76;
    float v32, v66;
    bool v39;

    v1 = (struct s_1420030c0_32 *)this->f0x1c0_64;
    if (v1 != NULL) {
        this->f0x1c8_8 = 1;
        v2 = v1->f0x8_32;
        if (v2 == 0 || v2 == 0xff387e65) {
            v1->f0x8_32 = this->f0x8_32;
            v1 = (struct s_1420030c0_32 *)this->f0x1c0_64;
        }
        VCALL(v1, 5)(v1);
        *(uint128_u *)(((char *)((void *)this)) + 120) = *(uint128_u *)(this->f0x1c0_64 + 120);
    }
    v3 = (void *)this->f0x1f0_64;
    v4 = this->f0x1f8_16;
    v5 = (uint64_t)v4 << 2;
    v6 = ((char *)(v3)) + v5;
    if (v4 == 0) {
        v7 = v3;
    } else {
        v8 = 0;
        for (;;) {
            v7 = ((char *)(v3)) + v8;
            if (*(uint32_u *)v7 == 0) break;
            v8 = v8 + 4;
            if (v5 == v8) {
                v7 = v6;
                goto L_b9;
            }
        }
        if (v5 - 4 != v8) {
            v9 = v8 + 4;
            for (;;) {
                v10 = *(uint32_u *)(((char *)(v3)) + v9);
                if (v10 != 0) {
                    *(uint32_u *)v7 = v10;
                    v7 = ((char *)(v7)) + 4;
                }
                v9 = v9 + 4;
                if ((uint32_t)v4 << 2 == v9) break;
            }
        }
    }
L_b9:
    sub_141580b80(((struct s_140040120_33 *)(((char *)((void *)this)) + 496)), v7, v6);
    v11 = this->f0x1d8_16;
    if (v11 == 0) {
        this->f0x1e8_16 = 0;
        this->f0x208_16 = 0;
    } else {
        v12 = (void *)this->f0x1d0_64;
        v13 = 0;
        do {
            v14 = ((struct s_1420030c0_33 *)(*(ptr_u *)(((char *)(v12)) + v13)));
            if (v14->f0x8_32 == 0xff387e65) {
                v14->f0x8_32 = this->f0x8_32;
            }
            v14->f0x190_8 = 0;
            VCALL(v14, 5)(v14);
            v13 = v13 + 8;
        } while ((uint32_t)v11 << 3 != v13);
        v15 = this->f0x1d8_16;
        if (this->f0x1ea_16 >= v15) {
            this->f0x1e8_16 = v15;
            if (v15 == 0) {
                this->f0x208_16 = 0;
                v16 = 0;
                this->f0x1b8_32 = v16;
                ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->vf5(); return;
            }
            v17 = (void *)this->f0x1e0_64;
        } else {
            v18 = this->f0x1e8_16;
            v19 = (void *)this->f0x1e0_64;
            v17 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
            if (v18 != 0) {
                if (v18 != 16) {
                    if (v18 != 32) {
                        memcpy(v17, v19, (uint32_t)v18 << 2);
                        goto L_b15;
                    }
                    v20 = *(v256_u *)(((char *)(v19)) + 64);
                    v21 = *(v256_u *)v19;
                    v22 = *(v256_u *)(((char *)(v19)) + 32);
                    *(v256_u *)(((char *)(v17)) + 96) = *(v256_u *)(((char *)(v19)) + 96);
                    *(v256_u *)(((char *)(v17)) + 64) = v20;
                    v23 = trunc128_256(v22);
                    v24 = extract128_256(v22, 128);
                    v25 = trunc128_256(v21);
                    v26 = extract128_256(v21, 128);
                } else {
                    v27 = *(v256_u *)v19;
                    v28 = *(v256_u *)(((char *)(v19)) + 32);
                    v23 = trunc128_256(v28);
                    v24 = extract128_256(v28, 128);
                    v25 = trunc128_256(v27);
                    v26 = extract128_256(v27, 128);
                }
                *(v256_u *)(((char *)(v17)) + 32) = concat256_128(v24, v23);
                *(v256_u *)v17 = concat256_128(v26, v25);
                sub_144d9c130(((uint64_t)(v19)));
                goto L_b16;
            }
        L_b15:
            if (v19 != NULL) {
                sub_144d9c130(((uint64_t)(v19)));
            }
        L_b16:
            this->f0x1ea_16 = v15;
            this->f0x1e0_64 = (uint64_t)v17;
            this->f0x1e8_16 = v15;
        }
        v29 = (void *)this->f0x1d0_64;
        v30 = 0;
        v31 = 0;
        do {
            v32 = as_f32((uint32_t)v31) + *(float_u *)(*(uint64_u *)(((char *)(v29)) + (v30 << 3)) + 40);
            v31 = insert128(v31, as_u32(v32), 0, 32);
            *(float_u *)(((char *)(v17)) + (v30 << 2)) = v32;
            v30 = v30 + 1;
        } while (v15 != v30);
        v33 = this->f0x1d8_16;
        if (this->f0x20a_16 >= v33) {
            v34 = v33;
            v35 = 0;
        } else {
            v36 = this->f0x208_16;
            v37 = (void *)this->f0x200_64;
            v38 = (void *)sub_144d9c140(1, v33);
            if (v36 != 0) {
                memcpy(v38, v37, v36);
            }
            if (v37 != NULL) {
                sub_144d9c130(((uint64_t)(v37)));
            }
            this->f0x20a_16 = v33;
            this->f0x200_64 = (uint64_t)v38;
            v34 = this->f0x1d8_16;
            v30 = __clobbered_rdx;
            v35 = __clobbered_ymm6h;
        }
        this->f0x208_16 = v33;
        v39 = v34 == 0;
        if (!v39) {
            v40 = this->f0x1f8_16;
            v41 = (void *)this->f0x200_64;
            if (v40 == 0) {
                memset(v41, (v30 & 0xffffffffffffff00) | 1, v34);
                v35 = __clobbered_ymm6h;
            } else {
                v42 = (void *)this->f0x1d0_64;
                v43 = (void *)this->f0x1f0_64;
                v44 = 0;
                do {
                    v45 = *(uint32_u *)(*(uint64_u *)(((char *)(v42)) + (v44 << 3)) + 8);
                    v46 = 1;
                    do {
                        v47 = *(uint32_u *)(((char *)(v43)) + (v46 << 2) - 4);
                        if (v46 >= v40) break;
                        v46 = v46 + 1;
                    } while (v45 != v47);
                    *(uint8_t *)(((char *)(v41)) + v44) = v45 != v47;
                    v44 = v44 + 1;
                } while (v44 != v34);
            }
        }
        v48 = this->f0x1e8_16;
        if (v32 > 0.0f) {
            if (v48 != 0) {
                v49 = this->f0x1e0_64;
                v50 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                v51 = zext256_64((uint64_t)v48 - 1);
                v52 = xor256(v_shuffle64x4(v51, v51, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v53 = zext256_32(as_u32(1.0f / v32));
                v54 = 0;
                do {
                    v55 = v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0);
                    v56 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)));
                    v57 = xor256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), v_eq32x8(v50, v50));
                    v58 = ((uint128_t)v_truncsats32to16x4(extract128_256(v57, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v57));
                    v59 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v58, v58, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v49,   v54,   trunc128_256(v59),   extract128_256(v59, 128),   &v60,   &v61);
                    v62 = v_fmul32x8(concat256_128(v60, v61), v_shuffle32x8(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0));
                    __unknown("unlifted vmaskmovps mem=rw",   v49,   v54,   trunc128_256(v59),   trunc128_256(v62),   extract128_256(v59, 128),   extract128_256(v62, 128));
                    v54 = v54 + 8;
                } while (((uint32_t)((uint64_t)v48 + 7) & 0xfffffff8) != v54);
            }
        } else if (v48 != 0) {
            v63 = this->f0x1e0_64;
            v64 = concat256_128(v35, v31);
            v65 = zext256_64((uint64_t)v48 - 1);
            v66 = 1.0f / (float)(int32_t)(uint32_t)v48;
            v67 = xor256(v_shuffle64x4(v65, v65, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v68 = v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v66)), zext256_32(as_u32(v66)), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_14616c200);
            v69 = zext256_32(as_u32(v66 * 8.0f));
            v70 = 0;
            v71 = trunc128_256(v68);
            v72 = extract128_256(v68, 128);
            do {
                v73 = v_shuffle64x4(zext256_64(v70), zext256_64(v70), 0, 0, 0, 0);
                v74 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v73, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v73, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)));
                v75 = xor256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), v_eq32x8(v64, v64));
                v76 = ((uint128_t)v_truncsats32to16x4(extract128_256(v75, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v75));
                v77 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v76, v76, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v63,   v70,   v71,   trunc128_256(v77),   v72,   extract128_256(v77, 128));
                v78 = v_fadd32x8(concat256_128(v72, v71), v_shuffle32x8(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0));
                v70 = v70 + 8;
                v71 = trunc128_256(v78);
                v72 = extract128_256(v78, 128);
            } while (((uint32_t)((uint64_t)v48 + 7) & 0xfffffff8) != v70);
        }
        if (!v39) {
            v16 = *(uint32_u *)(*(uint64_u *)this->f0x1d0_64 + 48);
            this->f0x1b8_32 = v16;
            ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->vf5(); return;
        }
    }
    v16 = 0;
    this->f0x1b8_32 = v16;
    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->vf5(); return;
}
