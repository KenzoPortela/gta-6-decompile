#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab7c70.h"
#include "unsorted/141d27cb0.h"

void *sub_145ab7c70(void)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(uint32_u *)&g_149e54184;
    if (v1 != *(uint32_u *)&g_149e54180) {
        v2 = v1;
    } else {
        sub_141d27cb0((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_149e54184;
    }
    v3 = *(ptr_u *)&g_149e54188;
    *(uint32_u *)&g_149e54184 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 24;
    if (v3 != NULL) {
        *(uint128_u *)(v4 + 8) = 0;
    }
    return v4;
}
