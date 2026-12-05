#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143170240.h"
#include "unsorted/140057650.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140a03670.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_143170240(void)
{
    struct class_1463d0e90 *v1;

    v1 = (struct class_1463d0e90 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463d0e90 *)(v1))->ctor();
    }
    return;
}

void sub_143170270(uint64_t a1, struct class_1463d0e90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0e90 *)(a2))->ctor(); return;
}

struct class_1463d0e90 *class_1463d0e90::ctor()
{
    ((struct class_1463d0dd0 *)((struct class_1463d0dd0 *)this))->ctor();
    this->vt = ((struct class_1463d0e90_vtbl *)((void *)&g_1463d0e90));
    this->f0x30_64 = 0;
    return this;
}

struct class_1463d0dd0 *class_1463d0dd0::ctor()
{
    ((struct class_1463d0d50 *)((struct class_1463d0d50 *)this))->ctor_2();
    this->vt = ((struct class_1463d0dd0_vtbl *)((void *)&g_1463d0dd0));
    this->f0x28_32 = 0;
    return this;
}

struct class_1463d0e90 *class_1463d0e90::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463d0e90_vtbl *)((void *)&g_1463d0d50));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463d0e90::vf6()
{
    struct class_1463d0e90 *v1;

    v1 = (struct class_1463d0e90 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463d0e90 *)(v1))->ctor_2(this);
    }
    return;
}

struct class_14659e650 *class_1463d0e90__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abfb30));
}

void class_1463d0e90::vf8()
{
    int32_t v1, v2;
    uint64_t v3, v4, v5;
    uint32_t v6, v9;
    int64_t v7, v8, v10, v11;

    v1 = this->f0x30_32;
    v2 = this->f0x34_32;
    if (v2 == v1) {
        this->f0x28_32 = v1;
        return;
    }
    v3 = *(uint64_u *)&g_14a9ecac0 + 80;
    v4 = *(uint64_u *)v3;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)v3 = v5;
    v6 = (uint32_t)v5 & 0x7fffffff;
    if (v2 <= v1) {
        v7 = v1 - v2 + 1;
        v8 = v6 / v7;
        if ((int32_t)v8 != v8) __trap("de");
        v9 = (uint32_t)(v6 % v7) + v2;
    } else {
        v10 = v2 - v1 + 1;
        v11 = v6 / v10;
        if ((int32_t)v11 != v11) __trap("de");
        v9 = (uint32_t)(v6 % v10) + v1;
    }
    this->f0x28_32 = v9;
    return;
}

struct class_1463d0e90 *class_1463d0e90::ctor_2(struct class_1463d0e90 *a2)
{
    ((struct class_1463d0dd0 *)((struct class_1463d0dd0 *)this))->ctor_2(((struct class_1463d0dd0 *)(a2)));
    this->vt = ((struct class_1463d0e90_vtbl *)((void *)&g_1463d0e90));
    this->f0x30_64 = a2->f0x30_64;
    return this;
}

struct class_1463d0dd0 *class_1463d0dd0::ctor_2(struct class_1463d0dd0 *a2)
{
    ((struct class_1463d0d50 *)((struct class_1463d0d50 *)this))->ctor(((struct s_143170440_1 *)(a2)));
    this->vt = ((struct class_1463d0dd0_vtbl *)((void *)&g_1463d0dd0));
    this->f0x28_32 = a2->f0x28_32;
    return this;
}

struct class_1463d0d50 *class_1463d0d50::ctor(struct s_143170440_1 *a2)
{
    struct s_143170440_32 *v1;
    uint32_t v2;
    void *v3;
    int32_t v4;
    uint16_t v5;
    struct s_140a03670_0 *v6;

    this->vt = ((struct class_1463d0d50_vtbl *)((void *)&g_1463d0d50));
    this->f0x8_32 = a2->f0x8_32;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    if (a2->f0x20_16 == 0) {
        return this;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 16));
    v2 = 0;
    do {
        v3 = (void *)(v1->f0x8_64 + ((uint64_t)v2 << 4));
        sub_1431705a0(((struct s_1411b4a70_33 *)(((char *)((void *)this)) + 16)), v3, ((char *)(v3)) + 8);
        v4 = v2 + 1;
        if (v4 < v1->f0x10_16) {
            v2 = v4;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    if ((this->f0x10_8 & 1) == 0) {
        v5 = this->f0x20_16;
        if (v5 != 0) {
            v6 = (struct s_140a03670_0 *)this->f0x18_64;
            sub_140a03670(v6, ((struct s_140a03670_0 *)(((char *)((void *)v6)) + ((uint32_t)v5 << 4))), v5);
        }
        this->f0x10_8 = 1;
    }
    return this;
}

struct s_143170500_0 *sub_143170500(struct s_143170500_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0x0_64 = (uint64_t)&g_1463d0d50;
    if (a1->f0x22_16 != 0) {
        v1 = a1->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void class_1463d0dd0::vf6()
{
    struct class_1463d0dd0 *v1;

    v1 = (struct class_1463d0dd0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463d0dd0 *)(v1))->ctor_2(this);
    }
    return;
}

struct class_14659e650 *class_1463d0dd0__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abfa10));
}

struct class_14659e650 *class_1463d0d50__vf7_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abf970));
}

int8_t sub_1431705a0(struct s_1431705a0_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    void *v2, *v5, *v10, *v12, *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v44, *v45, *v46,
        *v47, *v48, *v49, *v50, *v51, *v72;
    uint32_t v3, v6, v11, v15;
    uint64_t v4, v7, v8, v9, v13, v16, v27, v29, v37, v38, v54, v56, v64, v65, v71;
    uint128_t v25, v26, v28, v30, v32, v36, v40, v43, v52, v53, v55, v57, v59, v63, v67, v70;
    v256_t v31, v33, v34, v35, v39, v41, v42, v58, v60, v61, v62, v66, v68, v69;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = *(uint32_u *)a2;
            v4 = 0;
            do {
                if (*(uint32_u *)(((char *)(v2)) + v4) == v3) {
                    return 0;
                }
                v4 = v4 + 16;
            } while ((uint32_t)v1 << 4 != v4);
        }
    } else if (v1 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = *(uint32_u *)a2;
        v7 = v1;
        v8 = (uint64_t)v5;
        do {
            v9 = v7 >> 1;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint32_u *)v10;
            v7 = v11 >= v6 ? v9 : ~v9 + v7;
            v8 = v11 < v6 ? (uint64_t)v10 + 16 : v8;
        } while ((int64_t)v7 > 0);
        if (v8 != (uint64_t)v5 + ((uint32_t)v1 << 4) && *(uint32_u *)v8 == v6) {
            return 0;
        }
    }
    a1->f0x0_8 = 0;
    v12 = (void *)a1->f0x8_64;
    if (v1 != a1->f0x12_16) {
        v13 = v1;
        v14 = v12;
    } else {
        v15 = (uint64_t)v1 + 16;
        v14 = (void *)sub_144d9c140(8, v15 << 4);
        v16 = (uint32_t)v1 << 4;
        memcpy(v14, v12, v16);
        v17 = ((char *)(v14)) + v16;
        v18 = ((char *)(v17)) + 32;
        v19 = ((char *)(v17)) + 48;
        v20 = ((char *)(v17)) + 16;
        v21 = ((char *)(v17)) + 64;
        v22 = ((char *)(v17)) + 80;
        v23 = ((char *)(v17)) + 96;
        v24 = ((char *)(v17)) + 112;
        v25 = v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v20, 0, 2);
        v26 = v_eq64x2(v25, 0);
        v27 = v_truncsats32to16x4(v26);
        v28 = v_eq32x4(v26, v26);
        v29 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v28);
        if (((uint8_t)v29 & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        v30 = v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2);
        if (((uint8_t)(v29 >> 16) & 1) != 0) {
            *(uint32_u *)v20 = 0;
        }
        v31 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2), v25);
        v32 = v_truncsats32to16x8(v_eq64x4(v31, v256(0, 0, 0, 0)));
        v33 = concat256_128(v_truncsats32to16x8(v31), v32);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v28) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v34 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v24, 0, 2), v30);
        v35 = concat256_128(v_truncsats32to16x8(v34), v32);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v28) >> 16) & 1) != 0) {
            *(uint32_u *)v19 = 0;
        }
        v36 = v_eq64x2(v30, 0);
        v37 = v_truncsats32to16x4(v36);
        v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v_eq32x4(v36, v36));
        if (((uint8_t)(v38 >> 32) & 1) != 0) {
            *(uint32_u *)v21 = 0;
        }
        if (((uint8_t)(v38 >> 48) & 1) != 0) {
            *(uint32_u *)v22 = 0;
        }
        v39 = v_eq64x4(v34, v256(0, 0, 0, 0));
        v40 = v_truncsats32to16x8(v39);
        v41 = concat256_128(v40, v40);
        v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
        v43 = v_eq32x4(trunc128_256(v42), trunc128_256(v42));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v42, 128) ^ v43) >> 32) & 1) != 0) {
            *(uint32_u *)v23 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v43) >> 48) & 1) != 0) {
            *(uint32_u *)v24 = 0;
        }
        v44 = ((char *)(v17)) + 160;
        v45 = ((char *)(v17)) + 176;
        v46 = ((char *)(v17)) + 128;
        v47 = ((char *)(v17)) + 144;
        v48 = ((char *)(v17)) + 192;
        v49 = ((char *)(v17)) + 208;
        v50 = ((char *)(v17)) + 224;
        v51 = ((char *)(v17)) + 240;
        v52 = v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v47, 0, 2);
        v53 = v_eq64x2(v52, 0);
        v54 = v_truncsats32to16x4(v53);
        v55 = v_eq32x4(v53, v53);
        v56 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v55);
        if (((uint8_t)v56 & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        v57 = v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2);
        if (((uint8_t)(v56 >> 16) & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        v58 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2), v52);
        v59 = v_truncsats32to16x8(v_eq64x4(v58, v256(0, 0, 0, 0)));
        v60 = concat256_128(v_truncsats32to16x8(v58), v59);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v55) & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        v61 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)(uint64_t)v51, 0, 2), v57);
        v62 = concat256_128(v_truncsats32to16x8(v61), v59);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128) ^ v55) >> 16) & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v63 = v_eq64x2(v57, 0);
        v64 = v_truncsats32to16x4(v63);
        v65 = v_truncsats32to16x4((((uint128_t)v64 << 64) | v64) ^ v_eq32x4(v63, v63));
        if (((uint8_t)(v65 >> 32) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        if (((uint8_t)(v65 >> 48) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        v66 = v_eq64x4(v61, v256(0, 0, 0, 0));
        v67 = v_truncsats32to16x8(v66);
        v68 = concat256_128(v67, v67);
        v69 = v_shuffle64x4(v68, v68, 0, 2, 1, 3);
        v70 = v_eq32x4(trunc128_256(v69), trunc128_256(v69));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v69, 128) ^ v70) >> 32) & 1) != 0) {
            *(uint32_u *)v50 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v66, v66, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v70) >> 48) & 1) != 0) {
            *(uint32_u *)v51 = 0;
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x12_16 = v15;
        a1->f0x8_64 = (uint64_t)v14;
        v13 = a1->f0x10_16;
    }
    a1->f0x10_16 = v13 + 1;
    v71 = (uint32_t)(uint16_t)v13 << 4;
    v72 = ((char *)(v14)) + v71;
    *(uint32_u *)v72 = *(uint32_u *)a2;
    *(uint64_u *)(((char *)(v72)) + 8) = *(uint64_u *)a3;
    return 1;
}

struct class_1463d0d50 *class_1463d0d50::ctor_2()
{
    this->vt = ((struct class_1463d0d50_vtbl *)((void *)&g_1463d0d50));
    this->f0x8_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    return this;
}
