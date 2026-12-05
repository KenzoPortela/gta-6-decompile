#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142347410.h"
#include "unsorted/140008a30.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/140605a10.h"
#include "unsorted/140669c40.h"
#include "unsorted/1407bca30.h"
#include "unsorted/140bd1520.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14105bdc0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/1414f5650.h"
#include "unsorted/1418601e0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/14224cc60.h"
#include "unsorted/1422595e0.h"
#include "unsorted/1422bbae0.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/1423c16e0.h"
#include "unsorted/142a2c580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f82050.h"
#include "unsorted/1451b8d90.h"
#include "unsorted/14530d380.h"
#include "unsorted/14530e9a0.h"

void sub_142347410(void)
{
    struct class_1461b4840 *v1;

    v1 = (struct class_1461b4840 *)sub_144d9c160(104);
    if (v1 != NULL) {
        ((struct class_1461b4840 *)(v1))->ctor();
    }
    return;
}

void sub_142347440(uint64_t a1, struct class_1461b4840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b4840 *)(a2))->ctor(); return;
}

struct class_1461b4840 *class_1461b4840::ctor()
{
    v256_t v1;

    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    v1 = *(v256_t *)&g_14615aa00;
    this->vt = ((struct class_1461b4840_vtbl *)((void *)&g_1461b4840));
    this->f0x8_64 = (uint64_t)&g_1461b48d8;
    this->f0x10_64 = (uint64_t)&g_1461b48e8;
    this->f0x18_64 = (uint64_t)&g_1461b48f8;
    this->f0x20_64 = (uint64_t)&g_1461b4908;
    this->f0x28_64 = (uint64_t)&g_1461b4918;
    *(v256_u *)(((char *)((void *)this)) + 64) = v1;
    this->f0x60_32 = 0;
    this->f0x64_16 = 0;
    return this;
}

void sub_1423474d0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 40;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_142347510(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 32;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_142347550(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 24;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_142347590(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 16;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1423475d0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 8;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_1461b4840 *class_1461b4840::deleting_dtor(uint32_t a2)
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1461b4840__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142347c40)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4840__vf4(uint64_t a1, void *a2)
{
    sub_142347c40(a2);
    return a2;
}

void class_1461b4840::vf7(float a2)
{
    struct s_14224cd60_0 *v1;
    struct s_1423476a0_32 *v2;
    uint32_t v3, v4, v5, v8;
    uint8_t v6;
    uint64_t v7, v10;
    struct s_1423476a0_33 *v9;
    struct s_1423476a0_34 *v11;
    float v12, v14;
    struct s_1423476a0_35 *v13;
    uint8_t local_78[8];
    uint128_t local_68;

    v1 = ((struct s_14224cd60_0 *)(*(ptr_u *)&g_147f00518));
    v2 = (struct s_1423476a0_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    v3 = v2->f0x16c_32;
    if (v3 != 0) {
        v4 = this->f0x60_32;
        v5 = v3 - v4;
        if (v5 >= v3) {
            v6 = 0;
        } else {
            v7 = v5;
            v8 = v4;
            do {
                if (v7 >= v2->f0x16c_32) {
                    v9 = NULL;
                } else {
                    v9 = ((struct s_14050c330_0 *)(*(ptr_u *)(v2->f0x170_64 + (v7 << 3))));
                }
                v10 = sub_142347b70(this, v9);
                if ((uint8_t)v10 == 0) break;
                v9->f0x148_32 = v9->f0x148_32 | 0x4000;
                v7 = v7 + 1;
                v8 = v8 - 1;
            } while (v8 != 0);
            v6 = v2->f0x16c_32 == 0;
        }
        if (this->f0x64_8 == 0 && v6 == 0) {
            v11 = ((struct s_14050c330_0 *)(*(ptr_u *)v2->f0x170_64));
            if (v11 != NULL) {
                if ((uint8_t)sub_144f82050((uint16_t)v11->f0x148_32) != 0) {
                    local_68 = v11->f0xa8_64;
                    sub_1451b8f80(&local_68, local_78);
                    v12 = *(float_u *)&local_78[4];
                    v13 = (struct s_1423476a0_35 *)sub_14530ec90(v11);
                    if (0.0f > v12 + v13->f0x4_f32 + this->f0x50_f32) {
                        ((struct class_1461ca380 *)((struct class_1461ca380 *)local_78))->ctor(21);
                        *(ptr_u *)local_78 = (void *)&g_1461bb4e0;
                        sub_14224cd60(v1, ((struct s_140004ce0_1 *)(local_78)));
                        this->f0x64_8 = 1;
                    }
                }
            }
        }
        v14 = this->f0x54_f32;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14))) {
            if (this->f0x65_8 == 0 && this->f0x60_32 == 0) {
                if (this->f0x5c_f32 + this->f0x44_f32 > v14 + this->f0x50_f32) {
                    ((struct class_1461ca380 *)((struct class_1461ca380 *)local_78))->ctor(21);
                    *(ptr_u *)local_78 = (void *)&g_1461bb520;
                    sub_14224cd60(v1, ((struct s_140004ce0_1 *)(local_78)));
                    this->f0x65_8 = 1;
                }
            }
        }
    }
    this->f0x50_f32 = f32_fma(-this->f0x58_f32, a2, this->f0x50_f32);
    VCALL(v2, 21)(v2);
    return;
}

void class_1461b4840::vf8(struct class_1463178b0 *a2)
{
    struct s_142347880_32 *v1;
    struct s_142347880_34 *v2;
    uint32_t v3, v4, v7;
    int32_t v5, v21;
    uint64_t v6, v17, v19, v24;
    struct s_142347880_35 *v8;
    struct s_142347880_36 *v9;
    float v10, v11, v13, v14, v15, v16, v20;
    struct s_142347880_37 *v12;
    struct s_142347880_39 *v18;
    struct s_142347880_33 *v22;
    struct s_14530e230_0 *v23;
    uint64_t local_90;
    uint128_t local_88;

    sub_1414f5650(&local_90);
    if ((uint8_t)a2->vt->vf0(a2, &local_90)   == 0) {
        sub_140591580(&local_90);
        if ((uint8_t)a2->vt->vf0(a2, &local_90)   == 0) {
            sub_14105bdc0(&local_90);
            if ((uint8_t)a2->vt->vf0(a2, &local_90)   == 0) {
                sub_142a2d8c0(&local_90);
                if ((uint8_t)a2->vt->vf0(a2, &local_90)   == 0) {
                    sub_141860a30(&local_90);
                    if ((uint8_t)a2->vt->vf0(a2, &local_90)   != 0) {
                        this->f0x64_8 = 0;
                        if ((a2->f0x10_8 & 4) != 0) {
                            this->f0x60_32 = 0;
                        }
                    }
                } else {
                    v1 = (struct s_142347880_32 *)a2->f0x8_64;
                    v2 = (struct s_142347880_34 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
                    v3 = v2->f0x16c_32;
                    v4 = this->f0x60_32;
                    v5 = ~v4 + v3;
                    if (v5 < 0) {
                        return;
                    }
                    v6 = (uint32_t)v5;
                    v7 = v3 - v4;
                    do {
                        if (v6 >= v3) {
                            v8 = NULL;
                        } else {
                            v8 = ((struct s_14050c330_0 *)(*(ptr_u *)(v2->f0x170_64 + (v6 << 3))));
                        }
                        if ((void *)v8 != v1) goto continue_1423479e8;
                        v9 = (struct s_142347880_36 *)sub_1407bcd50(v8);
                        v10 = v9->f0x0_f32;
                        v11 = v9->f0x4_f32;
                        v12 = (struct s_142347880_37 *)sub_14225b0f0(((void *)(v8->f0xf8_64)));
                        v13 = (this->f0x40_f32 - v10) * 0.5f;
                        v14 = v12->f0x18_f32 - v13;
                        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14))) {
                            v12->f0x18_f32 = v13;
                            sub_14066a390(v8);
                        }
                        v15 = v11 + v12->f0x1c_f32;
                        v16 = *(float_u *)(((char *)(sub_14530ec90(v8))) + 4) - v11;
                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16)) {
                            return;
                        }
                        if ((uint32_t)v6 + 1 < v3 - this->f0x60_32) {
                            v17 = v7;
                            do {
                                v18 = ((struct s_14050c330_0 *)(*(ptr_u *)(v2->f0x170_64 + (v17 << 3))));
                                v19 = ((uint64_t)(((char *)(sub_14225b0f0(((void *)(v18->f0xf8_64))))) + 28));
                                *(float_u *)v19 = v15;
                                sub_14066a390(v18);
                                v20 = *(float_u *)v19;
                                v15 = v20 + *(float_u *)(((char *)(sub_1407bcd50(v18))) + 4);
                                v17 = v17 + 1;
                            } while (v17 < v3 - this->f0x60_32);
                        }
                        this->f0x54_f32 = v15;
                        return;
                    continue_1423479e8:
                        v21 = v7 - 1;
                        v6 = v6 - 1;
                        v7 = v21;
                    } while ((int32_t)v7 > 0);
                }
            } else {
                v22 = (struct s_142347880_33 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
                if ((uint64_t)v22 == a2->f0x8_64) {
                    this->f0x40_64 = *(uint64_u *)sub_14530ec90(v22);
                    v23 = (struct s_14530e230_0 *)v22->f0x70_64;
                    local_88 = v22->f0x108_64;
                    sub_140593a90(v23, &local_88, &local_90);
                    this->f0x48_64 = local_90;
                }
            }
        } else {
            v24 = a2->f0x8_64 + 4;
            *(float_u *)v24 = f32_fma(this->f0x4c_f32, this->f0x50_f32, *(float_u *)v24);
        }
    } else {
        this->f0x65_8 = 0;
        this->f0x60_32 = this->f0x60_32 + 1;
    }
    return;
}

uint128_t class_1461b4840::vf14()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615aa00;
    *(v256_u *)(((char *)((void *)this)) + 64) = v1;
    this->f0x60_32 = 0;
    this->f0x64_16 = 0;
    return trunc128_256(v1);
}

int32_t sub_142347b70(struct class_1461b4840 *a1, struct s_142347b70_1 *a2)
{
    uint64_t rbx;
    struct s_142347b70_32 *v1;
    uint32_t v2, v5;
    float v3, v4;
    uint64_t v6;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f82050((uint16_t)a2->f0x148_32) == 0) {
        return 0;
    }
    v1 = (struct s_142347b70_32 *)sub_14225b0f0(((void *)(a2->f0xf8_64)));
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = a1->f0x54_f32;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
        v4 = v3;
    } else {
        v5 = a1->f0x44_32;
        a1->f0x54_32 = v5;
        v4 = as_f32(v5);
    }
    v1->f0x1c_f32 = v4;
    v6 = ((uint64_t)(sub_14530ec90(a2)));
    v1->f0x18_f32 = (a1->f0x40_f32 - *(float_u *)v6) * 0.5f;
    a1->f0x54_f32 = v4 + *(float_u *)(((char *)(sub_14530ec90(a2))) + 4);
    a1->f0x60_32 = a1->f0x60_32 - 1;
    sub_14066a390(a2);
    return v2;
}

void sub_142347c40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146863a80;
    return;
}
