#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442277c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140494be0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140a04ab0.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/140e9edd0.h"
#include "unsorted/1420b9890.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db8640.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1454a7930.h"

struct class_1465b8170 *class_1465b8170::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd6b0 *)((struct class_1465bd6b0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465bd6b0::vf3(uint8_t a2)
{
    struct s_1442277f0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    this->f0x28_8 = 0;
    if ((uint8_t)this->vt->vf4(this)   == 0) {
        this->f0x27_8 = a2;
    } else {
        v1 = (struct s_1442277f0_32 *)this->f0x8_64;
        v2 = v1->f0x18_32;
        if (v2 == 0) {
            this->f0x26_8 = 0;
        } else {
            v3 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), v2);
            this->f0x26_8 = v3;
            if (v3 != 0) {
                v4 = *(uint32_u *)&g_14abbef40;
                if (v4 <= v1->f0x1c_32 + this->f0x20_32) {
                    this->f0x26_8 = 0;
                } else {
                    this->f0x20_32 = v4;
                    this->f0x28_8 = 1;
                }
            }
        }
        this->sub_144227870();
        if (this->f0x26_8 == 1) {
            this->f0x27_8 = this->f0x27_8 ^ 1;
        }
    }
    this->f0x26_8 = 0;
    return;
}

uint64_t class_1465bd6b0::sub_144227870()
{
    struct s_144227870_32 *v1;
    uint64_t v2, v4;
    struct s_14004d4a0_0 *v3;
    struct s_144227870_33 *v5;
    uint8_t v6, v7, v11;
    uint32_t v8;
    struct s_144db8640_0 *v9;
    uint128_t v10;
    uint8_t local_21;
    uint64_t local_20;

    v1 = (struct s_144227870_32 *)sub_14520d610();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return v2;
    }
    v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v2)));
    local_21 = 0;
    v4 = sub_14004d4a0(v3, 0x5f2457d9, &local_21);
    if (local_21 != 1) {
        return v4;
    }
    v5 = (struct s_144227870_33 *)sub_1450718b0(v1, 1);
    if (v5 == NULL) {
        v6 = 1;
        v7 = 1;
    } else {
        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_20, v5->f0x2b54_16, v5->f0x2b56_8);
        v8 = *(uint32_u *)&g_14a9b3f50;
        v9 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140384900_34 *)(local_20)));
        v10 = ((uint128_t (*)(FD_ANYARGS))sub_14501bc80)(v9, v8,   &v5);
        v6 = !(as_f32((uint32_t)v10) >= 0.65f);
        v7 = !(-0.65f >= as_f32((uint32_t)v10));
    }
    v11 = this->f0x27_8;
    v1 = (struct s_144227870_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | v11);
    if (((v11 ^ 1) | v6) != 1 || (v7 | v11) == 0) {
        this->f0x26_8 = 1;
    }
    return (uint64_t)v1;
}

void class_1465bd6b0::dtor()
{
    this->vt = ((struct class_1465bd6b0_vtbl *)((void *)&g_1465bd6b0));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bd6b0 *class_1465bd6b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
