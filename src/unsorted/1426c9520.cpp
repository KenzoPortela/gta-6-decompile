#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c9520.h"
#include "unsorted/140001000.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1426b9140.h"
#include "unsorted/1426c96b0.h"

int8_t class_1462638b0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b4740;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b4744;
    return 1;
}

uint128_t class_1462638b0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b4724, *(float_u *)&g_1477b472c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t class_1462638b0::vf120(struct s_1400016d0_33 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = sub_1426c96b0(this, a2, __noarg, a4);
    if ((uint8_t)v1 == 0) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    return v1;
}
