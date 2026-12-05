#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14339ed70.h"
#include "unsorted/140958e70.h"
#include "unsorted/141bec7d0.h"

uint128_t sub_14339ed70(uint32_t a1)
{
    uint128_t xmm0;
    uint32_t v1;

    if (*(uint32_u *)&g_149e497d0 == a1) {
        v1 = *(uint32_u *)&g_149e497c8;
        *(uint32_u *)&g_149e497cc = v1;
        *(uint32_u *)&g_149e497d0 = 0;
        xmm0 = v1;
    }
    return xmm0;
}
