#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a2b30.h"
#include "unsorted/1400ff5d0.h"

uint128_t sub_1456a2b30(struct s_1456a2b30_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = a1->f0x48_32;
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v2 = a1->f0x4c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)a3 = v3;
    return v3;
}
