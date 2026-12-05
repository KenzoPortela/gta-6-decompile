#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ccd40.h"
#include "unsorted/140835770.h"
#include "unsorted/145647140.h"

uint64_t class_1465f7260::vf10(void *a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v8, v22, v26, v36, v40, v41, v66, v68, v71, v80;
    uint8_t v2, v38, v82;
    bool v3;
    uint128_t v4, v7, v9, v10, v11, v12, v16;
    v256_t v5, v6, v13, v14, v15, v17, v18, v19, v20, v21, v23;
    void *v24, *v64, *v73, *v81, *v83;
    int32_t v25, v28, v47, v50, v52, v62, v70, v72;
    uint32_t v27, v29, v48, v49, v51, v60, v61, v63, v67, v76, v77, v78, v79;
    float v30, v31, v32, v33, v34, v35, v37, v39, v42, v43, v44, v45, v46, v53, v54, v55, v56, v57, v58,
        v59, v65, v69, v74, v75;
    uint8_t local_4178[16592];

    __chkstk();
    v1 = (uint64_t)local_4178 & 0xffffffffffffff80;
    if (this->f0x12_8 != 0) {
        return 0x4140;
    }
    v2 = this->f0x11_8;
    v3 = v2 == 0;
    if (!v3) {
        v4 = v_eq32x4(a4, a4);
        v5 = zext256_64((uint64_t)v2 - 1);
        v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
        v7 = u128(0x1, 0x0);
        v8 = 0;
        v9 = u128(0x3, 0x2);
        do {
            v10 = v_sgt64x2(v7 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v10 & 1) == 0) {
                v11 = v10;
            } else {
                v11 = *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 8);
            }
            if (((uint8_t)((v_shuffle32x4(v10, v10, 2, 2, 2, 2) ^ v4) >> 32) & 1) == 0) {
                v12 = 0;
            } else {
                v13 = v_shuffle32x8(zext256_128(v11), zext256_128(insert128(v11, *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                v11 = trunc128_256(v13);
                v12 = extract128_256(v13, 128);
            }
            v14 = concat256_128(v9, v7);
            v15 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v16 = extract64_256(v15, 128);
            if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v4) >> 64) & 1) != 0) {
                v17 = zext256_64(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 8));
                v18 = v_shuffle32x8(concat256_128(v12, v11), v_shuffle64x4(v17, v17, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                v11 = trunc128_256(v18);
                v12 = extract128_256(v18, 128);
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v4) >> 96) & 1) != 0) {
                v19 = zext256_64(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 8));
                v20 = v_shuffle32x8(concat256_128(v12, v11), v_shuffle64x4(v19, v19, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                v11 = trunc128_256(v20);
                v12 = extract128_256(v20, 128);
            }
            v21 = and256(not256(v15), v_slt64x4(v_shl64x4(v_lshrv64x4(concat256_128(v12, v11), and256(v14, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63), v256(0, 0, 0, 0)));
            if ((trunc8_256(v21) & 1) != 0) {
                *(uint8_t *)(v1 + v8 + 112) = v8;
            }
            v22 = v_truncsats32to16x4(extract128_256(v21, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v21)) >> 32) & 1) != 0) {
                *(uint8_t *)(v1 + v8 + 113) = v8 + 1;
            }
            if (((uint8_t)v22 & 1) != 0) {
                *(uint8_t *)(v1 + v8 + 114) = v8 + 2;
            }
            if (((uint8_t)(v22 >> 32) & 1) != 0) {
                *(uint8_t *)(v1 + v8 + 115) = v8 + 3;
            }
            v8 = v8 + 4;
            v23 = v_add64x4(v14, v256(0x4, 0x4, 0x4, 0x4));
            v7 = trunc128_256(v23);
            v9 = extract128_256(v23, 128);
        } while (((uint32_t)((uint64_t)v2 + 3) & 0xfffffffc) != v8);
    }
    v24 = ((char *)((void *)this)) + 32;
    v25 = this->f0x1254_32;
    v26 = 0;
    do {
        if (v25 != 0) {
            v27 = this->f0x1250_32;
            v28 = v27 == 63 ? 0 : v27 + 1;
            if (this->f0x1020_32 == *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v28 << 3) + 4176)) {
                v29 = v25 - 1;
                this->f0x1040_32 = this->f0x1044_32;
                this->f0x1254_32 = v29;
                this->f0x1250_32 = v28;
                v25 = v29;
                goto L_b28;
            }
        }
        v30 = this->f0x1048_f32;
        if (!(v30 > 0.0f)) {
            if (0.0f > v30) {
                v31 = v30 + this->f0x1040_f32;
                this->f0x1040_f32 = v31;
                v32 = this->f0x1044_f32;
                if (v32 >= v31) {
                    this->f0x1040_f32 = v32;
                }
            }
        } else {
            v33 = v30 + this->f0x1040_f32;
            this->f0x1040_f32 = v33;
            v34 = this->f0x1044_f32;
            if (v33 >= v34) {
                this->f0x1040_f32 = v34;
            }
        }
    L_b28:
        if (v3) {
            v35 = 0.0f;
        } else {
            v36 = 0;
            v37 = 0.0f;
            do {
                v38 = *(uint8_t *)(v1 + v36 + 112);
                if (*(uint16_u *)(((char *)(a2)) + ((uint64_t)v38 << 1) + 288) == 0xffff) goto continue_b35;
                v39 = this->f0x1034_f32;
                v40 = v26 << 2;
                v41 = *(uint64_u *)(((char *)(a2)) + ((uint64_t)v38 << 3)) + v40;
                v42 = *(float_u *)v41;
                if (v42 > v39) {
                    v43 = v39;
                } else {
                    v43 = v42;
                }
                v44 = as_f32(as_u32(v39) ^ 0x80000000);
                if (v44 > v42) {
                    v43 = v44;
                }
                *(float_u *)v41 = v43;
                *(float_u *)(v1 + ((uint32_t)v38 << 10) + 128 + v40) = this->f0x1040_f32 * *(float_u *)(v26 > 63 ? v41 - 256 : ((uint32_t)v38 << 8) + (uint64_t)v24 + v40) * this->f0x103c_f32 / this->f0x1038_f32;
                v37 = f32_max_x86(v37, f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42));
            continue_b35:
                v36 = v36 + 1;
            } while (v2 != v36);
            v35 = v37;
        }
        v45 = v35 * 0.00041666668f;
        v46 = v45 + this->f0x127c_f32;
        this->f0x127c_f32 = v46;
        v47 = this->f0x3808_32;
        if (v47 > 2399) {
            v48 = v47;
        } else {
            v49 = this->f0x3800_32;
            if (v49 == 2399) {
                v50 = 0;
            } else {
                v50 = v49 + 1;
            }
            *(float_u *)(((char *)((void *)this)) + ((int64_t)v50 << 2) + 4736) = v45;
            this->f0x3800_32 = v50;
            v48 = v47 + 1;
            v46 = this->f0x127c_f32;
        }
        this->f0x3808_32 = v48 - 1;
        v51 = this->f0x3804_32;
        if (v51 == 2399) {
            v52 = 0;
        } else {
            v52 = v51 + 1;
        }
        this->f0x3804_32 = v52;
        v53 = v46 - *(float_u *)(((char *)((void *)this)) + ((int64_t)v52 << 2) + 4736);
        this->f0x127c_f32 = v53;
        if (this->f0x1278_8 == 0) {
            v54 = this->f0x1038_f32;
            v55 = this->f0x1024_f32;
        } else {
            v56 = this->f0x1264_f32;
            v57 = (v53 - this->f0x1028_f32) * this->f0x1030_f32;
            v58 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(1.0f, v57))), this->f0x1268_f32 - v56, v56);
            this->f0x1260_f32 = v58;
            v54 = this->f0x1038_f32;
            v59 = f32_fma(-v54, 0.020833334f, 0.020833334f);
            this->f0x1024_f32 = v59 / v58;
            v55 = v59 / v56;
        }
        if (v35 > v54) {
            if (v25 > 63) {
                this->f0x1048_f32 = v55;
                goto L_b44;
            }
            v60 = this->f0x124c_32;
            v61 = this->f0x1020_32 + 64;
            v62 = v60 == 63 ? 0 : v60 + 1;
            v63 = v25 + 1;
            v64 = ((char *)((void *)this)) + ((int64_t)v62 << 3);
            *(float_u *)(((char *)(v64)) + 4172) = v54 / v35;
            *(uint32_u *)(((char *)(v64)) + 4176) = v61;
            this->f0x124c_32 = v62;
            this->f0x1254_32 = v63;
            v25 = v63;
        }
        this->f0x1048_f32 = v55;
        if (v25 < 1) {
            if (f32_unordered(v55, v55)) goto continue_b23;
            goto L_1455ccf86;
        }
    L_b44:
        v65 = this->f0x1040_f32;
        v66 = this->f0x1250_32;
        v67 = this->f0x1020_32;
        v68 = 0;
        v69 = v55;
        v70 = 0;
        do {
            v71 = v66 + v68;
            v72 = v71 + 1;
            v73 = ((char *)((void *)this)) + ((int64_t)(int32_t)(v72 - ((v72 > -1 ? (uint32_t)v72 : (uint32_t)(v71 + 64)) & 0xffffffc0)) << 3);
            v74 = *(float_u *)(((char *)(v73)) + 4172);
            v75 = (v74 - v65) / (float)(int64_t)(uint64_t)(*(uint32_u *)(((char *)(v73)) + 4176) - v67);
            if (v69 >= v75) {
                this->f0x1048_f32 = v75;
                this->f0x1044_f32 = v74;
                v69 = v75;
                v70 = v68;
            }
            v76 = (uint32_t)v68 + 1;
            v68 = v76;
        } while ((uint32_t)v25 != v76);
        if (v69 != v55) {
            if (v70 < 1) goto continue_b23;
            v77 = v70;
            do {
                v78 = (uint32_t)v66 == 63 ? 0 : (uint32_t)v66 + 1;
                v66 = v78;
                v77 = v77 - 1;
            } while (v77 != 0);
            v79 = v25 - v70;
            this->f0x1254_32 = v79;
            this->f0x1250_32 = v78;
            v25 = v79;
            goto continue_b23;
        }
    L_1455ccf86:
        this->f0x1254_32 = 0;
        this->f0x124c_64 = 0;
        this->f0x1048_32 = this->f0x1024_32;
        this->f0x1044_32 = 0x3f800000;
        v25 = 0;
    continue_b23:
        this->f0x1020_32 = this->f0x1020_32 + 1;
        v26 = v26 + 1;
    } while (v26 != 256);
    if (v3) {
        return 0;
    }
    v80 = 0;
    v81 = NULL;
    do {
        v82 = *(uint8_t *)(v1 + v80 + 112);
        if (*(uint16_u *)(((char *)(a2)) + ((uint64_t)v82 << 1) + 288) != 0xffff) {
            v83 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)v82 << 3));
            memcpy(((char *)(v24)) + ((uint32_t)v82 << 8), ((char *)(v83)) + 768, 256);
            v81 = (void *)memcpy(v83, ((void *)(v1 + ((uint32_t)v82 << 10) + 128)), 1024);
        }
        v80 = v80 + 1;
    } while (v2 != v80);
    return (uint64_t)v81;
}
