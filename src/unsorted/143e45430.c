#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e45430.h"
#include "unsorted/141ed0060.h"
#include "unsorted/1421b61e0.h"
#include "unsorted/144d9a260.h"

void sub_143e45430(void)
{
    uint64_t v1, v2, v3;

    sub_1421b6210();
    v1 = 0;
    do {
        v2 = v1 + (uint64_t)g_1498cc308;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint128_u *)v2 = 0;
        v1 = v1 + 16;
    } while (v1 != 864);
    return;
}
