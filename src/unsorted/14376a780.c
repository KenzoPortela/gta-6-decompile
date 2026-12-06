#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14376a780.h"
#include "unsorted/14056e730.h"
#include "unsorted/143768200.h"
#include "unsorted/144d9a260.h"

void sub_14376a780(uint64_t a1, struct s_14376a780_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = (uint64_t)v1 * 384;
    v4 = 0;
    do {
        sub_143768200(v2 + v4);
        v4 = v4 + 384;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
