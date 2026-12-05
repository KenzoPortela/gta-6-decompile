#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1da20.h"
#include "unsorted/140333c90.h"
#include "unsorted/141dcc620.h"
#include "unsorted/143242820.h"

void sub_144c1da20(void *a1, float a2, uint128_t a3)
{
    void *v1;
    uint128_t v2;
    struct s_143242d70_0 *v3;
    uint32_t local_3c;
    uint128_t local_38;

    local_3c = as_u32(a2);
    if ((uint8_t)sub_140333d10() != 0) {
        v1 = *(ptr_u *)&g_14aae3818;
        if (v1 != NULL) {
            sub_144c1da90(&local_3c);
            v2 = local_3c;
            v3 = *(ptr_u *)v1;
            local_38 = *(uint128_t *)a1;
            sub_143242d70(v3, &local_38, v2, a3);
        }
    }
    return;
}

uint128_t sub_144c1da90(void *a1)
{
    uint128_t v1;

    v1 = (uint128_t)*(uint32_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(9.424778f > as_f32((uint32_t)v1))) {
        *(uint32_u *)a1 = 0;
        return v1;
    }
    return v1;
}
