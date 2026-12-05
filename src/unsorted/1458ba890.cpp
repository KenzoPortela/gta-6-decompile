#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ba890.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140057650.h"
#include "unsorted/140092e40.h"
#include "unsorted/14030c090.h"
#include "unsorted/140350610.h"
#include "unsorted/14059e840.h"
#include "unsorted/1407421e0.h"
#include "unsorted/140987b30.h"
#include "unsorted/140c709e0.h"
#include "unsorted/1410c4290.h"
#include "unsorted/141bd0800.h"
#include "unsorted/14421f4c0.h"
#include "unsorted/1446040b0.h"
#include "unsorted/144604170.h"
#include "unsorted/1446042a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1453e9f50.h"
#include "unsorted/1454a7930.h"
#include "unsorted/1456e2060.h"
#include "unsorted/145761eb0.h"
#include "unsorted/14589d360.h"

void class_146645be0::vf2()
{
    struct class_1465b7cd0 *v1;

    v1 = (struct class_1465b7cd0 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_1465b7cd0 *)(v1))->ctor(this);
    }
    return;
}

struct class_1465b7cd0 *class_1465b7cd0::ctor(struct class_146645be0 *a2)
{
    struct class_1465b7cd0 *self = this;
    uint128_t v1, v2;
    uint64_t v3, v7, v11, v16, v20;
    struct class_146645be0 *v4;
    uint32_t v5, v10, v13, v14;
    void *v6, *v12, *v15;
    struct s_14421f4c0_1 *v8;
    struct class_1465b81e0 *v9;
    struct s_1458ba8c0_32 *v17;
    struct s_140c71100_1 *v18;
    struct s_140c71100_0 *v19;
    uint64_t local_48;

    self->vt = ((struct class_1465b7cd0_vtbl *)((void *)&g_1465b7cd0));
    self->f0x8_64 = (uint64_t)a2;
    *(v256_u *)&self->f0x10_32 = v256(0, 0, 0, 0);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)self)) + 48)), 0.0f, 0.0f);
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), u128(0x4880000046a8c000, 0x4880000048800000)));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)self)) + 80) = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v3 << 64) | v3, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)self)) + 96) = 0;
    self->f0x70_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 116) = 0;
    self->f0x84_64 = 0xbf800000bf800000;
    v4 = (struct class_146645be0 *)self->f0x8_64;
    v5 = v4->f0x6c_32;
    if (v5 != 0) {
        local_48 = (uint64_t)&self->f0x20_32;
        v6 = (void *)v4->f0x70_64;
        v7 = 0;
        do {
            v8 = ((struct s_14059f250_1 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            if ((uint8_t)sub_1458babb0(v8) != 0) {
                v9 = (struct class_1465b81e0 *)sub_144f97130(128);
                if (v9 == NULL) goto continue_b13;
                ((struct class_1465b81e0 *)(v9))->ctor(v8);
            } else if ((uint8_t)sub_1458bac00(v8) != 0) {
                v9 = (struct class_1465b81e0 *)sub_144f97130(128);
                if (v9 == NULL) goto continue_b13;
                ((struct class_1465b8210 *)((struct class_1465b8210 *)v9))->ctor(((struct s_140093020_32 *)(v8)));
            } else if ((uint8_t)sub_1458bac50(v8) != 0) {
                v9 = (struct class_1465b81e0 *)sub_144f97130(128);
                if (v9 == NULL) goto continue_b13;
                ((struct class_1465b8240 *)((struct class_1465b8240 *)v9))->ctor(v8);
            } else if ((uint8_t)sub_1458bac80(v8) != 0) {
                v9 = (struct class_1465b81e0 *)sub_144f97130(144);
                if (v9 == NULL) goto continue_b13;
                ((struct class_1465b8270 *)((struct class_1465b8270 *)v9))->ctor(v8);
            } else if ((uint8_t)sub_1458bacb0(v8) != 0) {
                v9 = (struct class_1465b81e0 *)sub_144f97130(144);
                if (v9 == NULL) goto continue_b13;
                ((struct class_1465b82a0 *)((struct class_1465b82a0 *)v9))->ctor(v8);
            } else {
                if ((uint8_t)sub_1458bace0(v8) == 0) goto continue_b13;
                v9 = (struct class_1465b81e0 *)sub_144f97130(144);
                if (v9 == NULL) goto continue_b13;
                ((struct class_1465b82d0 *)((struct class_1465b82d0 *)v9))->ctor(v8);
            }
            v10 = self->f0x14_32;
            if (v10 != self->f0x10_32) {
                v11 = v10;
            } else {
                sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)self)) + 16)), (v10 < 2 ? 1 : v10 >> 1) + v10);
                v11 = self->f0x14_32;
            }
            v12 = (void *)self->f0x18_64;
            self->f0x14_32 = v11 + 1;
            *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v9;
        continue_b13:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
        v4 = (struct class_146645be0 *)self->f0x8_64;
    }
    v13 = v4->f0x7c_32;
    if (self->f0x20_32 >= v13) {
        v14 = v13;
    } else {
        sub_1458bae30(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 32)), v13);
        v4 = (struct class_146645be0 *)self->f0x8_64;
        v14 = v4->f0x7c_32;
    }
    if (v14 == 0) {
        return self;
    }
    v15 = (void *)v4->f0x80_64;
    v16 = 0;
    do {
        v17 = ((struct s_140987c20_32 *)(*(ptr_u *)(((char *)(v15)) + v16)));
        v18 = (struct s_140c71100_1 *)sub_1458badd0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 32)));
        v19 = (struct s_140c71100_0 *)sub_1454a7930();
        if (v17 == NULL) {
            v20 = 0;
        } else {
            v20 = v17->f0x8_64;
        }
        sub_140c71100(v19, v18, v20, 0, 1);
        v16 = v16 + 8;
    } while ((uint64_t)v14 << 3 != v16);
    return self;
}

int32_t sub_1458babb0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d58708)));
}

struct class_14659e650 *class_146645b78__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d58800));
}

struct class_14659e650 *class_146645b88__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d58950));
}

int32_t sub_1458bac00(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d58800)));
}

struct class_1465b82d0 *class_1465b82d0::ctor(void *a2)
{
    this->ctor_2(((uint64_t)(a2)));
    this->vt = ((struct class_1465b82d0_vtbl *)((void *)&g_1465b82d0));
    return this;
}

int32_t sub_1458bac50(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d58950)));
}

int32_t sub_1458bac80(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d58b28)));
}

int32_t sub_1458bacb0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d58be0)));
}

int32_t sub_1458bace0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d58cf0)));
}

struct class_1465b82d0 *class_1465b82d0::ctor_2(uint64_t a2)
{
    ((struct class_1465bd9b0 *)((struct class_1465bd9b0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b82d0_vtbl *)((void *)&g_1465b82d0));
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    return this;
}

struct class_1465bd9b0 *class_1465bd9b0::ctor(uint64_t a2)
{
    struct s_140c71100_0 *v1;

    this->vt = ((struct class_1465bd9b0_vtbl *)((void *)&g_1465bd9b0));
    this->f0x8_64 = a2;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 64)), 0.0f, 0.0f);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_1498c13b0;
    this->f0x70_16 = 0;
    this->f0x72_8 = 0;
    this->f0x74_32 = 0;
    v1 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v1, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), *(uint64_u *)(this->f0x8_64 + 16), 0, 1);
    return this;
}

void *sub_1458badd0(struct s_1458badd0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_1458bae30(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 4);
    if (v3 != NULL) {
        *(uint128_u *)v4 = 0;
    }
    return v4;
}

void sub_1458bae30(struct s_1458bae30_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    v3 = (void *)a1->f0x8_64;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                *(uint128_u *)v5 = *(uint128_u *)(((char *)(v3)) + v4);
            }
            v4 = v4 + 16;
        } while ((uint64_t)v2 << 4 != v4);
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

struct class_1465b8210 *class_1465b8210::ctor(struct s_140093020_32 *a2)
{
    struct s_144e510e0_0 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7;
    uint16_t v4;
    struct s_1458baea0_32 *v6;
    uint8_t local_38[16];

    this->ctor_2(((struct s_140001830_35 *)(a2)));
    this->vt = ((struct class_1465b8210_vtbl *)((void *)&g_1465b8210));
    sub_1409898b0(((struct s_140003fc0_0 *)(local_38)), a2->f0x48_16);
    sub_140989830(((struct s_140989830_0 *)(((char *)((void *)this)) + 16)), ((struct s_1456e2150_1 *)(local_38)));
    v1 = ((struct class_1463708a0 *)(*(ptr_u *)&local_38[8]));
    v2 = *(uint32_u *)&local_38[4];
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_144e510e0(v1);
            v1 = ((struct class_1463708a0 *)(((char *)((void *)v1)) + 40));
            v3 = v3 - 40;
        } while (v3 != 0);
        v1 = ((struct class_1463708a0 *)(*(ptr_u *)&local_38[8]));
    }
    *(uint32_u *)&local_38[4] = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    v4 = a2->f0x48_16;
    *(uint128_t *)local_38 = 0;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        v6 = (struct s_1458baea0_32 *)sub_144d9c140(4, v5);
        *(ptr_u *)&local_38[8] = v6;
        *(uint32_u *)local_38 = v4;
        do {
            if (v6 != NULL) {
                v6->f0x0_32 = 0;
                v6->f0x4_8 = 0;
            }
            v6 = ((struct s_1400554e0_0 *)(((char *)((void *)v6)) + 8));
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    *(uint32_u *)&local_38[4] = v4;
    sub_1456e2060(((struct s_1409cf100_0 *)(((char *)((void *)this)) + 32)), ((struct s_140058f30_0 *)(local_38)));
    *(uint32_u *)&local_38[4] = 0;
    v7 = *(uint64_u *)&local_38[8];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    return this;
}

struct class_1465b8210 *class_1465b8210::ctor_2(struct s_140001830_35 *a2)
{
    struct s_140c71100_0 *v1;

    this->vt = ((struct class_1465b8210_vtbl *)((void *)&g_1465b8210));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 64)), 0.0f, 0.0f);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_1498c13b0;
    this->f0x70_16 = 0;
    this->f0x72_8 = 0;
    this->f0x74_32 = 0;
    v1 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v1, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), *(uint64_u *)(this->f0x8_64 + 16), 0, 1);
    return this;
}

struct class_1465b8240 *class_1465b8240::ctor(struct s_14059f250_1 *a2)
{
    struct s_144e510e0_0 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7;
    uint16_t v4;
    struct s_1458bb040_32 *v6;
    uint8_t local_38[16];

    this->ctor_2(((struct s_140001830_35 *)(a2)));
    this->vt = ((struct class_1465b8240_vtbl *)((void *)&g_1465b8240));
    sub_1409898b0(((struct s_140003fc0_0 *)(local_38)), a2->f0x50_16);
    sub_140989830(((struct s_140989830_0 *)(((char *)((void *)this)) + 16)), ((struct s_1456e2150_1 *)(local_38)));
    v1 = ((struct class_1463708a0 *)(*(ptr_u *)&local_38[8]));
    v2 = *(uint32_u *)&local_38[4];
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_144e510e0(v1);
            v1 = ((struct class_1463708a0 *)(((char *)((void *)v1)) + 40));
            v3 = v3 - 40;
        } while (v3 != 0);
        v1 = ((struct class_1463708a0 *)(*(ptr_u *)&local_38[8]));
    }
    *(uint32_u *)&local_38[4] = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    v4 = a2->f0x50_16;
    *(uint128_t *)local_38 = 0;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        v6 = (struct s_1458bb040_32 *)sub_144d9c140(4, v5);
        *(ptr_u *)&local_38[8] = v6;
        *(uint32_u *)local_38 = v4;
        do {
            if (v6 != NULL) {
                v6->f0x0_32 = 0;
                v6->f0x4_8 = 0;
            }
            v6 = ((struct s_1400554e0_0 *)(((char *)((void *)v6)) + 8));
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    *(uint32_u *)&local_38[4] = v4;
    sub_1456e2060(((struct s_1409cf100_0 *)(((char *)((void *)this)) + 32)), ((struct s_140058f30_0 *)(local_38)));
    *(uint32_u *)&local_38[4] = 0;
    v7 = *(uint64_u *)&local_38[8];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    return this;
}

struct class_1465b8240 *class_1465b8240::ctor_2(struct s_140001830_35 *a2)
{
    struct s_140c71100_0 *v1;

    this->vt = ((struct class_1465b8240_vtbl *)((void *)&g_1465b8240));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 64)), 0.0f, 0.0f);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_1498c13b0;
    this->f0x70_16 = 0;
    this->f0x72_8 = 0;
    this->f0x74_32 = 0;
    v1 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v1, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), *(uint64_u *)(this->f0x8_64 + 16), 0, 1);
    return this;
}
