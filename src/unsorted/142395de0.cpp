#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142395de0.h"
#include "unsorted/140004380.h"
#include "unsorted/140008d70.h"
#include "unsorted/140386b20.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/140787a40.h"
#include "unsorted/140787a70.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/14100c980.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141517f60.h"
#include "unsorted/141b17990.h"
#include "unsorted/142217460.h"
#include "unsorted/14225baf0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f97130.h"

struct class_1461c3170 *class_1461c3170::ctor(struct class_146318d70 *a2)
{
    struct class_1461c3170 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_1461c3170_vtbl *)((void *)&g_1466259a0));
    self->f0x10_64 = (uint64_t)&g_1466259f8;
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x18_64 = a2->vt->vf1(a2);
    self->f0x28_8 = 0;
    self->vt = ((struct class_1461c3170_vtbl *)((void *)&g_1461c3170));
    self->f0x10_64 = (uint64_t)&g_1461af828;
    self->f0x30_32 = 0;
    return self;
}

void sub_142395e50(struct class_1461c3170 *a1, uint32_t a2, struct s_141517f60_0 *a3)
{
    uint8_t local_1c[4];

    if (a1->f0x30_32 != a2) {
        a1->f0x30_32 = a2;
        sub_1414f55e0(local_1c);
        sub_141517f60(a3, ((char *)((void *)a1)) + 48, local_1c, 2);
    }
    return;
}

void sub_142395ea0(struct s_142395ea0_0 *a1)
{
    VCALL(a1, 18)(a1);
    ((struct class_1463158c0 *)((struct class_1463158c0 *)a1))->dtor(); return;
}

void sub_142395ec0(void *a1)
{
    uint64_t v1;
    uint32_t local_124;
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[16];
    uint8_t local_d0[196];

    VCALL(a1, 18)(a1);
    *(v256_u *)&local_d0[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d0[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d0[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d0[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d0[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d0[40] = v256(0, 0, 0, 0);
    *(uint64_u *)local_d0 = 0x60fd5558944d352f;
    *(uint32_u *)&local_d0[192] = 3;
    *(uint32_u *)&local_d0[8] = 0x2b2c0552;
    *(ptr_u *)local_e0 = local_d0;
    *(uint64_u *)&local_e0[8] = 3;
    sub_144ec8b40();
    v1 = ((uint64_t)(sub_140787a40()));
    *(ptr_u *)local_100 = local_e0;
    *(ptr_u *)&local_100[8] = &local_124;
    local_124 = 0;
    *(uint64_u *)&local_100[16] = v1;
    *(ptr_u *)&local_100[24] = a1;
    *(ptr_u *)local_120 = local_100;
    *(ptr_u *)&local_120[8] = (void *)sub_142395fa0;
    *(ptr_u *)&local_120[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    sub_1422176a0(local_120, 0, ((uint64_t)local_100 & 0xffffffffffffff00) | 1);
    return;
}

void sub_142395fa0(struct s_142395fa0_0 *a1, uint32_t a2)
{
    struct s_141b19dd0_0 *v1;
    struct s_142395fa0_32 *v2, *v7, *v11;
    uint32_t v3;
    int32_t v4, v8;
    uint64_t v5, v9, v10, v12;
    struct class_1461c3170 *v6;
    void *v13;
    uint8_t local_138[36];
    uint32_t local_114;
    uint8_t local_110[12];
    uint8_t local_100[212];

    v1 = (struct s_141b19dd0_0 *)a1->f0x18_64;
    v2 = (struct s_142395fa0_32 *)a1->f0x0_64;
    sub_141b19d80(&local_114, *(uint32_u *)a1->f0x8_64);
    v3 = local_114;
    if (v3 != 0) {
        v4 = v2->f0xd0_32;
        v2->f0xd0_32 = v4 + 1;
        *(uint32_u *)(((char *)((void *)v2)) + ((int64_t)v4 << 2) + 16) = v3;
        v5 = (int32_t)v2->f0xd0_32;
        v2->f0x0_64 = (uint64_t)v2 + 16;
        v2->f0x8_64 = v5;
    }
    v6 = (struct class_1461c3170 *)sub_144f97130(56);
    if (v6 != NULL) {
        v7 = (struct s_142395fa0_32 *)a1->f0x0_64;
        *(uint32_u *)&local_110[8] = 1;
        *(ptr_u *)local_110 = (void *)&g_146318d70;
        *(v256_u *)&local_100[160] = v256(0, 0, 0, 0);
        *(v256_u *)local_100 = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[180] = v256(0, 0, 0, 0);
        if ((void *)local_100 != v7) {
            v8 = v7->f0xd0_32;
            *(uint32_u *)&local_100[208] = v8;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v10 = 0;
                do {
                    *(uint32_u *)(local_138 + v10 + 72) = *(uint32_u *)(((char *)((void *)v7)) + v10 + 16);
                    v10 = v10 + 4;
                } while ((uint64_t)((int64_t)v8 << 2) != v10);
                v9 = *(int32_u *)&local_100[208];
            }
            *(ptr_u *)local_100 = &local_100[16];
            *(uint64_u *)&local_100[8] = v9;
        }
        ((struct class_1461c3170 *)(v6))->ctor(((struct class_146318d70 *)(local_110)));
    }
    sub_142395e50(v6, a2, ((struct s_140787a70_0 *)(a1->f0x10_64)));
    sub_141b19dd0(v1, v6);
    v11 = (struct s_142395fa0_32 *)a1->f0x0_64;
    if (v11->f0x8_64 != 0) {
        v12 = (int64_t)(int32_t)v11->f0xd0_32 - 1;
        v11->f0xd0_32 = v12;
        v11->f0x0_64 = (uint64_t)v11 + 16;
        v11->f0x8_64 = v12;
    }
    v13 = (void *)a1->f0x8_64;
    *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
    return;
}
