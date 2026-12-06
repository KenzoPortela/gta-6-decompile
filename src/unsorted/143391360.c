#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143391360.h"
#include "unsorted/1400b2470.h"
#include "unsorted/140104030.h"
#include "unsorted/141e12d50.h"
#include "unsorted/144fab510.h"

void sub_143391360(struct s_143391360_0 *a1, uint16_t a2)
{
    uint64_t v1, v5;
    uint16_t v2, v4, v6;
    struct s_1400b2470_0 *v3;

    if (a2 <= 8963) {
        v1 = ((uint64_t)a2 << 1) + (uint64_t)g_149e4a210;
        v2 = atomic_add16(v1, 1);
    }
    v3 = (struct s_1400b2470_0 *)sub_144fab510();
    v4 = a1->f0x72_16;
    if (v4 <= 8963) {
        v5 = ((uint64_t)v4 << 1) + (uint64_t)g_149e4a210;
        v6 = atomic_add16(v5, 0xffff);
        if (v6 == 1) {
            sub_1400b2470(v3, v4);
        }
    }
    a1->f0x72_16 = a2;
    return;
}
