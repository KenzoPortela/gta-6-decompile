#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14288f2d0.h"
#include "unsorted/140057650.h"
#include "unsorted/140989c90.h"
#include "unsorted/140ddc690.h"
#include "unsorted/141fb6c20.h"
#include "unsorted/14288f1c0.h"
#include "unsorted/142940690.h"
#include "unsorted/1429440b0.h"
#include "unsorted/1429440f0.h"
#include "unsorted/144d9a260.h"

void class_1462fba50::vf1()
{
    uint32_t v1, v22;
    int32_t v2, v21;
    uint16_t v3, v15, v29, v30, v31, v59;
    void *v4, *v8, *v9, *v10, *v11, *v17, *v24, *v26, *v27, *v28, *v32, *v34, *v40, *v42, *v43, *v44,
        *v45, *v46, *v47, *v48, *v60, *v62;
    uint64_t v5, v6, v7, v12, v14, v16, v18, v20, v23, v25, v33, v35, v38, v41, v56, v57, v58, v61;
    struct s_14288f2d0_32 *v13;
    int64_t v19;
    v256_t v36, v37, v39, v49, v50, v51, v52, v53;
    uint128_t v54, v55;

    sub_142940cd0(0);
    v1 = *(uint32_u *)&g_14a9e9104;
    if (v1 <= this->f0x12_16) {
        v2 = v1;
    } else {
        v3 = this->f0x10_16;
        v4 = (void *)this->f0x8_64;
        v5 = ((int64_t)(int32_t)v1 << 3) + ((int64_t)(int32_t)v1 << 4);
        v6 = sub_144d9c140(8, v5);
        if (v3 != 0) {
            v7 = 0;
            do {
                v8 = (void *)(v6 + v7);
                if (v8 != NULL) {
                    v9 = ((char *)(v4)) + v7;
                    *(uint32_u *)v8 = *(uint32_u *)v9;
                    v10 = ((char *)(v9)) + 8;
                    *(uint64_u *)(((char *)(v8)) + 8) = *(uint64_u *)v10;
                    v11 = ((char *)(v9)) + 16;
                    *(uint32_u *)(((char *)(v8)) + 16) = *(uint32_u *)v11;
                    *(uint64_u *)v10 = 0;
                    *(uint32_u *)v11 = 0;
                }
                v7 = v7 + 24;
            } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) != v7);
        }
        if (v1 != v3) {
            v12 = (uint64_t)((uint32_t)v3 << 3) * 3;
            v13 = (struct s_14288f2d0_32 *)(v6 + v12);
            v14 = v5 - v12;
            do {
                if (v13 != NULL) {
                    v13->f0x0_32 = 0;
                    v13->f0x8_64 = 0;
                    v13->f0x10_32 = 0;
                }
                v13 = ((struct s_140ddc690_0 *)(((char *)((void *)v13)) + 24));
                v14 = v14 - 24;
            } while (v14 != 0);
        }
        v15 = this->f0x12_16;
        if (v15 != 0) {
            v16 = 0;
            do {
                v17 = ((char *)(v4)) + v16;
                if (*(uint16_u *)(((char *)(v17)) + 18) == 0) goto continue_b16;
                v18 = *(uint64_u *)(((char *)(v17)) + 8);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            continue_b16:
                v16 = v16 + 24;
            } while ((uint64_t)((uint32_t)v15 << 3) * 3 != v16);
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        this->f0x12_16 = v1;
        this->f0x8_64 = v6;
        v2 = *(uint32_u *)&g_14a9e9104;
    }
    this->f0x10_16 = v1;
    if (v2 >= 1) {
        v19 = 0;
        v20 = 0;
        do {
            v21 = (uint32_t)sub_1429440f0((uint32_t)v19);
            if (v21 < 0) {
                v22 = 0;
            } else {
                v22 = *(uint32_u *)(*(uint64_u *)&g_14a9e90e8 + (uint64_t)(uint32_t)v21 * 96 + 68);
            }
            *(uint32_u *)(this->f0x8_64 + v20) = v22;
            v23 = this->f0x8_64 + v20;
            v24 = (void *)(v23 + 18);
            if (*(uint16_u *)v24 > 1) goto continue_b29;
            v25 = *(uint16_u *)(v23 + 16);
            v26 = (void *)(v23 + 8);
            v27 = *(ptr_u *)v26;
            v28 = (void *)sub_144d9c140(4, 112);
            memcpy(v28, v27, v25 * 56);
            if (v27 != NULL) {
                sub_144d9c130(((uint64_t)(v27)));
            }
            *(uint16_u *)v24 = 2;
            *(ptr_u *)v26 = v28;
        continue_b29:
            *(uint16_u *)(v23 + 16) = 2;
            v19 = v19 + 1;
            v20 = v20 + 24;
        } while (v19 < *(int32_u *)&g_14a9e9104);
    }
    v29 = *(uint16_u *)&g_14a9e90f0;
    if (this->f0x22_16 >= v29) {
        v30 = v29;
    } else {
        v31 = this->f0x20_16;
        v32 = (void *)this->f0x18_64;
        v33 = (uint64_t)v29 << 3;
        v34 = (void *)sub_144d9c140(4, v33);
        v35 = (uint64_t)v31 << 3;
        memcpy(v34, v32, v35);
        if (v31 != v29) {
            v36 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v37 = v_eq32x8(v36, v36);
            v38 = v33 - v35 - 8;
            v39 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v40 = ((char *)(v34)) + v35;
            v41 = 0;
            do {
                v42 = ((char *)(v40)) + 16;
                v43 = ((char *)(v40)) + 24;
                v44 = ((char *)(v40)) + 8;
                v45 = ((char *)(v40)) + 48;
                v46 = ((char *)(v40)) + 56;
                v47 = ((char *)(v40)) + 32;
                v48 = ((char *)(v40)) + 40;
                v49 = v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0);
                v50 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v46, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)(uint64_t)v44, 0, 2)), v256(0, 0, 0, 0))));
                v51 = xor256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v37);
                v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v49, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v49, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                v53 = xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v37);
                v54 = (((uint128_t)v_truncsats32to16x4(extract128_256(v53, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v53))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51)));
                if (((uint8_t)v54 & 1) != 0) {
                    *(uint32_u *)v40 = 0;
                }
                v55 = v_shuffle32x4(v54, v54, 0, 2, 1, 3);
                if (((uint8_t)(v55 >> 16) & 1) != 0) {
                    *(uint32_u *)v44 = 0;
                }
                if (((uint8_t)(v55 >> 32) & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                if (((uint8_t)(v55 >> 48) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                if (((uint8_t)(v55 >> 64) & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v55 >> 80) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                if (((uint8_t)(v55 >> 96) & 1) != 0) {
                    *(uint32_u *)v45 = 0;
                }
                if (((uint8_t)(v55 >> 112) & 1) != 0) {
                    *(uint32_u *)v46 = 0;
                }
                v41 = v41 + 8;
                v40 = ((char *)(v40)) + 64;
            } while ((((v38 >> 3) + 8) & 0xfffffffffffffff8) != v41);
        }
        if (v32 != NULL) {
            sub_144d9c130(((uint64_t)(v32)));
        }
        this->f0x22_16 = v29;
        this->f0x18_64 = (uint64_t)v34;
        v30 = *(uint16_u *)&g_14a9e90f0;
    }
    this->f0x20_16 = v29;
    if (v30 != 0) {
        v56 = 0;
        v57 = 0;
        v58 = 0;
        do {
            sub_14288f820(((struct s_14098c900_32 *)(this->f0x18_64 + v56)), ((struct s_14288f820_1 *)(*(uint64_u *)&g_14a9e90e8 + v57)));
            v58 = v58 + 1;
            v56 = v56 + 8;
            v57 = v57 + 96;
        } while (v58 < *(uint16_u *)&g_14a9e90f0);
    }
    v59 = *(uint16_u *)&g_14a9e90f0;
    if (v59 == 0) {
        return;
    }
    v60 = *(ptr_u *)&g_14a9e90e8;
    v61 = 0;
    do {
        v62 = ((char *)(v60)) + v61;
        if (*(uint8_t *)(((char *)(v62)) + 88) == 3 && (*(uint8_t *)(((char *)(v62)) + 92) & 0x10) != 0) {
            *(uint8_t *)(((char *)(v62)) + 89) = 1;
        }
        v61 = v61 + 96;
    } while ((uint64_t)((uint32_t)v59 << 5) * 3 != v61);
    return;
}

void class_1462fba50::vf2()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;
    int32_t v6;

    v1 = this->f0x20_16;
    if (v1 == 0) {
        *(uint64_u *)&g_14a9e90f8 = 0;
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)(this->f0x18_64 + v2);
        v6 = (uint32_t)sub_1429440b0(*(uint32_u *)v5);
        if (v6 >= 0) {
            sub_14288f7e0(v5, ((void *)((uint64_t)(uint32_t)v6 * 96 + *(uint64_u *)&g_14a9e90e8)));
            v4 = this->f0x20_16;
        }
        v3 = v3 + 1;
        v2 = v2 + 8;
    } while (v3 < v4);
    *(uint64_u *)&g_14a9e90f8 = 0;
    return;
}

struct class_14659e650 *class_1462fba50__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692fbb8));
}

void sub_14288f7e0(void *a1, void *a2)
{
    void *v1;
    uint8_t v2, v3;

    *(uint8_t *)(((char *)(a2)) + 88) = *(uint8_t *)(((char *)(a1)) + 4);
    v1 = ((char *)(a2)) + 92;
    v2 = *(uint8_t *)v1;
    v3 = (v2 & 0xfd) | (-*(uint8_t *)(((char *)(a1)) + 5) & 2);
    *(uint8_t *)v1 = v3;
    *(uint8_t *)v1 = ((-*(uint8_t *)(((char *)(a1)) + 6) ^ v2) & 0x20) ^ v3;
    return;
}

int8_t sub_14288f820(struct s_14288f820_0 *a1, struct s_14288f820_1 *a2)
{
    uint8_t v1;

    a1->f0x0_32 = a2->f0x44_32;
    a1->f0x4_8 = a2->f0x58_8;
    a1->f0x5_8 = (a2->f0x5c_8 >> 1) & 1;
    v1 = (a2->f0x5c_8 >> 5) & 1;
    a1->f0x6_8 = v1;
    return v1;
}
