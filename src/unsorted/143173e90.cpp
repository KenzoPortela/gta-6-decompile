#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143173e90.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/140057650.h"
#include "unsorted/140057970.h"
#include "unsorted/140067900.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f68b0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140159420.h"
#include "unsorted/14019c160.h"
#include "unsorted/1402264d0.h"
#include "unsorted/140a03670.h"
#include "unsorted/140e28840.h"
#include "unsorted/1416e7ca0.h"
#include "unsorted/141d49650.h"
#include "unsorted/142644740.h"
#include "unsorted/143170240.h"
#include "unsorted/143170d60.h"
#include "unsorted/1431721a0.h"
#include "unsorted/143172230.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145b4e810.h"

void sub_143173e90(void)
{
    struct class_1463d08f0 *v1;

    v1 = (struct class_1463d08f0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1463d08f0 *)(v1))->ctor();
    }
    return;
}

void sub_143173ec0(uint64_t a1, struct class_1463d08f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d08f0 *)(a2))->ctor(); return;
}

struct class_1463d08f0 *class_1463d08f0::ctor()
{
    ((struct class_1463d08b0 *)((struct class_1463d08b0 *)this))->ctor();
    this->vt = ((struct class_1463d08f0_vtbl *)((void *)&g_1463d08f0));
    this->f0x20_32 = 0;
    return this;
}

struct class_1463d08b0 *class_1463d08b0::ctor()
{
    this->vt = ((struct class_1463d08b0_vtbl *)((void *)&g_1463d08b0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}

void class_1463d08b0::vf1(struct s_143173f20_1 *a2, struct s_143172230_0 *a3, void *a4, uint64_t a5)
{
    struct class_1463d08b0 *self = this;
    uint64_t v1, v16, v17, v18, v27, v28, v29, v34, v35, v36, v45, v46, v47;
    uint32_t v2, v3, v4, v5, v8, v12, v19, v20, v23, v30, v41, v48;
    uint16_t v6, v7, v10, v11, v14, v21, v22, v25, v32, v37, v39, v40, v43, v49;
    struct s_143173f20_34 *v9;
    struct s_143173f20_35 *v13;
    struct s_1416e8400_0 *v15;
    struct s_143173f20_36 *v24;
    struct s_1416e8400_0 *v26;
    struct s_143173f20_32 *v31;
    struct s_1416e8400_0 *v33;
    struct s_1416e8400_0 *v38;
    struct s_143173f20_33 *v42;
    struct s_1416e8400_0 *v44;
    struct s_1416e8400_0 *v50;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a5;
    local_50 = (uint64_t)a4;
    local_70 = (uint64_t)self;
    if (a2 == NULL) {
        return;
    }
    v2 = self->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = self->f0xc_32;
    if (v3 > 2) {
        return;
    }
    v4 = self->f0x10_32;
    if (v4 == 0 || self->f0x14_32 > 2) {
        return;
    }
    v5 = self->f0x18_32;
    if (v5 == 0 || self->f0x1c_32 > 2) {
        return;
    }
    local_58 = (uint64_t)&self->f0x8_32;
    local_60 = (uint64_t)&self->f0x10_32;
    local_68 = (uint64_t)&self->f0x18_32;
    if (v3 == 2) {
        if (a3 == NULL) {
            v6 = a2->f0x30_16;
            if (v6 == 0) {
                return;
            }
            v7 = v6;
            v8 = 0;
            do {
                v9 = (struct s_143173f20_34 *)sub_143170f20(((void *)(a2->f0x28_64)), v7, v8);
                if (v9 == NULL) goto continue_b35;
                v10 = v9->f0x28_16;
                if (v10 == 0) goto continue_b35;
                v11 = v10;
                v12 = 0;
                do {
                    v13 = (struct s_143173f20_35 *)sub_143170f20(((void *)(v9->f0x20_64)), v11, v12);
                    if (v13 == NULL) goto continue_b33;
                    v14 = v13->f0x30_16;
                    v15 = (struct s_1416e8400_0 *)v13->f0x28_64;
                    v16 = ((uint64_t)(sub_1416e8400(v15, v14, self->f0x8_32)));
                    v17 = ((uint64_t)(sub_1416e8400(v15, v14, self->f0x10_32)));
                    v18 = ((uint64_t)(sub_1416e8400(v15, v14, self->f0x18_32)));
                    if (((v18 == 0) | ((v17 == 0) | (v16 == 0))) == 0) {
                        self->vt->vf3__purecall(self, v9, a4, v16, ((char *)((void *)self)) + 8, v17, ((char *)((void *)self)) + 16, v18, ((char *)((void *)self)) + 24, v1);
                        v11 = v9->f0x28_16;
                    }
                continue_b33:
                    v19 = v12 + 1;
                    v12 = v19;
                } while (v12 < v11);
                v7 = a2->f0x30_16;
            continue_b35:
                v20 = v8 + 1;
                v8 = v20;
            } while (v8 < v7);
            return;
        }
        if (a4 == NULL) {
            v21 = a3->f0x28_16;
            if (v21 == 0) {
                return;
            }
            v22 = v21;
            v23 = 0;
            for (;;) {
                v24 = (struct s_143173f20_36 *)sub_143170f20(((void *)(a3->f0x20_64)), v22, v23);
                if (v24 == NULL) goto continue_b42;
                v25 = v24->f0x30_16;
                v26 = (struct s_1416e8400_0 *)v24->f0x28_64;
                v27 = ((uint64_t)(sub_1416e8400(v26, v25, self->f0x8_32)));
                v28 = ((uint64_t)(sub_1416e8400(v26, v25, self->f0x10_32)));
                v29 = ((uint64_t)(sub_1416e8400(v26, v25, self->f0x18_32)));
                if (((v29 == 0) | ((v28 == 0) | (v27 == 0))) == 0) {
                    self->vt->vf3__purecall(self, a3, 0, v27, ((char *)((void *)self)) + 8, v28, ((char *)((void *)self)) + 16, v29, ((char *)((void *)self)) + 24, v1);
                    v22 = a3->f0x28_16;
                }
            continue_b42:
                v30 = v23 + 1;
                if (v30 >= v22) {
                    return;
                }
                v23 = v30;
            }
        }
        v31 = (struct s_143173f20_32 *)sub_143172230(a3, a4);
        if (v31 == NULL) {
            return;
        }
        v32 = v31->f0x30_16;
        v33 = (struct s_1416e8400_0 *)v31->f0x28_64;
        v34 = ((uint64_t)(sub_1416e8400(v33, v32, v2)));
        v35 = ((uint64_t)(sub_1416e8400(v33, v32, v4)));
        v36 = ((uint64_t)(sub_1416e8400(v33, v32, v5)));
    } else if (v3 != 1) {
        v37 = a2->f0x48_16;
        v38 = (struct s_1416e8400_0 *)a2->f0x40_64;
        v34 = ((uint64_t)(sub_1416e8400(v38, v37, v2)));
        v35 = ((uint64_t)(sub_1416e8400(v38, v37, v4)));
        v36 = ((uint64_t)(sub_1416e8400(v38, v37, v5)));
    } else {
        if (a3 == NULL) {
            v39 = a2->f0x30_16;
            if (v39 == 0) {
                return;
            }
            v40 = v39;
            v41 = 0;
            do {
                v42 = (struct s_143173f20_33 *)sub_143170f20(((void *)(a2->f0x28_64)), v40, v41);
                if (v42 == NULL) goto continue_b23;
                v43 = v42->f0x40_16;
                v44 = (struct s_1416e8400_0 *)v42->f0x38_64;
                v45 = ((uint64_t)(sub_1416e8400(v44, v43, self->f0x8_32)));
                v46 = ((uint64_t)(sub_1416e8400(v44, v43, self->f0x10_32)));
                v47 = ((uint64_t)(sub_1416e8400(v44, v43, self->f0x18_32)));
                if (((v47 == 0) | ((v46 == 0) | (v45 == 0))) == 0) {
                    self->vt->vf3__purecall(self, v42, a4, v45, ((char *)((void *)self)) + 8, v46, ((char *)((void *)self)) + 16, v47, ((char *)((void *)self)) + 24, v1);
                    v40 = a2->f0x30_16;
                }
            continue_b23:
                v48 = v41 + 1;
                v41 = v48;
            } while (v41 < v40);
            return;
        }
        v49 = a3->f0x40_16;
        v50 = (struct s_1416e8400_0 *)a3->f0x38_64;
        v34 = ((uint64_t)(sub_1416e8400(v50, v49, v2)));
        v35 = ((uint64_t)(sub_1416e8400(v50, v49, v4)));
        v36 = ((uint64_t)(sub_1416e8400(v50, v49, v5)));
    }
    if (((v36 == 0) | ((v35 == 0) | (v34 == 0))) == 0) {
        self->vt->vf3__purecall(self, a3, a4, v34, ((char *)((void *)self)) + 8, v35, ((char *)((void *)self)) + 16, v36, ((char *)((void *)self)) + 24, v1);
    }
    return;
}

struct class_14659e650 *class_1463d08f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abe040));
}

void class_1463d08f0::vf3(uint64_t a2, uint64_t a3, struct s_140e392f0_33 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_143174450_33 *v1;
    struct s_143174450_32 *v2;
    struct s_143174580_3 *v3;
    uint64_t v4, v5;
    uint32_t v6, v8;
    float v7, v9;

    v1 = (struct s_143174450_33 *)a6;
    v2 = (struct s_143174450_32 *)a8;
    v3 = (struct s_143174580_3 *)a10;
    if (a4 == NULL) {
        return;
    }
    v4 = VCALL(a4, 3)(a4);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)v4 == 0) {
        return;
    }
    v5 = VCALL(v1, 3)(v1);
    if (v2 == NULL || (uint8_t)v5 == 0) {
        return;
    }
    if ((uint8_t)VCALL(v2, 3)(v2)   == 0) {
        return;
    }
    v6 = this->f0x20_32;
    if (v6 > 4) {
        return;
    }
    v7 = a4->f0x28_f32;
    v8 = v6 - 1;
    if (v8 > 3) {
        v9 = v7;
        if (v7 != v9) {
            sub_143174580(a2, a3, ((struct s_140067900_33 *)(a4)), v3); return;
        }
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = v2->f0x28_f32 + v1->f0x28_f32;
        break;
    case 1:
        v9 = v1->f0x28_f32 - v2->f0x28_f32;
        break;
    case 2:
        v9 = v2->f0x28_f32 * v1->f0x28_f32;
        break;
    case 3:
        v9 = v1->f0x28_f32 / v2->f0x28_f32;
        break;
    default:
        __unreachable();
    }
    a4->f0x28_f32 = v9;
    if (v7 != v9) {
        sub_143174580(a2, a3, ((struct s_140067900_33 *)(a4)), v3); return;
    }
    return;
}

void sub_143174580(uint64_t a1, uint64_t a2, struct s_143174580_2 *a3, struct s_143174580_3 *a4)
{
    uint128_t xmm7;
    uint16_t v1, v3, v9;
    uint128_t v2, v19, v24, v31, v35, v39, v44, v51, v55;
    uint32_t v4, v7, v12, v13, v15, v59;
    void *v5, *v8, *v11, *v14, *v17, *v18, *v22, *v23, *v27, *v28, *v29, *v30, *v37, *v38, *v42, *v43,
        *v47, *v48, *v49, *v50, *v58;
    uint64_t v6, v10, v16, v20, v21, v26, v32, v33, v40, v41, v46, v52, v53, v57;
    v256_t v25, v34, v36, v45, v54, v56;
    uint32_t local_80;
    uint8_t local_7c[20];

    v1 = a3->f0x20_16;
    *(uint64_u *)&local_7c[12] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = v_eq32x4(xmm7, xmm7);
    *(ptr_u *)&local_7c[4] = a3;
    v3 = v1;
    v4 = 0;
    do {
        v5 = (void *)a3->f0x18_64;
        sub_143174a60(v5, v3, local_7c, v4);
        v6 = ((uint64_t)(sub_143170f20(v5, v3, v4)));
        v7 = *(uint32_u *)local_7c;
        if (((v6 == 0) | (v7 == 0)) != 0) goto continue_b48;
        v8 = (void *)a4->f0x0_64;
        v9 = a4->f0x8_16;
        if (v9 != 0) {
            v10 = 0;
            do {
                v11 = ((char *)(v8)) + v10;
                if (*(uint32_u *)v11 == v7 && *(uint64_u *)(((char *)(v11)) + 8) == v6 && *(uint64_u *)(((char *)(v11)) + 16) == a1 && *(uint64_u *)(((char *)(v11)) + 24) == *(uint64_u *)&local_7c[12]) {
                    a3 = ((struct s_140067900_33 *)(*(ptr_u *)&local_7c[4]));
                    goto continue_b48;
                }
                v10 = v10 + 32;
            } while ((uint32_t)v9 << 5 != v10);
        }
        if (v9 != a4->f0xa_16) {
            v12 = v9;
            v13 = v9;
            v14 = v8;
        } else {
            v15 = (uint32_t)v9 + 16;
            local_80 = v15;
            v14 = (void *)sub_144d9c140(8, v15 << 5);
            v16 = (uint32_t)v9 << 5;
            memcpy(v14, v8, v16);
            v17 = ((char *)(v14)) + v16;
            v18 = ((char *)(v17)) + 32;
            v19 = v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2);
            v20 = v_truncsats32to16x4(v_eq64x2(v19, 0));
            v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v2);
            if (((uint8_t)v21 & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            v22 = ((char *)(v17)) + 64;
            v23 = ((char *)(v17)) + 96;
            if (((uint8_t)(v21 >> 16) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            v24 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2), v19), *(v256_u *)&g_145f437e0));
            v25 = concat256_128(v24, v24);
            v26 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v26 & 1) != 0) {
                *(uint32_u *)v22 = 0;
            }
            if (((uint8_t)(v26 >> 16) & 1) != 0) {
                *(uint32_u *)v23 = 0;
            }
            v27 = ((char *)(v17)) + 192;
            v28 = ((char *)(v17)) + 224;
            v29 = ((char *)(v17)) + 128;
            v30 = ((char *)(v17)) + 160;
            v31 = v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)(uint64_t)v30, 0, 2);
            v32 = v_truncsats32to16x4(v_eq64x2(v31, 0));
            v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v2);
            if (((uint8_t)(v33 >> 32) & 1) != 0) {
                *(uint32_u *)v29 = 0;
            }
            if (((uint8_t)(v33 >> 48) & 1) != 0) {
                *(uint32_u *)v30 = 0;
            }
            v34 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v31), *(v256_u *)&g_145f437e0);
            v35 = v_truncsats32to16x8(v34);
            v36 = concat256_128(v35, v35);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)v27 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v34, v34, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)v28 = 0;
            }
            v37 = ((char *)(v17)) + 256;
            v38 = ((char *)(v17)) + 288;
            v39 = v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)(uint64_t)v38, 0, 2);
            v40 = v_truncsats32to16x4(v_eq64x2(v39, 0));
            v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v2);
            if (((uint8_t)v41 & 1) != 0) {
                *(uint32_u *)v37 = 0;
            }
            v42 = ((char *)(v17)) + 320;
            v43 = ((char *)(v17)) + 352;
            if (((uint8_t)(v41 >> 16) & 1) != 0) {
                *(uint32_u *)v38 = 0;
            }
            v44 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2), v39), *(v256_u *)&g_145f437e0));
            v45 = concat256_128(v44, v44);
            v46 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v46 & 1) != 0) {
                *(uint32_u *)v42 = 0;
            }
            if (((uint8_t)(v46 >> 16) & 1) != 0) {
                *(uint32_u *)v43 = 0;
            }
            v47 = ((char *)(v17)) + 384;
            v48 = ((char *)(v17)) + 448;
            v49 = ((char *)(v17)) + 416;
            v50 = ((char *)(v17)) + 480;
            v51 = v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v49, 0, 2);
            v52 = v_truncsats32to16x4(v_eq64x2(v51, 0));
            v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v2);
            if (((uint8_t)(v53 >> 32) & 1) != 0) {
                *(uint32_u *)v47 = 0;
            }
            if (((uint8_t)(v53 >> 48) & 1) != 0) {
                *(uint32_u *)v49 = 0;
            }
            v54 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v50, 0, 2), v51), *(v256_u *)&g_145f437e0);
            v55 = v_truncsats32to16x8(v54);
            v56 = concat256_128(v55, v55);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)v48 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v54, v54, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)v50 = 0;
            }
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            a4->f0xa_16 = local_80;
            a4->f0x0_64 = (uint64_t)v14;
            v12 = a4->f0x8_16;
            v13 = v12;
        }
        v57 = *(uint64_u *)&local_7c[12];
        a4->f0x8_16 = v12 + 1;
        v58 = ((char *)(v14)) + (v13 << 5);
        *(uint32_u *)v58 = v7;
        *(uint64_u *)(((char *)(v58)) + 8) = v6;
        *(uint64_u *)(((char *)(v58)) + 16) = a1;
        *(uint64_u *)(((char *)(v58)) + 24) = v57;
        a3 = ((struct s_140067900_33 *)(*(ptr_u *)&local_7c[4]));
        v3 = a3->f0x20_16;
    continue_b48:
        v59 = v4 + 1;
        v4 = v59;
    } while (v4 < v3);
    return;
}

void sub_143174a60(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint32_t v1;

    *(uint32_u *)a3 = 0;
    if ((int32_t)a4 < 0) {
        return;
    }
    if (a2 > a4 && a1 != NULL) {
        v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a4 << 4));
        if (v1 != 0) {
            *(uint32_u *)a3 = v1;
        }
    }
    return;
}

struct class_14659e650 *class_1463d08b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abdf70));
}

void sub_143174aa0(void)
{
    struct class_1463d08d0 *v1;

    v1 = (struct class_1463d08d0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1463d08d0 *)(v1))->ctor();
    }
    return;
}

void sub_143174ad0(uint64_t a1, struct class_1463d08d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d08d0 *)(a2))->ctor(); return;
}

struct class_1463d08d0 *class_1463d08d0::ctor()
{
    ((struct class_1463d08b0 *)((struct class_1463d08b0 *)this))->ctor();
    this->vt = ((struct class_1463d08d0_vtbl *)((void *)&g_1463d08d0));
    this->f0x20_32 = 0;
    return this;
}

struct class_14659e650 *class_1463d08d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abdfe0));
}

void class_1463d08d0::vf3(uint64_t a2, uint64_t a3, struct s_1400f68b0_32 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_143174b20_33 *v1;
    struct s_143174b20_32 *v2;
    struct s_143174580_3 *v3;
    uint64_t v4, v5;
    uint32_t v6, v7, v8, v9;

    v1 = (struct s_143174b20_33 *)a6;
    v2 = (struct s_143174b20_32 *)a8;
    v3 = (struct s_143174580_3 *)a10;
    if (a4 == NULL) {
        return;
    }
    v4 = VCALL(a4, 2)(a4);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)v4 == 0) {
        return;
    }
    v5 = VCALL(v1, 2)(v1);
    if (v2 == NULL || (uint8_t)v5 == 0) {
        return;
    }
    if ((uint8_t)VCALL(v2, 2)(v2)   == 0) {
        return;
    }
    v6 = this->f0x20_32;
    if (v6 > 4) {
        return;
    }
    v7 = v6 - 1;
    if (v7 > 3) {
        return;
    }
    v8 = a4->f0x28_32;
    switch ((uint64_t)v7) {
    case 0:
        v9 = v2->f0x28_32 + v1->f0x28_32;
        break;
    case 1:
        v9 = v1->f0x28_32 - v2->f0x28_32;
        break;
    case 2:
        v9 = v2->f0x28_32 * v1->f0x28_32;
        break;
    case 3:
        v9 = (int32_t)v1->f0x28_32 / (int32_t)v2->f0x28_32;
        break;
    default:
        __unreachable();
    }
    a4->f0x28_32 = v9;
    if (v8 != v9) {
        sub_143174580(a2, a3, ((struct s_140067900_33 *)(a4)), v3); return;
    }
    return;
}

void sub_143174c20(void)
{
    struct class_1463d0890 *v1;

    v1 = (struct class_1463d0890 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463d0890 *)(v1))->ctor();
    }
    return;
}

void sub_143174c50(uint64_t a1, struct class_1463d0890 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0890 *)(a2))->ctor(); return;
}

struct class_1463d0890 *class_1463d0890::ctor()
{
    ((struct class_1463d0850 *)((struct class_1463d0850 *)this))->ctor();
    this->vt = ((struct class_1463d0890_vtbl *)((void *)&g_1463d0890));
    this->f0x18_64 = 0;
    return this;
}

struct class_1463d0850 *class_1463d0850::ctor()
{
    this->vt = ((struct class_1463d0850_vtbl *)((void *)&g_1463d0850));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

void class_1463d0850::vf1(struct s_143173f20_1 *a2, struct s_143172230_0 *a3, void *a4, uint64_t a5)
{
    struct class_1463d0850 *self = this;
    uint64_t v1, v15, v16, v25, v26, v31, v32, v41, v42;
    uint32_t v2, v3, v4, v7, v11, v17, v18, v21, v27, v37, v43;
    uint16_t v5, v6, v9, v10, v13, v19, v20, v23, v29, v33, v35, v36, v39, v44;
    struct s_143174cb0_34 *v8;
    struct s_143174cb0_35 *v12;
    struct s_1416e8400_0 *v14;
    struct s_143174cb0_36 *v22;
    struct s_1416e8400_0 *v24;
    struct s_143174cb0_32 *v28;
    struct s_1416e8400_0 *v30;
    struct s_1416e8400_0 *v34;
    struct s_143174cb0_33 *v38;
    struct s_1416e8400_0 *v40;
    struct s_1416e8400_0 *v45;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a5;
    local_50 = (uint64_t)a4;
    local_60 = (uint64_t)self;
    if (a2 == NULL) {
        return;
    }
    v2 = self->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = self->f0xc_32;
    if (v3 > 2) {
        return;
    }
    v4 = self->f0x10_32;
    if (v4 == 0 || self->f0x14_32 > 2) {
        return;
    }
    local_58 = (uint64_t)&self->f0x8_32;
    if (v3 == 2) {
        if (a3 == NULL) {
            v5 = a2->f0x30_16;
            if (v5 == 0) {
                return;
            }
            v6 = v5;
            v7 = 0;
            do {
                v8 = (struct s_143174cb0_34 *)sub_143170f20(((void *)(a2->f0x28_64)), v6, v7);
                if (v8 == NULL) goto continue_b33;
                v9 = v8->f0x28_16;
                if (v9 == 0) goto continue_b33;
                v10 = v9;
                v11 = 0;
                do {
                    v12 = (struct s_143174cb0_35 *)sub_143170f20(((void *)(v8->f0x20_64)), v10, v11);
                    if (v12 == NULL) goto continue_b31;
                    v13 = v12->f0x30_16;
                    v14 = (struct s_1416e8400_0 *)v12->f0x28_64;
                    v15 = ((uint64_t)(sub_1416e8400(v14, v13, self->f0x8_32)));
                    v16 = ((uint64_t)(sub_1416e8400(v14, v13, self->f0x10_32)));
                    if (((v16 == 0) | (v15 == 0)) == 0) {
                        self->vt->vf3__purecall(self, v8, a4, v15, ((char *)((void *)self)) + 8, v16, ((char *)((void *)self)) + 16, v1);
                        v10 = v8->f0x28_16;
                    }
                continue_b31:
                    v17 = v11 + 1;
                    v11 = v17;
                } while (v11 < v10);
                v6 = a2->f0x30_16;
            continue_b33:
                v18 = v7 + 1;
                v7 = v18;
            } while (v7 < v6);
            return;
        }
        if (a4 == NULL) {
            v19 = a3->f0x28_16;
            if (v19 == 0) {
                return;
            }
            v20 = v19;
            v21 = 0;
            for (;;) {
                v22 = (struct s_143174cb0_36 *)sub_143170f20(((void *)(a3->f0x20_64)), v20, v21);
                if (v22 == NULL) goto continue_b40;
                v23 = v22->f0x30_16;
                v24 = (struct s_1416e8400_0 *)v22->f0x28_64;
                v25 = ((uint64_t)(sub_1416e8400(v24, v23, self->f0x8_32)));
                v26 = ((uint64_t)(sub_1416e8400(v24, v23, self->f0x10_32)));
                if (((v26 == 0) | (v25 == 0)) == 0) {
                    self->vt->vf3__purecall(self, a3, 0, v25, ((char *)((void *)self)) + 8, v26, ((char *)((void *)self)) + 16, v1);
                    v20 = a3->f0x28_16;
                }
            continue_b40:
                v27 = v21 + 1;
                if (v27 >= v20) {
                    return;
                }
                v21 = v27;
            }
        }
        v28 = (struct s_143174cb0_32 *)sub_143172230(a3, a4);
        if (v28 == NULL) {
            return;
        }
        v29 = v28->f0x30_16;
        v30 = (struct s_1416e8400_0 *)v28->f0x28_64;
        v31 = ((uint64_t)(sub_1416e8400(v30, v29, v2)));
        v32 = ((uint64_t)(sub_1416e8400(v30, v29, v4)));
    } else if (v3 != 1) {
        v33 = a2->f0x48_16;
        v34 = (struct s_1416e8400_0 *)a2->f0x40_64;
        v31 = ((uint64_t)(sub_1416e8400(v34, v33, v2)));
        v32 = ((uint64_t)(sub_1416e8400(v34, v33, v4)));
    } else {
        if (a3 == NULL) {
            v35 = a2->f0x30_16;
            if (v35 == 0) {
                return;
            }
            v36 = v35;
            v37 = 0;
            do {
                v38 = (struct s_143174cb0_33 *)sub_143170f20(((void *)(a2->f0x28_64)), v36, v37);
                if (v38 == NULL) goto continue_b21;
                v39 = v38->f0x40_16;
                v40 = (struct s_1416e8400_0 *)v38->f0x38_64;
                v41 = ((uint64_t)(sub_1416e8400(v40, v39, self->f0x8_32)));
                v42 = ((uint64_t)(sub_1416e8400(v40, v39, self->f0x10_32)));
                if (((v42 == 0) | (v41 == 0)) == 0) {
                    self->vt->vf3__purecall(self, v38, a4, v41, ((char *)((void *)self)) + 8, v42, ((char *)((void *)self)) + 16, v1);
                    v36 = a2->f0x30_16;
                }
            continue_b21:
                v43 = v37 + 1;
                v37 = v43;
            } while (v37 < v36);
            return;
        }
        v44 = a3->f0x40_16;
        v45 = (struct s_1416e8400_0 *)a3->f0x38_64;
        v31 = ((uint64_t)(sub_1416e8400(v45, v44, v2)));
        v32 = ((uint64_t)(sub_1416e8400(v45, v44, v4)));
    }
    if (((v32 == 0) | (v31 == 0)) == 0) {
        self->vt->vf3__purecall(self, a3, a4, v31, ((char *)((void *)self)) + 8, v32, ((char *)((void *)self)) + 16, v1);
    }
    return;
}

struct class_14659e650 *class_1463d0890__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abde20));
}

void class_1463d0890::vf3(uint64_t a2, uint64_t a3, struct s_140e392f0_33 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1431750b0_32 *v1;
    struct s_143174580_3 *v2;
    uint64_t v3;
    uint32_t v4;
    float v5, v6, v7;

    v1 = (struct s_1431750b0_32 *)a6;
    v2 = (struct s_143174580_3 *)a8;
    if (a4 == NULL) {
        return;
    }
    v3 = VCALL(a4, 3)(a4);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)v3 == 0) {
        return;
    }
    if ((uint8_t)VCALL(v1, 3)(v1)   == 0) {
        return;
    }
    v4 = this->f0x18_32;
    if (v4 > 4) {
        return;
    }
    v5 = a4->f0x28_f32;
    v6 = v1->f0x28_f32;
    switch ((uint64_t)v4) {
    case 0:
        v7 = v6;
        break;
    case 1:
        v7 = v6 + this->f0x1c_f32;
        break;
    case 2:
        v7 = v6 - this->f0x1c_f32;
        break;
    case 3:
        v7 = v6 * this->f0x1c_f32;
        break;
    case 4:
        v7 = v6 / this->f0x1c_f32;
        break;
    default:
        __unreachable();
    }
    a4->f0x28_f32 = v7;
    if (v5 != v7) {
        sub_143174580(a2, a3, ((struct s_140067900_33 *)(a4)), v2); return;
    }
    return;
}

struct class_14659e650 *class_1463d0850__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abdcf8));
}

void sub_1431751a0(void)
{
    struct class_1463d0870 *v1;

    v1 = (struct class_1463d0870 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463d0870 *)(v1))->ctor();
    }
    return;
}

void sub_1431751d0(uint64_t a1, struct class_1463d0870 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0870 *)(a2))->ctor(); return;
}

struct class_1463d0870 *class_1463d0870::ctor()
{
    ((struct class_1463d0850 *)((struct class_1463d0850 *)this))->ctor();
    this->vt = ((struct class_1463d0870_vtbl *)((void *)&g_1463d0870));
    this->f0x18_64 = 0;
    return this;
}

struct class_14659e650 *class_1463d0870__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abdd90));
}

void class_1463d0870::vf3(uint64_t a2, uint64_t a3, struct s_1400f68b0_32 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_143175220_32 *v1;
    struct s_143174580_3 *v2;
    uint64_t v3;
    uint32_t v4, v5, v7;
    int32_t v6;

    v1 = (struct s_143175220_32 *)a6;
    v2 = (struct s_143174580_3 *)a8;
    if (a4 == NULL) {
        return;
    }
    v3 = VCALL(a4, 2)(a4);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)v3 == 0) {
        return;
    }
    if ((uint8_t)VCALL(v1, 2)(v1)   == 0) {
        return;
    }
    v4 = this->f0x18_32;
    if (v4 > 4) {
        return;
    }
    v5 = a4->f0x28_32;
    v6 = v1->f0x28_32;
    switch ((uint64_t)v4) {
    case 0:
        v7 = v6;
        break;
    case 1:
        v7 = v6 + this->f0x1c_32;
        break;
    case 2:
        v7 = v6 - this->f0x1c_32;
        break;
    case 3:
        v7 = v6 * this->f0x1c_32;
        break;
    case 4:
        v7 = v6 / (int32_t)this->f0x1c_32;
        break;
    default:
        __unreachable();
    }
    a4->f0x28_32 = v7;
    if (v5 != v7) {
        sub_143174580(a2, a3, ((struct s_140067900_33 *)(a4)), v2); return;
    }
    return;
}

void sub_1431752e0(void)
{
    struct class_1463d0830 *v1;

    v1 = (struct class_1463d0830 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463d0830 *)(v1))->ctor();
    }
    return;
}

void sub_143175310(uint64_t a1, struct class_1463d0830 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0830 *)(a2))->ctor(); return;
}

struct class_1463d0830 *class_1463d0830::ctor()
{
    ((struct class_1463d07b0 *)((struct class_1463d07b0 *)this))->ctor();
    this->vt = ((struct class_1463d0830_vtbl *)((void *)&g_1463d0830));
    return this;
}

struct class_1463d07b0 *class_1463d07b0::ctor()
{
    this->vt = ((struct class_1463d07b0_vtbl *)((void *)&g_1463d07b0));
    this->f0x8_64 = 0;
    return this;
}

void class_1463d07b0::vf1(struct s_143173f20_1 *a2, struct s_143172230_0 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v12, v19, v22, v27;
    uint32_t v2, v3, v6, v10, v13, v14, v17, v20, v25, v28;
    uint16_t v4, v5, v8, v9, v15, v16, v23, v24;
    struct s_143175360_34 *v7;
    struct s_143175360_35 *v11;
    struct s_143175360_36 *v18;
    struct s_143175360_32 *v21;
    struct s_143175360_33 *v26;

    v1 = a5;
    if (a2 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = this->f0xc_32;
    if (v3 > 2) {
        return;
    }
    if (v3 == 2) {
        if (a3 == NULL) {
            v4 = a2->f0x30_16;
            if (v4 == 0) {
                return;
            }
            v5 = v4;
            v6 = 0;
            do {
                v7 = (struct s_143175360_34 *)sub_143170f20(((void *)(a2->f0x28_64)), v5, v6);
                if (v7 == NULL) goto continue_b32;
                v8 = v7->f0x28_16;
                if (v8 == 0) goto continue_b32;
                v9 = v8;
                v10 = 0;
                do {
                    v11 = (struct s_143175360_35 *)sub_143170f20(((void *)(v7->f0x20_64)), v9, v10);
                    if (v11 == NULL) goto continue_b30;
                    v12 = ((uint64_t)(sub_1416e8400(((struct s_140057970_32 *)(v11->f0x28_64)), v11->f0x30_16, this->f0x8_32)));
                    if (v12 != 0) {
                        this->vt->vf3__purecall(this, v7, a4, v12, ((char *)((void *)this)) + 8, v1);
                        v9 = v7->f0x28_16;
                    }
                continue_b30:
                    v13 = v10 + 1;
                    v10 = v13;
                } while (v10 < v9);
                v5 = a2->f0x30_16;
            continue_b32:
                v14 = v6 + 1;
                v6 = v14;
            } while (v6 < v5);
            return;
        }
        if (a4 == NULL) {
            v15 = a3->f0x28_16;
            if (v15 == 0) {
                return;
            }
            v16 = v15;
            v17 = 0;
            do {
                v18 = (struct s_143175360_36 *)sub_143170f20(((void *)(a3->f0x20_64)), v16, v17);
                if (v18 == NULL) goto continue_b39;
                v19 = ((uint64_t)(sub_1416e8400(((struct s_140057970_32 *)(v18->f0x28_64)), v18->f0x30_16, this->f0x8_32)));
                if (v19 != 0) {
                    this->vt->vf3__purecall(this, a3, 0, v19, ((char *)((void *)this)) + 8, v1);
                    v16 = a3->f0x28_16;
                }
            continue_b39:
                v20 = v17 + 1;
                v17 = v20;
            } while (v17 < v16);
            return;
        }
        v21 = (struct s_143175360_32 *)sub_143172230(a3, a4);
        if (v21 == NULL) {
            return;
        }
        v22 = ((uint64_t)(sub_1416e8400(((struct s_140057970_32 *)(v21->f0x28_64)), v21->f0x30_16, v2)));
    } else if (v3 != 1) {
        v22 = ((uint64_t)(sub_1416e8400(((struct s_140057970_32 *)(a2->f0x40_64)), a2->f0x48_16, v2)));
    } else {
        if (a3 == NULL) {
            v23 = a2->f0x30_16;
            if (v23 == 0) {
                return;
            }
            v24 = v23;
            v25 = 0;
            do {
                v26 = (struct s_143175360_33 *)sub_143170f20(((void *)(a2->f0x28_64)), v24, v25);
                if (v26 == NULL) goto continue_b20;
                v27 = ((uint64_t)(sub_1416e8400(((struct s_140057970_32 *)(v26->f0x38_64)), v26->f0x40_16, this->f0x8_32)));
                if (v27 != 0) {
                    this->vt->vf3__purecall(this, v26, a4, v27, ((char *)((void *)this)) + 8, v1);
                    v24 = a2->f0x30_16;
                }
            continue_b20:
                v28 = v25 + 1;
                v25 = v28;
            } while (v25 < v24);
            return;
        }
        v22 = ((uint64_t)(sub_1416e8400(((struct s_140057970_32 *)(a3->f0x38_64)), a3->f0x40_16, v2)));
    }
    if (v22 != 0) {
        this->vt->vf3__purecall(this, a3, a4, v22, ((char *)((void *)this)) + 8, v1);
    }
    return;
}

struct class_14659e650 *class_1463d0830__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abdc10));
}

void class_1463d0830__vf3(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1431755f0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_143174580_3 *v1;
    uint32_t v2;

    v1 = (struct s_143174580_3 *)a6;
    if (a4 != NULL) {
        if ((uint8_t)VCALL(a4, 5)(a4)   != 0) {
            v2 = a4->f0x28_32;
            VCALL(a4, 8)(a4);
            if (v2 != a4->f0x28_32) {
                sub_143174580(a2, a3, ((struct s_140067900_33 *)(a4)), v1); return;
            }
        }
    }
    return;
}

struct class_14659e650 *class_1463d07b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abda70));
}

void sub_143175670(void)
{
    struct class_1463d0810 *v1;

    v1 = (struct class_1463d0810 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463d0810 *)(v1))->ctor();
    }
    return;
}

void sub_1431756a0(uint64_t a1, struct class_1463d0810 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0810 *)(a2))->ctor(); return;
}

struct class_1463d0810 *class_1463d0810::ctor()
{
    ((struct class_1463d07b0 *)((struct class_1463d07b0 *)this))->ctor();
    this->vt = ((struct class_1463d0810_vtbl *)((void *)&g_1463d0810));
    this->f0x10_32 = 0;
    return this;
}

struct class_14659e650 *class_1463d0810__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abdbf0));
}

void class_1463d0810::vf3(uint64_t a2, uint64_t a3, struct s_1400f68b0_32 *a4, uint64_t a5, uint64_t a6)
{
    struct s_143174580_3 *v1;
    uint32_t v2, v3;

    v1 = (struct s_143174580_3 *)a6;
    if (a4 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(a4, 4)(a4)   != 0 && this->f0x10_32 == 0) {
        v2 = a4->f0x28_32;
        v3 = *(uint32_u *)&g_14abbef40;
        a4->f0x28_32 = v3;
        if (v2 != v3) {
            sub_143174580(a2, a3, ((struct s_140067900_33 *)(a4)), v1); return;
        }
    }
    return;
}

void sub_143175760(void)
{
    struct class_1463d07f0 *v1;

    v1 = (struct class_1463d07f0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463d07f0 *)(v1))->ctor();
    }
    return;
}

void sub_143175790(uint64_t a1, struct class_1463d07f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d07f0 *)(a2))->ctor(); return;
}

struct class_1463d07f0 *class_1463d07f0::ctor()
{
    ((struct class_1463d07b0 *)((struct class_1463d07b0 *)this))->ctor();
    this->vt = ((struct class_1463d07f0_vtbl *)((void *)&g_1463d07f0));
    this->f0x10_64 = 0;
    return this;
}

struct class_14659e650 *class_1463d07f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abdb90));
}

void class_1463d07f0::vf3(uint64_t a2, uint64_t a3, struct s_140e392f0_33 *a4, uint64_t a5, uint64_t a6)
{
    struct s_143174580_3 *v1;
    uint32_t v2;
    float v3, v4;

    v1 = (struct s_143174580_3 *)a6;
    if (a4 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(a4, 3)(a4)   == 0) {
        return;
    }
    v2 = this->f0x10_32;
    if (v2 > 4) {
        return;
    }
    v3 = this->f0x14_f32;
    switch ((uint64_t)v2) {
    case 0:
        v4 = v3;
        break;
    case 1:
        v4 = v3 + a4->f0x28_f32;
        break;
    case 2:
        v4 = a4->f0x28_f32 - v3;
        break;
    case 3:
        v4 = v3 * a4->f0x28_f32;
        break;
    case 4:
        v4 = a4->f0x28_f32 / v3;
        break;
    default:
        __unreachable();
    }
    a4->f0x28_f32 = v4;
    if (f32_unordered(v3, v3)) {
        sub_143174580(a2, a3, ((struct s_140067900_33 *)(a4)), v1); return;
    }
    return;
}

void sub_143175890(void)
{
    struct class_1463d07d0 *v1;

    v1 = (struct class_1463d07d0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463d07d0 *)(v1))->ctor();
    }
    return;
}

void sub_1431758c0(uint64_t a1, struct class_1463d07d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d07d0 *)(a2))->ctor(); return;
}

struct class_1463d07d0 *class_1463d07d0::ctor()
{
    ((struct class_1463d07b0 *)((struct class_1463d07b0 *)this))->ctor();
    this->vt = ((struct class_1463d07d0_vtbl *)((void *)&g_1463d07d0));
    this->f0x10_64 = 0;
    return this;
}

struct class_14659e650 *class_1463d07d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abdb00));
}

void class_1463d07d0::vf3(uint64_t a2, uint64_t a3, struct s_1400f68b0_32 *a4, uint64_t a5, uint64_t a6)
{
    struct s_143174580_3 *v1;
    uint32_t v2, v5, v6, v7;
    int32_t v3, v4;

    v1 = (struct s_143174580_3 *)a6;
    if (a4 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(a4, 2)(a4)   == 0) {
        return;
    }
    v2 = this->f0x10_32;
    if (v2 > 4) {
        return;
    }
    v3 = a4->f0x28_32;
    v4 = this->f0x14_32;
    switch ((uint64_t)v2) {
    case 0:
        v5 = v4;
        break;
    case 1:
        v5 = v4 + v3;
        break;
    case 2:
        v6 = v3 - v4;
        v5 = v6;
        break;
    case 3:
        v5 = v4 * v3;
        break;
    case 4:
        v7 = v3 / v4;
        v5 = v7;
        break;
    default:
        __unreachable();
    }
    a4->f0x28_32 = v5;
    if ((uint32_t)v3 != v5) {
        sub_143174580(a2, a3, ((struct s_140067900_33 *)(a4)), v1); return;
    }
    return;
}

struct class_14659e650 *sub_1431759b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abd990));
}

void sub_1431759c0(void)
{
    struct s_145b4e810_0 *v1;

    v1 = (struct s_145b4e810_0 *)sub_144d9c160(88);
    if (v1 != NULL) {
        sub_145b4e810(v1);
    }
    return;
}

void sub_1431759f0(uint64_t a1, struct s_145b4e810_0 *a2)
{
    if (a2 != NULL) {
        sub_145b4e810(a2); return;
    }
    return;
}

void sub_143175a00(uint64_t a1, struct s_143175a10_0 *a2)
{
    sub_143175a10(a2); return;
}

int32_t sub_143175a10(struct s_143175a10_0 *a1)
{
    uint16_t v1, v4, v7, v10;
    uint64_t v2, v3, v6, v8, v9, v12, v13, v14, v16, v20;
    void *v5;
    struct s_143175ba0_0 *v11;
    uint32_t v15, v17;
    struct s_143175a10_32 *v18, *v19;

    v1 = a1->f0x48_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x40_64 + v2);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = a1->f0x48_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v6 = a1->f0x40_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_8 = 1;
    v7 = a1->f0x30_16;
    if (v7 != 0) {
        v8 = 8;
        v9 = 0;
        v10 = v7;
        do {
            v11 = ((struct s_143175ba0_0 *)(*(ptr_u *)(a1->f0x28_64 + v8)));
            if (v11 != NULL) {
                sub_143175ba0(v11);
                sub_144d9c130(((uint64_t)(v11)));
                v10 = a1->f0x30_16;
            }
            v9 = v9 + 1;
            v8 = v8 + 16;
        } while (v9 < v10);
    }
    v12 = a1->f0x28_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    if (*(uint64_u *)&g_14a9ecac0 == (uint64_t)a1) {
        *(uint64_u *)&g_14a9ecac0 = 0;
    }
    if (a1->f0x4a_16 != 0) {
        v13 = a1->f0x40_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
            if (a1->f0x32_16 != 0) {
                v14 = a1->f0x28_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
        }
    }
    v15 = a1->f0x10_32;
    if (v15 != 0) {
        v16 = 0;
        v17 = v15;
        do {
            v18 = ((struct s_143175a10_32 *)(*(ptr_u *)(a1->f0x8_64 + (v16 << 3))));
            if (v18 == NULL) goto continue_b26;
            do {
                v19 = (struct s_143175a10_32 *)v18->f0x18_64;
                sub_144fefc30(((char *)((void *)v18)) + 16);
                sub_144fefc30(((char *)((void *)v18)) + 12);
                sub_144d9c130(((uint64_t)(v18)));
                v18 = v19;
            } while (v18 != NULL);
            v17 = a1->f0x10_32;
        continue_b26:
            v16 = v16 + 1;
        } while (v16 < v17);
    }
    v20 = a1->f0x8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x8_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x10_32 = 0;
    return 0;
}

void sub_143175ba0(struct s_143175ba0_0 *a1)
{
    uint16_t v1, v2, v7, v8, v13, v14;
    uint32_t v3, v5, v9, v11, v15, v17;
    struct s_143175d10_0 *v4;
    uint64_t v6, v12, v18, v19, v20;
    void *v10;
    struct s_143175d80_0 *v16;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = v1;
        v3 = 0;
        do {
            v4 = (struct s_143175d10_0 *)sub_143170f20(((void *)(a1->f0x10_64)), v2, v3);
            if (v4 != NULL) {
                sub_143175d10(v4);
                sub_144d9c130(((uint64_t)(v4)));
                v2 = a1->f0x18_16;
            }
            v5 = v3 + 1;
            v3 = v5;
        } while (v3 < v2);
    }
    v6 = a1->f0x10_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    v7 = a1->f0x30_16;
    if (v7 != 0) {
        v8 = v7;
        v9 = 0;
        do {
            v10 = (void *)sub_143170f20(((void *)(a1->f0x28_64)), v8, v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
                v8 = a1->f0x30_16;
            }
            v11 = v9 + 1;
            v9 = v11;
        } while (v9 < v8);
    }
    v12 = a1->f0x28_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    v13 = a1->f0x48_16;
    if (v13 != 0) {
        v14 = v13;
        v15 = 0;
        do {
            v16 = (struct s_143175d80_0 *)sub_143170f20(((void *)(a1->f0x40_64)), v14, v15);
            if (v16 != NULL) {
                sub_143175d80(v16);
                sub_144d9c130(((uint64_t)(v16)));
                v14 = a1->f0x48_16;
            }
            v17 = v15 + 1;
            v15 = v17;
        } while (v15 < v14);
    }
    v18 = a1->f0x40_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_8 = 1;
    if (a1->f0x32_16 != 0) {
        v19 = a1->f0x28_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v20 = a1->f0x10_64;
        if (v20 != 0) {
            sub_144d9c130(v20); return;
        }
    }
    return;
}

void sub_143175d10(struct s_143175d10_0 *a1)
{
    uint16_t v1, v2;
    uint32_t v3, v5;
    void *v4;
    uint64_t v6;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = v1;
        v3 = 0;
        do {
            v4 = (void *)sub_143175e90(((void *)(a1->f0x0_64)), v2, v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v2 = a1->f0x8_16;
            }
            v5 = v3 + 1;
            v3 = v5;
        } while (v3 < v2);
    }
    v6 = a1->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_143175d80(struct s_143175d80_0 *a1)
{
    void *v1, *v5;
    uint16_t v2, v3, v8, v9;
    uint32_t v4, v6, v10, v12;
    uint64_t v7, v13, v14;
    struct s_143175d80_32 *v11;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x0_64 = 0;
    }
    v2 = a1->f0x10_16;
    if (v2 != 0) {
        v3 = v2;
        v4 = 0;
        do {
            v5 = (void *)sub_143175e90(((void *)(a1->f0x8_64)), v3, v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v3 = a1->f0x10_16;
            }
            v6 = v4 + 1;
            v4 = v6;
        } while (v4 < v3);
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v8 = a1->f0x20_16;
    if (v8 != 0) {
        v9 = v8;
        v10 = 0;
        do {
            v11 = (struct s_143175d80_32 *)sub_143175e90(((void *)(a1->f0x18_64)), v9, v10);
            if (v11 != NULL) {
                sub_140159e60(v11->f0x20_64, v11->f0x2a_16);
                sub_144d9c130(((uint64_t)(v11)));
                v9 = a1->f0x20_16;
            }
            v12 = v10 + 1;
            v10 = v12;
        } while (v10 < v9);
    }
    v13 = a1->f0x18_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    if (a1->f0x12_16 != 0) {
        v14 = a1->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14); return;
        }
    }
    return;
}

void *sub_143175e90(void *a1, uint16_t a2, uint32_t a3)
{
    void *v1;

    if ((int32_t)a3 < 0 || a2 <= a3) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)a3 << 3));
    }
    return v1;
}

struct class_14659e650 *sub_143175eb0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abd898));
}

void sub_143175ec0(void)
{
    struct s_143176090_0 *v1;

    v1 = (struct s_143176090_0 *)sub_144d9c160(88);
    if (v1 != NULL) {
        sub_143176090(v1);
    }
    return;
}

void sub_143175ef0(uint64_t a1, struct s_143176090_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143176090(a2); return;
}

void sub_143175f00(uint64_t a1, struct s_143175ba0_0 *a2)
{
    sub_143175ba0(a2); return;
}

void sub_143175f10(struct s_143175f10_0 *a1)
{
    uint16_t v1, v2, v5, v7, v11;
    uint64_t v3;
    void *v4, *v9, *v10;
    struct s_143175f10_32 *v6;
    uint32_t v8, v12;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x30_16;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x28_64;
        sub_143174a60(v4, v2, &local_44, (uint32_t)v3);
        if (local_44 == 0) goto continue_b11;
        v5 = a1->f0x48_16;
        v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v4)) + (v3 << 4) + 8)));
        if (((v5 != 0) & (v6 != NULL)) != 1) goto continue_b11;
        v7 = v5;
        v8 = 0;
        do {
            v9 = (void *)a1->f0x40_64;
            sub_143174a60(v9, v7, &local_48, v8);
            v10 = (void *)sub_143170f20(v9, v7, v8);
            if (v10 == NULL || local_48 == 0) goto continue_b9;
            if ((uint8_t)sub_143176010(((void *)(*(uint64_u *)v10))) != 0) {
                sub_143176030(((struct s_141d49650_35 *)(v6)), &local_48, v10);
            }
        continue_b9:
            v11 = a1->f0x48_16;
            v12 = v8 + 1;
            v7 = v11;
            v8 = v12;
        } while (v8 < v7);
        v2 = a1->f0x30_16;
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < v2);
    return;
}

uint64_t sub_143176010(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 1)(a1);
}

void sub_143176030(struct s_143176030_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    struct s_140a03670_0 *v2;
    uint64_t local_18;

    local_18 = (uint64_t)a3;
    if (*(uint32_u *)a2 == 0) {
        return;
    }
    if ((uint8_t)sub_1431705a0(((struct s_1411b4a70_33 *)(((char *)((void *)a1)) + 16)), a2, &local_18) != 0 && a1->f0x10_8 == 0) {
        v1 = a1->f0x20_16;
        if (v1 != 0) {
            v2 = (struct s_140a03670_0 *)a1->f0x18_64;
            sub_140a03670(v2, ((struct s_140a03670_0 *)(((char *)((void *)v2)) + ((uint32_t)v1 << 4))), v1);
        }
        a1->f0x10_8 = 1;
    }
    return;
}

struct s_143176090_0 *sub_143176090(struct s_143176090_0 *a1)
{
    a1->f0x0_64 = 0x800000000;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_8 = 1;
    a1->f0x50_64 = 0;
    return a1;
}

struct class_14659e650 *sub_1431760d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abd5e0));
}

void sub_1431760e0(uint64_t a1, struct s_143175d80_0 *a2)
{
    sub_143175d80(a2); return;
}

struct class_14659e650 *sub_1431760f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abd408));
}

void sub_143176100(void)
{
    struct s_143176100_32 *v1;

    v1 = (struct s_143176100_32 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return;
}

void sub_143176130(uint64_t a1, struct s_143176130_1 *a2)
{
    if (a2 != NULL) {
        a2->f0xc_64 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}

void sub_143176150(uint64_t a1, struct s_143176150_1 *a2)
{
    sub_140159e60(a2->f0x20_64, a2->f0x2a_16); return;
}

struct class_14659e650 *sub_143176160(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abd240));
}

void sub_143176170(uint64_t a1, struct s_143175d10_0 *a2)
{
    sub_143175d10(a2); return;
}
