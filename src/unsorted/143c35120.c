#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c35120.h"
#include "unsorted/140cd7670.h"
#include "unsorted/14338fce0.h"
#include "unsorted/144f61e80.h"

void sub_143c35120(uint8_t a1)
{
    uint32_t v1, v2;
    uint32_t local_14;

    sub_144f61e80(&local_14);
    v1 = *(uint32_u *)&g_149e494b4;
    v2 = local_14;
    if (((v1 != 0) & (v1 != v2)) == 0) {
        *(uint8_t *)&g_149e494b1 = a1;
        *(uint32_u *)&g_149e494b4 = v2;
    }
    return;
}
