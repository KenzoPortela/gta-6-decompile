#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e36ba0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1412db420.h"
#include "unsorted/141d6edc0.h"
#include "unsorted/144d9a260.h"

void sub_143e36ba0(uint64_t a1, struct s_143e36ba0_1 *a2)
{
    uint16_t v1;
    void *v2;
    struct s_1403c9020_0 *v3;
    uint64_t v4;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = v2 + 1648;
    v4 = (uint64_t)v1 * 1792;
    do {
        *(ptr_u *)((void *)v3 - 1640) = (void *)&g_14655b9a0;
        *(ptr_u *)((void *)v3 - 536) = (void *)&g_14655b9b0;
        sub_1403c9020(v3);
        v3 = (void *)v3 + 1792;
        v4 = v4 - 1792;
    } while (v4 != 0);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
