#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14180dbe0.h"
#include "unsorted/140395ba0.h"
#include "unsorted/14180dc40.h"

uint128_t sub_14180dbe0(void *a1, void *a2, struct s_14180dbe0_2 *a3, void *a4)
{
    uint32_t v1;
    float v2;
    uint128_t v3;
    uint128_t local_48;
    uint8_t local_38[32];

    v1 = a3->f0x0_32;
    v2 = a3->f0x4_f32 * 0.5f;
    local_48 = *(uint128_t *)a4;
    sub_14180dc40(local_38, v1, v2, &local_48);
    *(uint128_t *)a2 = *(uint128_t *)&local_38[16];
    v3 = *(uint128_t *)local_38;
    *(uint128_t *)a1 = v3;
    return v3;
}
