#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e1800.h"
#include "unsorted/140004380.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14016cf50.h"
#include "unsorted/1401b3540.h"
#include "unsorted/14039a2e0.h"
#include "unsorted/1404610e0.h"
#include "unsorted/14048de80.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1417893d0.h"
#include "unsorted/1417894b0.h"
#include "unsorted/141789530.h"
#include "unsorted/141789560.h"
#include "unsorted/141946680.h"
#include "unsorted/1419469d0.h"
#include "unsorted/141946f80.h"
#include "unsorted/141946ff0.h"
#include "unsorted/141947060.h"
#include "unsorted/1419471b0.h"
#include "unsorted/141947220.h"
#include "unsorted/141947230.h"
#include "unsorted/1419472a0.h"
#include "unsorted/141bb4a40.h"
#include "unsorted/141c0a730.h"
#include "unsorted/141c7e7e0.h"
#include "unsorted/1422b2820.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/144348e90.h"
#include "unsorted/14434a8b0.h"
#include "unsorted/14434c490.h"
#include "unsorted/14434c4a0.h"

void class_1465e7ce0::vf2(struct s_1400525e0_35 *a2)
{
    uint128_t local_28;

    ((struct class_1465e7c60 *)((struct class_1465e7c60 *)this))->vf2(a2);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 16);
    sub_1457e1920(a2, &local_28);
    return;
}

void class_1465e7c60::vf2(struct s_1400525e0_35 *a2)
{
    uint64_t v1;

    v1 = sub_1401b97a0(this->f0x8_32);
    sub_1457e1aa0(a2, (uint32_t)v1);
    sub_1457e1a30(a2, this->f0xc_8); return;
}

void class_1465e8040::vf3(struct s_1400525e0_35 *a2)
{
    uint32_t local_2c;
    uint128_t local_28;

    ((struct class_1465e7fe0 *)((struct class_1465e7fe0 *)this))->vf3(a2);
    sub_1404610e0(&local_2c, this->f0x10_32);
    sub_141946ff0(a2, local_2c);
    sub_141946f80(a2, this->f0x14_32);
    sub_141947060(a2, this->f0x18_32);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_1457e18d0(a2, &local_28);
    return;
}

void sub_1457e18d0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x98a62fe5);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x98a62fe5, &local_28);
    }
    return;
}

void sub_1457e1920(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x1d975960);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x1d975960, &local_28);
    }
    return;
}

void class_1465e8100::vf3(struct s_1400525e0_35 *a2)
{
    uint32_t local_14;

    ((struct class_1465e8040 *)((struct class_1465e8040 *)this))->vf3(a2);
    sub_1404610e0(&local_14, this->f0x30_32);
    sub_1419471b0(a2, local_14); return;
}

void class_1465e7a40::vf2(struct s_1400525e0_35 *a2)
{
    uint32_t local_14;

    ((struct class_1465e7a20 *)((struct class_1465e7a20 *)this))->vf2(a2);
    sub_1404610e0(&local_14, this->f0x20_32);
    sub_1419472a0(a2, local_14); return;
}

void class_1465e7b00::vf2(struct s_1400525e0_35 *a2)
{
    uint32_t local_14;

    ((struct class_1465e7ae0 *)((struct class_1465e7ae0 *)this))->vf2(a2);
    sub_1404610e0(&local_14, this->f0x10_32);
    sub_141947230(a2, local_14); return;
}

void sub_1457e1a30(struct s_1440ab850_0 *a1, uint8_t a2)
{
    uint8_t local_22;
    uint8_t local_21;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14434c490;
    *(ptr_u *)&local_20[16] = (void *)sub_1422b2820;
    local_21 = a2;
    local_22 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0xac277a90, ((uint64_t)(&local_22)), ((uint64_t)(sub_14434aa70)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
    return;
}

void sub_1457e1aa0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_141947220(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14434c4a0;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_40 = a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    local_48 = v1;
    sub_14016cf50(a1, 0xff0792f0, ((uint64_t)(&local_48)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_30)), 0x53a83bf, 0x53a83bf);
    return;
}
