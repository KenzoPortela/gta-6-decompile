#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142570b90.h"

void sub_142570b90(struct s_142570b90_0 *a1, void *a2, void *a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    void *v1, *v37;
    int32_t v2, v10, v34, v35, v43, v48;
    uint8_t v3, v4, v18, v19, v46, v47;
    uint64_t v5, v6, v11, v14, v17, v20, v23, v27, v31, v36, v38, v45;
    v256_t v7, v8, v24, v25, v28, v29, v32, v33, v39, v40;
    uint32_t v9, v16, v21, v22, v26, v30;
    uint128_t v12, v13, v41, v42;
    struct s_142570b90_32 *v15;
    int64_t v44;

    if ((a1->f0xc9_8 & 0x20) != 0) {
        sub_142570ef0(a1);
        v1 = (void *)__clobbered_r8;
    } else {
        v1 = a3;
    }
    v2 = a1->f0xa8_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = *(uint8_t *)a3;
        v5 = 0;
        do {
            v6 = v5 + 1;
            prefetch_nta(*(uint64_u *)((void *)a1 + (v5 << 3) + 88));
            v5 = v6;
        } while ((uint64_t)v2 != v5);
        v7 = concat256_128(ymm5h, xmm5);
        v8 = v_eq32x8(v7, v7);
        a1->f0x14_32 = a1->f0x10_32;
        v9 = 0;
        v10 = v2;
        v11 = (uint64_t)a2;
        v12 = trunc128_256(v8);
        v13 = extract128_256(v8, 128);
        v3 = 0;
        do {
            v14 = v9;
            v15 = *(ptr_u *)((void *)a1 + (v14 << 3) + 88);
            v16 = v15->f0xc0_32;
            v15->f0xc0_32 = v16 & 0xffffefff;
            v17 = (uint64_t)a1 + v14 + 176;
            v18 = *(uint8_t *)v17;
            v19 = v18 & v4;
            if ((v19 & 1) == 0) {
                v20 = v18;
            } else {
                v21 = v15->f0xc4_32;
                v22 = v21 & 0xffffffdf;
                v15->f0xc4_32 = v22;
                if (((uint8_t)v16 & 4) != 0) {
                    v15->f0xc4_32 = v21 | 0x20;
                    v11 = v22;
                    v20 = v18 & 0xfe;
                } else {
                    v23 = VCALL(v15, 19)(v15, v22, v1, u128(0x1, 0x0));
                    v24 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                    v25 = v_eq32x8(v24, v24);
                    v11 = v18;
                    v1 = (void *)__clobbered_r8;
                    v20 = (uint8_t)v23 != 0 ? (uint32_t)v18 : (uint32_t)(v18 & 0xfe);
                    v12 = trunc128_256(v25);
                    v13 = extract128_256(v25, 128);
                }
            }
            if ((v19 & 2) != 0) {
                v26 = v15->f0xc4_32;
                v15->f0xc4_32 = v26 & 0xffffffdf;
                if ((v15->f0xc0_8 & 4) != 0) {
                    v15->f0xc4_32 = v26 | 0x20;
                    v20 = (v20 & 0xffffffffffffff00) | ((uint8_t)v20 & 0xfd);
                } else {
                    v27 = VCALL(v15, 20)(v15, *(uint32_u *)(a3 + 8), v1, u128(0x1, 0x0));
                    v28 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                    v29 = v_eq32x8(v28, v28);
                    v20 = (uint8_t)v27 != 0 ? (uint32_t)(uint8_t)v20 : (uint32_t)((uint8_t)v20 & 0xfd);
                    v11 = __clobbered_rdx;
                    v1 = (void *)__clobbered_r8;
                    v12 = trunc128_256(v29);
                    v13 = extract128_256(v29, 128);
                }
            }
            if ((v19 & 4) != 0) {
                v30 = v15->f0xc4_32;
                v15->f0xc4_32 = v30 & 0xffffffdf;
                if ((v15->f0xc0_8 & 4) != 0) {
                    v15->f0xc4_32 = v30 | 0x20;
                    v20 = (v20 & 0xffffffffffffff00) | ((uint8_t)v20 & 0xfb);
                } else {
                    v31 = VCALL(v15, 21)(v15, v11, v1, u128(0x1, 0x0));
                    v32 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                    v33 = v_eq32x8(v32, v32);
                    v20 = (uint8_t)v31 != 0 ? (uint32_t)(uint8_t)v20 : (uint32_t)((uint8_t)v20 & 0xfb);
                    v12 = trunc128_256(v33);
                    v13 = extract128_256(v33, 128);
                    v1 = (void *)__clobbered_r8;
                    v11 = __clobbered_rdx;
                }
            }
            if ((uint8_t)v20 == 0) {
                v34 = a1->f0xa8_32;
                v35 = v34 - 1;
                if ((int32_t)v9 >= v35) {
                    v1 = (void *)(uint64_t)v34;
                } else {
                    v36 = (int32_t)v9;
                    v37 = (void *)a1 + 96 + (v36 << 3);
                    v38 = ~v36 + v34;
                    v11 = (v38 + 3) & 0xfffffffffffffffc;
                    v39 = zext256_64(v38 - 1);
                    v1 = NULL;
                    do {
                        v40 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64((uint64_t)v1), zext256_64((uint64_t)v1), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v39, v39, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), concat256_128(v13, v12));
                        __unknown("unlifted vpmaskmovq mem=read",   v37,   v1,   trunc128_256(v40),   extract128_256(v40, 128),   &v41,   &v42);
                        __unknown("unlifted vpmaskmovq mem=rw",   v37,   v1,   trunc128_256(v40),   v42,   extract128_256(v40, 128),   v41);
                        v1 = v1 + 4;
                    } while (v11 != (uint64_t)v1);
                }
                a1->f0xa8_32 = v35;
                v43 = a1->f0xbc_32 - 1;
                if ((int32_t)v9 >= v43) {
                    v44 = (uint32_t)v43;
                } else {
                    v11 = (int32_t)v9;
                    do {
                        v45 = (uint64_t)a1 + v11;
                        v11 = v11 + 1;
                        *(uint8_t *)(v45 + 176) = *(uint8_t *)(v45 + 177);
                        v44 = (int64_t)(int32_t)a1->f0xbc_32 - 1;
                    } while ((int64_t)v11 < v44);
                }
                a1->f0xbc_32 = v44;
                v15->f0xc2_8 = v15->f0xc2_8 & 0xfe;
                v46 = 0;
                v9 = v9 - 1;
                v10 = v10 - 1;
                v15->f0xc8_8 = v46;
            } else if (v18 != (uint8_t)v20) {
                *(uint8_t *)v17 = v20;
                v47 = v20;
                v15->f0xc8_8 = v47;
            }
            if ((v15->f0xc1_8 & 0x10) != 0) {
                a1->f0xc8_8 = a1->f0xc8_8 & 0xfd;
            }
            v3 = v3 | (uint8_t)v20;
            v48 = v9 + 1;
            v9 = v48;
        } while ((int32_t)v9 < v10);
        a1->f0x14_32 = 0xffffffff;
    }
    *(uint8_t *)a2 = v3;
    return;
}

void sub_142570ef0(struct s_142570ef0_0 *a1)
{
    int32_t v1, v5, v7, v9, v10, v15;
    uint64_t v2, v3, v4, v16;
    void *v6, *v17;
    struct s_142570ef0_33 *v8;
    uint8_t v11;
    struct s_142570ef0_34 *v12;
    uint32_t v13, v14;
    uint64_t local_108;

    v1 = a1->f0xa8_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = v2 + 1;
            v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 88) + 192;
            *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffeffff;
            v2 = v3;
        } while ((uint64_t)v1 != v2);
    }
    a1->f0xa8_32 = 0;
    a1->f0xbc_32 = 0;
    v5 = a1->f0x10_32;
    if (v5 < 0) {
        a1->f0xc9_8 = a1->f0xc9_8 & 0xdf;
        return;
    }
    v6 = *(ptr_u *)((void *)a1 + ((int64_t)v5 << 3) + 32);
    if (v6 == NULL) {
        a1->f0xc9_8 = a1->f0xc9_8 & 0xdf;
        return;
    }
    if (*(uint8_t *)(v6 + 200) != 0 || *(int8_t *)(v6 + 197) < 0) {
        local_108 = (uint64_t)v6;
        v7 = 1;
        for (;;) {
            v8 = *(ptr_u *)((void *)&local_108 + ((int64_t)v7 << 3) - 8);
            if (v8->f0xc8_8 != 0) {
                v9 = a1->f0xa8_32;
                a1->f0xa8_32 = v9 + 1;
                *(ptr_u *)((void *)a1 + ((int64_t)v9 << 3) + 88) = v8;
                v10 = a1->f0xbc_32;
                v11 = v8->f0xc8_8;
                a1->f0xbc_32 = v10 + 1;
                *(uint8_t *)((void *)a1 + v10 + 176) = v11;
                v8->f0xc2_8 = v8->f0xc2_8 | 1;
                v12 = (struct s_142570ef0_34 *)v8->f0x18_64;
                while (v12 != NULL) {
                    v13 = v12->f0xc4_32;
                    if ((int16_t)v13 < 0) break;
                    v12->f0xc4_32 = v13 | 0x8000;
                    v12 = (struct s_142570ef0_34 *)v12->f0x18_64;
                }
            }
            v14 = v8->f0xc4_32;
            v7 = v7 - 1;
            if ((int16_t)v14 > -1) goto continue_b22;
            v8->f0xc4_32 = v14 & 0xffff7fff;
            v15 = v8->f0x68_32;
            if (v15 < 1) goto continue_b22;
            v16 = (int64_t)v15 + 1;
            for (;;) {
                v17 = *(ptr_u *)((void *)v8 + (v16 << 3) + 16);
                if (v17 != NULL) {
                    if (*(uint8_t *)(v17 + 200) != 0 || *(int8_t *)(v17 + 197) < 0) {
                        *(ptr_u *)((void *)&local_108 + ((int64_t)v7 << 3)) = v17;
                        v7 = v7 + 1;
                    }
                }
                v16 = v16 - 1;
                if (v16 < 2) break;
            }
        continue_b22:
            if (v7 == 0) {
                a1->f0xc9_8 = a1->f0xc9_8 & 0xdf;
                return;
            }
        }
    }
    a1->f0xc9_8 = a1->f0xc9_8 & 0xdf;
    return;
}
