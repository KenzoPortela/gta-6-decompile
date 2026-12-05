#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443a45a0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14011f640.h"
#include "unsorted/1404da710.h"
#include "unsorted/140643cd0.h"
#include "unsorted/140a9e810.h"
#include "unsorted/14162b780.h"
#include "unsorted/141b6c390.h"
#include "unsorted/141f68830.h"
#include "unsorted/141fb2260.h"
#include "unsorted/142240d40.h"
#include "unsorted/14374f160.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/144fd22c0.h"
#include "unsorted/145804360.h"
#include "unsorted/145868800.h"
#include "unsorted/14586efe0.h"
#include "unsorted/145beb350.h"
#include "unsorted/145c92e00.h"
#include "unsorted/145cd3f50.h"
#include "unsorted/145e14a60.h"
#include "unsorted/145eb1c60.h"

void sub_1443a45a0(void)
{
    void *v1;

    if (*(uint64_u *)&g_149ab39a8 != 0) {
        *(uint64_u *)&g_149ab39a8 = 0;
    }
    v1 = *(ptr_u *)&g_149ab39a0;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        *(uint64_u *)&g_149ab39a0 = 0;
    }
    return;
}

struct class_1465f43a0 *class_1465f43a0::ctor()
{
    this->vt = ((struct class_1465f43a0_vtbl *)((void *)&g_1465f43a0));
    sub_144daa2b0(((char *)((void *)this)) + 8);
    sub_144daa2b0(((char *)((void *)this)) + 16);
    sub_145eb1c60(((struct s_141de4030_0 *)(((char *)((void *)this)) + 48)));
    sub_144daa2b0(((char *)((void *)this)) + 544);
    sub_144daa2b0(((char *)((void *)this)) + 552);
    *(ptr_u *)&g_149ab39d8 = this;
    return this;
}

void class_1465f43a0::vf3()
{
    uint64_t local_18;

    QueryPerformanceCounter(&local_18);
    sub_1443a4710(((char *)((void *)this)) + 24, f32_fma((float)(int64_t)(local_18 - this->f0x8_64), *(float_u *)&g_14abc3ca4, -this->f0x230_f32));
    return;
}

void class_1465f43a0::vf4()
{
    uint64_t local_18;

    QueryPerformanceCounter(&local_18);
    this->f0x220_64 = local_18;
    return;
}

void class_1465f43a0::vf5()
{
    uint64_t local_18;

    QueryPerformanceCounter(&local_18);
    this->f0x230_f32 = f32_fma((float)(int64_t)(local_18 - this->f0x220_64), *(float_u *)&g_14abc3ca4, this->f0x230_f32);
    return;
}

uint128_t sub_1443a4710(void *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = *(float_u *)a1;
    v2 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32(as_u32(v1 - as_f32((uint32_t)a2)) & 0x7fffffff)), 0, 32), a2, insert128(a2, as_u32(f32_fma(v1, 0.984375f, as_f32((uint32_t)a2) * 0.015625f)), 0, 32));
    *(uint32_u *)a1 = v2;
    return v2;
}

void class_1465f43a0::dtor()
{
    this->vt = ((struct class_1465f43a0_vtbl *)((void *)&g_1465f43a0));
    *(uint64_u *)&g_149ab39d8 = 0;
    return;
}

void class_1465f43a0::sub_1443a4770(void *a2)
{
    uint8_t local_38[32];

    sub_14162b780(((struct s_14162b780_0 *)(sub_140643cd0())), ((uint64_t)(&g_1474530b0)));
    *(v256_u *)local_38 = *(v256_u *)a2;
    this->sub_1443a47c0(((struct s_140007b80_0 *)(local_38)));
    sub_145e14a60(); return;
}

void class_1465f43a0::sub_1443a47c0(struct s_140007b80_0 *a2)
{
    uint64_t v1, v4, v5;
    struct s_1443a47c0_32 *v2;
    int32_t v3;
    uint64_t local_208;
    uint8_t local_200[413];

    local_208 = (uint64_t)"Americas";
    sub_14162b780(((struct s_14162b780_0 *)(sub_140643cd0())), ((uint64_t)(&g_1474530b0)));
    sub_145eb1c60(((struct s_141de4030_0 *)(local_200)));
    if ((uint8_t)sub_144fd22c0() != 0) {
        v1 = sub_141b6c390();
        v2 = (struct s_1443a47c0_32 *)sub_14586f050((uint32_t)v1);
        *(uint8_t *)&local_200[292] = v2->f0x20_8;
        *(uint32_u *)&local_200[320] = v2->f0x24_32;
    }
    sub_144dac8f0(local_200, &local_208, 128);
    v3 = *(uint32_u *)&local_200[380];
    *(uint32_u *)&local_200[380] = v3 < 4096 ? v3 : 4096;
    *(uint32_u *)&local_200[340] = 2;
    *(uint8_t *)&local_200[404] = *(uint8_t *)&local_200[404] | 0xa8;
    *(uint64_u *)&local_200[388] = 0x3000000020000;
    *(uint32_u *)&local_200[396] = 0x8000;
    *(uint64_u *)&local_200[344] = 0xd800020000;
    *(uint64_u *)&local_200[352] = 0x2f00000;
    *(uint64_u *)&local_200[360] = 0x6400000;
    *(uint8_t *)&local_200[412] = 1;
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    if (v4 != 0) {
        ((fn_t)v5)(v4, local_200);
    } else {
        ((fn_t)v5)(local_200, 0x3000000020000);
    }
    memcpy(((char *)((void *)this)) + 48, local_200, 488);
    sub_145868800();
    this->f0x218_64 = 0;
    return;
}

void class_1465f43a0::sub_1443a4900()
{
    sub_145804360(((char *)((void *)this)) + 48);
    sub_145beb350();
    sub_145c92e00();
    sub_142240d40();
    sub_145cd3f50(((void *)(*(uint64_u *)&g_149c3e080)));
    sub_14374f390();
    this->vt->vf1(this);
    this->f0x234_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return;
}

void sub_1443a4960(void)
{
    sub_1443a4970(); return;
}

void sub_1443a4970(void)
{
    sub_1443a45a0(); return;
}
