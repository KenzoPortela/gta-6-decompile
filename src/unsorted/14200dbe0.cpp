#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14200dbe0.h"
#include "unsorted/140060340.h"
#include "unsorted/140655590.h"
#include "unsorted/14122d9c0.h"
#include "unsorted/1451d1b40.h"

void class_1463dd8d0::vf17()
{
    void *v1;
    struct s_14200dbe0_32 *v2;
    struct s_14200dbe0_33 *v3;
    uint32_t v4;
    uint8_t local_20[24];

    v1 = ((char *)((void *)this)) + 1968;
    memcpy(v1, ((char *)((void *)this)) + 32, 1840);
    v2 = ((struct s_14200dbe0_32 *)(*(ptr_u *)&g_1484db948));
    v3 = (struct s_14200dbe0_33 *)v2->f0x8_64;
    v4 = ((uint32_t)v2->f0x12_8 >> 1) & 0xf;
    *(uint64_u *)local_20 = 0;
    *(uint128_u *)&local_20[8] = v_shuffle64x2(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v3->f0x38_32, (uint64_t)v4), u128(0x1000100010001, 0x1000100010001)))), 0x3f80000000000000, 0, 2);
    sub_1451d1b40(((struct s_140031a00_35 *)(v1)), ((struct s_140001830_35 *)(local_20)));
    return;
}
