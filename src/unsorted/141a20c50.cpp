#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a20c50.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140b981f0.h"
#include "unsorted/140b98230.h"
#include "unsorted/140b98260.h"
#include "unsorted/14186a700.h"
#include "unsorted/141af5b20.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457b7420.h"

void sub_141a20c50(struct class_146697800 *a1, struct class_1466998a0 *a2, uint32_t a3)
{
    bool v1;
    struct class_1465e33c0 *v2;
    struct s_141a20c50_33 *v3, *v7;
    v256_t v4, v5;
    struct class_1465e3470 *v6;
    uint8_t local_58[48];

    v1 = a3 < 2;
    sub_141af73a0(a1, a2, 1);
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0x3f800000;
    *(uint64_u *)&local_58[16] = 0;
    *(uint64_u *)&local_58[24] = 0x3f800000;
    *(uint64_u *)&local_58[32] = 0;
    sub_141af6ae0(a1, ((struct s_140275060_33 *)(local_58)));
    v2 = (struct class_1465e33c0 *)sub_141a20da0(((struct s_14036ec40_0 *)(a1)), 12);
    v3 = (struct s_141a20c50_33 *)a1->f0x20_64;
    v4 = *(v256_u *)(((char *)((void *)v3)) + 376);
    *(v256_u *)(((char *)((void *)v2)) + 108) = *(v256_u *)(((char *)((void *)v3)) + 348);
    *(v256_u *)(((char *)((void *)v2)) + 136) = v4;
    v5 = *(v256_u *)local_58;
    *(v256_u *)(((char *)((void *)v2)) + 64) = *(v256_u *)&local_58[16];
    *(v256_u *)(((char *)((void *)v2)) + 48) = v5;
    v2->f0x64_32 = v1 ? a3 : 2;
    v2->f0x68_8 = 0;
    v2->f0x60_32 = 0;
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (struct class_1465e3470 *)sub_1457b7460(((struct s_14036ec40_0 *)(a1)), 13);
    v7 = (struct s_141a20c50_33 *)a1->f0x20_64;
    v6->f0x4c_64 = v7->f0x154_64;
    *(uint128_u *)(((char *)((void *)v6)) + 60) = *(uint128_u *)(((char *)((void *)v7)) + 324);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6->f0x30_32 = 0;
    v6->f0x34_32 = v1 ? a3 : 0xffffffff;
    v6->f0x38_8 = 0;
    return;
}

struct class_1465e33c0 *sub_141a20da0(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e33c0 *v1;
    uint8_t local_28[12];

    v1 = (struct class_1465e33c0 *)sub_1407f2880(176);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = a1;
        *(uint32_u *)&local_28[8] = a2;
        ((struct class_1465e33c0 *)(v1))->ctor(((struct s_14001b020_1 *)(local_28)));
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}

struct class_1465e33c0 *class_1465e33c0::ctor(struct s_14001b020_1 *a2)
{
    ((struct class_1465e20d0 *)((struct class_1465e20d0 *)this))->ctor(a2);
    this->vt = ((struct class_1465e33c0_vtbl *)((void *)&g_1465e33c0));
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000;
    this->f0x50_64 = 0;
    this->vf18();
    return this;
}

void class_1465e33c0::vf18()
{
    this->f0x60_64 = 0x200000000;
    this->f0x68_8 = 0;
    this->f0x6c_32 = 0x3f800000;
    this->f0x88_64 = 0x4234000042480000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x4234000042480000;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x4270000042200000;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0x3eb33333bdcccccd;
    *(uint64_u *)(((char *)((void *)this)) + 156) = 0x3e4ccccd3f800000;
    this->f0xa4_16 = 1;
    this->f0xa6_8 = 0;
    return;
}
