#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c38d10.h"
#include "unsorted/140355ca0.h"
#include "unsorted/1455532c0.h"

int32_t sub_145c38d10(void)
{
    uint128_t v1, v2;
    v256_t v3, v4;

    ((struct s_1455532c0_0 * (*)(FD_ANYARGS))sub_1455532c0)(&g_149ce0ea0,   &v1,   &v2);
    v3 = concat256_128(v1, v2);
    v4 = v_eq32x8(v3, v3);
    *(uint64_u *)&g_149ce0f9e = 0;
    *(uint32_u *)&g_149ce0fa5 = 0;
    *(v256_u *)&g_149ce0fa9 = v4;
    *(v256_u *)&g_149ce0fc9 = v4;
    *(uint8_t *)&g_149ce0ea0 = 12;
    *(uint8_t *)&g_149ce0efa = 0;
    *(uint32_u *)&g_149ce0eb6 = 0;
    *(uint64_u *)&g_149ce0ea3 = 0;
    *(uint32_u *)&g_149ce0eaa = 0;
    return 0;
}
