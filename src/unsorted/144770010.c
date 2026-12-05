#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144770010.h"
#include "unsorted/1400b0740.h"
#include "unsorted/1408a9ba0.h"
#include "unsorted/1409487d0.h"
#include "unsorted/144d9a260.h"

uint128_t sub_144770010(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149e45020 == 1) {
        v1 = *(uint64_u *)&g_149e44ff0;
        sub_1400b0740(&g_149e44ff0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        *(uint8_t *)&g_149e45020 = 0;
    }
    return sub_14094c990(&g_149e44ff0);
}
