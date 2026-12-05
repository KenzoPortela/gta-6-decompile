#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143304010.h"
#include "unsorted/140057970.h"
#include "unsorted/14011f640.h"
#include "unsorted/141cce0d0.h"
#include "unsorted/143303f90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_1463f52f0::vf1(struct s_143304480_0 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            sub_143304480(a2, *(uint32_u *)(((char *)(v2)) + v3), this->f0x8_32, this->f0xc_32, this->f0x10_32, this->f0x14_32, 0, this->f0x18_32, 0);
            v3 = v3 + 4;
        } while ((uint32_t)v1 << 2 != v3);
    }
    return;
}

void class_1463f52f0::vf2(struct s_140123730_33 *a2)
{
    void *v1;

    if ((uint8_t)this->vt->vf5(this)   == 0) {
        v1 = (void *)this->f0x20_64;
        sub_141cce760(a2, a2->f0x0_64, v1, ((char *)(v1)) + ((uint64_t)this->f0x28_16 << 2)); return;
    }
    return;
}

int8_t class_1463f52f0::vf3(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x20_64;
    v3 = v2;
    v4 = (uint32_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 4) {
            return 0;
        }
        v3 = ((char *)(v3)) + 4;
        v4 = v4 - 4;
    }
    return (uint32_t)(~((uint64_t)v3 - (uint64_t)v2) >> 2) != 0;
}

int8_t class_1463f52f0::vf5()
{
    return this->f0x8_32 == 0x994edfe1;
}

void *sub_143304120(struct s_143304120_0 *a1, int32_t a2, int32_t a3)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    void *v1, *v6, *v14, *v15, *v24, *v32, *v40, *v41, *v42, *v43, *v44;
    uint64_t v2, v4, v5, v8, v9, v11, v13, v16, v25, v26, v30, v31;
    uint16_t v3;
    uint32_t v7, v23;
    v256_t v10, v12, v17, v18, v19, v20, v27, v28, v29, v33, v34, v35, v36, v37, v39;
    uint128_t v21, v22, v38;
    uint32_t local_a4;
    uint64_t local_a0;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (a3 < 1) {
        return ((char *)(v1)) + (v2 << 2);
    }
    v3 = a1->f0x8_16;
    v4 = (uint32_t)a3;
    v5 = v2 << 2;
    v6 = ((char *)(v1)) + v5;
    v7 = v3 + v4;
    if (v7 <= a1->f0xa_16) {
        v8 = (uint32_t)v3 << 2;
        v9 = v8 - v5;
        if (v8 != v5) {
            v10 = concat256_128(ymm4h, xmm4);
            v11 = v9 - 4;
            v12 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v13 = 0;
            v14 = ((char *)(v1)) + v8 - 32;
            v15 = ((char *)(v6)) + (v4 << 2) + v9 - 32;
            do {
                v16 = v13 + 8;
                v17 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
                v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v_eq32x8(v10, v10));
                v20 = v_shl32x8(v_zext16to32x8(pshufb(((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)), u128(0x20008000a, 0x40006000c000e))), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v14,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
                __unknown("unlifted vpmaskmovd mem=rw",   v15,   trunc128_256(v20),   v22,   extract128_256(v20, 128),   v21);
                v13 = v16;
                v14 = ((char *)(v14)) - 32;
                v15 = ((char *)(v15)) - 32;
            } while ((((v11 >> 2) + 8) & 0xfffffffffffffff8) != v13);
            v1 = (void *)a1->f0x0_64;
        }
    } else {
        v23 = v7 & 0xffff;
        if (v23 == 0) {
            v24 = NULL;
        } else {
            v25 = v23 << 2;
            local_a4 = v7;
            local_a0 = v2;
            v24 = (void *)sub_144d9c140(4, v25);
            v26 = v25 - 4;
            v27 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v28 = v_eq32x8(v27, v27);
            v29 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v30 = 0;
            v31 = 0;
            do {
                v32 = ((char *)(v24)) + v30;
                v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
                v34 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 24), (uint128_t)((uint64_t)v32 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v32 + 16), (uint128_t)((uint64_t)v32 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 8), (uint128_t)((uint64_t)v32 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)((uint64_t)v32 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v28);
                v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
                v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v28);
                v38 = (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35)));
                v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v31,   v24,   0,   trunc128_256(v39),   0,   extract128_256(v39, 128));
                v31 = v31 + 8;
                v30 = v30 + 32;
            } while ((((v26 >> 2) + 8) & 0xfffffffffffffff8) != v31);
            v1 = (void *)a1->f0x0_64;
        }
        if (v1 != v6) {
            v40 = v24;
            do {
                v41 = ((char *)(v1)) + 4;
                *(uint32_u *)v40 = *(uint32_u *)v1;
                v1 = v41;
                v40 = ((char *)(v40)) + 4;
            } while (v1 != v6);
            v1 = (void *)a1->f0x0_64;
        }
        v42 = ((char *)(v1)) + ((uint64_t)a1->f0x8_16 << 2);
        if (v6 != v42) {
            v43 = ((char *)(v24)) + v5 + (v4 << 2);
            do {
                v44 = ((char *)(v6)) + 4;
                *(uint32_u *)v43 = *(uint32_u *)v6;
                v6 = v44;
                v43 = ((char *)(v43)) + 4;
            } while (v6 != v42);
            v1 = (void *)a1->f0x0_64;
        }
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x0_64 = (uint64_t)v24;
        a1->f0xa_16 = v7;
        v1 = v24;
    }
    a1->f0x8_16 = a1->f0x8_16 + (uint16_t)a3;
    return ((char *)(v1)) + (v2 << 2);
}

void sub_143304480(struct s_143304480_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint128_t xmm7;
    uint32_t v1, v2, v4, v5, v6, v7, v10, v14, v20, v23, v24, v25, v27, v29, v30, v31, v32, v53, v55;
    uint64_t v3, v9, v13, v17, v21, v28, v38, v42, v43, v46, v48, v49, v56;
    struct s_143304480_32 *v8, *v18, *v26, *v33, *v52, *v54;
    uint8_t v11, v12;
    struct s_143304480_33 *v15;
    uint128_t v16, v36, v44;
    bool v19;
    void *v22, *v39;
    v256_t v34, v35, v37, v40, v41, v45, v47, v50, v51;
    struct s_143304480_34 *v57;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a1->f0x0_32;
    if (((a2 == 0) | (v6 == 0)) == 0) {
        v7 = v6 - 1;
        v8 = (struct s_143304480_32 *)a1->f0x8_64;
        v9 = v7 & a2;
        v10 = *(uint32_u *)(((char *)((void *)v8)) + (v9 << 4));
        v11 = v10 != 0;
        if (((v10 != a2) & v11) != 1) {
            v12 = v11;
        } else {
            do {
                v9 = (uint32_t)(((v9 << 4) + ((uint64_t)v8 + 16) - (uint64_t)v8) >> 4) & v7;
                v13 = v9 << 4;
                v14 = *(uint32_u *)(((char *)((void *)v8)) + v13);
                v12 = v14 != 0;
            } while (v14 != 0 && v14 != a2);
        }
        if (v12 != 0) {
            return;
        }
    }
    v15 = (struct s_143304480_33 *)sub_144f97130(40);
    if (v15 == NULL) {
        return;
    }
    v16 = v_eq32x4(xmm7, xmm7);
    v15->f0x0_32 = a2;
    v15->f0x4_32 = a3;
    v15->f0x8_32 = a4;
    v15->f0xc_32 = v1;
    v15->f0x10_32 = v2;
    v15->f0x18_64 = v3;
    v15->f0x20_32 = v4;
    v15->f0x24_32 = v5;
    v17 = v6;
    for (;;) {
        v18 = (struct s_143304480_32 *)a1->f0x8_64;
        v19 = (uint32_t)v17 == 0;
        if (!v19) {
            v20 = v17 - 1;
            v21 = v20 & a2;
            v22 = ((char *)((void *)v18)) + (v21 << 4);
            v23 = *(uint32_u *)v22;
            if (v23 != a2) {
                v24 = v23;
                while (v24 != 0) {
                    v21 = (uint32_t)(((uint64_t)v22 - (uint64_t)v18 + 16) >> 4) & v20;
                    v22 = ((char *)((void *)v18)) + (v21 << 4);
                    v25 = *(uint32_u *)v22;
                    if (v25 == a2) goto L_b46;
                    v24 = v25;
                }
                if (a1->f0x4_32 == (uint32_t)v17 * 75 / 100) goto L_b15;
                *(uint32_u *)v22 = a2;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (struct s_143304480_32 *)a1->f0x8_64;
                v27 = a1->f0x0_32;
                v28 = (uint64_t)v22 - (uint64_t)v26;
                v29 = v28 >> 4;
                if (v27 != (uint32_t)(v28 >> 4)) {
                    do {
                        if (*(uint32_u *)(((char *)((void *)v26)) + ((uint64_t)v29 << 4)) != 0) {
                            *(ptr_u *)(((char *)((void *)v26)) + ((uint64_t)v29 << 4) + 8) = v15;
                            return;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v27 != v29);
                    v29 = v27;
                }
                *(ptr_u *)(((char *)((void *)v26)) + ((uint64_t)v29 << 4) + 8) = v15;
                return;
            }
        L_b46:
            if ((uint32_t)v17 == (uint32_t)v21) {
                return;
            }
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)v18)) + ((uint64_t)(uint32_t)v21 << 4)) != 0) {
                    return;
                }
                if (v20 == (uint32_t)v21) {
                    return;
                }
                v21 = (uint32_t)(v21 + 1);
            }
        }
    L_b15:
        v31 = v17 << 1;
        v32 = v31 < 33 ? 32 : v31;
        v33 = (struct s_143304480_32 *)sub_144d9c140(8, (uint64_t)v32 << 4);
        a1->f0x8_64 = (uint64_t)v33;
        a1->f0x0_32 = v32;
        v34 = zext256_64((uint64_t)v32 - 1);
        v35 = v_shuffle64x4(v34, v34, 0, 0, 0, 0);
        v36 = trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000);
        v37 = xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v38 = 0;
        v39 = ((char *)((void *)v33)) + 112;
        do {
            v40 = v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0);
            v41 = or256(v40, v256(0x3, 0x2, 0x1, 0x0));
            v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v36));
            v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v16);
            if (((uint8_t)v43 & 1) != 0) {
                *(uint32_u *)(((char *)(v39)) - 112) = 0;
            }
            if (((uint8_t)(v43 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v39)) - 96) = 0;
            }
            v44 = v_truncsats32to16x8(zext256_128(v36));
            v45 = concat256_128(v44, v_truncsats32to16x8(v_sgt64x4(xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
            v46 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ v16);
            if (((uint8_t)v46 & 1) != 0) {
                *(uint32_u *)(((char *)(v39)) - 80) = 0;
            }
            if (((uint8_t)(v46 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v39)) - 64) = 0;
            }
            v47 = or256(v40, v256(0x7, 0x6, 0x5, 0x4));
            v48 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v36));
            v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v16);
            if (((uint8_t)(v49 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v39)) - 48) = 0;
            }
            if (((uint8_t)(v49 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v39)) - 32) = 0;
            }
            v50 = v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37);
            v51 = concat256_128(v_truncsats32to16x8(v50), v44);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ v16) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v39)) - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v50, v50, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v16) >> 48) & 1) != 0) {
                *(uint32_u *)v39 = 0;
            }
            v38 = v38 + 8;
            v39 = ((char *)(v39)) + 128;
        } while ((((uint64_t)v32 + 7) & 0xfffffffffffffff8) != v38);
        if (!v19) {
            v52 = v18;
            do {
                v53 = v52->f0x0_32;
                if (v53 == 0) goto continue_b42;
                v54 = (struct s_143304480_32 *)a1->f0x8_64;
                v55 = a1->f0x0_32 - 1;
                v56 = v55 & v53;
                v57 = ((struct s_140057970_32 *)(((char *)((void *)v54)) + (v56 << 4)));
                if (v57->f0x0_32 != 0) {
                    do {
                        v56 = (uint32_t)(((v56 << 4) + ((uint64_t)v54 + 16) - (uint64_t)v54) >> 4) & v55;
                        v57 = ((struct s_140057970_32 *)(((char *)((void *)v54)) + (v56 << 4)));
                    } while (v57->f0x0_32 != 0);
                }
                v57->f0x0_32 = v53;
                v57->f0x8_64 = v52->f0x8_64;
                v52->f0x0_32 = 0;
            continue_b42:
                v52 = ((struct s_140057970_32 *)(((char *)((void *)v52)) + 16));
            } while ((uint64_t)v52 != ((uint64_t)(uint32_t)v17 << 4) + (uint64_t)v18);
        }
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        v17 = a1->f0x0_32;
    }
}

void sub_143304910(uint64_t a1, struct class_1463f52b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463f52b0_vtbl *)((void *)&g_1463f52b0));
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}

void class_1463f52b0::vf1(struct s_143304480_0 *a2)
{
    sub_143304480(a2, this->f0x8_32, this->f0xc_32, this->f0x10_32, this->f0x14_32, this->f0x18_32, this->f0x20_64, this->f0x28_32, this->f0x2c_32);
    return;
}
