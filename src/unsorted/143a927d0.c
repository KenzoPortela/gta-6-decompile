#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a927d0.h"
#include "unsorted/14102f0c0.h"
#include "unsorted/143a72700.h"

uint128_t sub_143a927d0(int32_t a1, void *a2)
{
    uint128_t v1;

    if (*(uint32_u *)&g_1491c7cb0 == 2) {
        if (*(int32_u *)&g_1491ca0c0 > a1) {
            v1 = *(uint128_t *)(g_1491c80a0 + ((int64_t)a1 << 5));
            *(uint128_t *)a2 = v1;
            return v1;
        }
    }
    *(uint128_t *)a2 = 0;
    return 0;
}
