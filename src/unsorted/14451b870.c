#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14451b870.h"
#include "unsorted/140001000.h"
#include "unsorted/140350170.h"
#include "unsorted/1436cddd0.h"

void sub_14451b870(uint32_t a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a2;
    if (v1 != 0) {
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = sub_140350170(local_18);
            if (v2 != 0) {
                sub_1436d6c50(*(uint64_u *)&g_14a9b3e18, a1, v2); return;
            }
        }
    }
    return;
}
