#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143391360.h"
#include "unsorted/1400b2470.h"
#include "unsorted/140104030.h"
#include "unsorted/141e12d50.h"
#include "unsorted/144fab510.h"

void sub_143391360(struct s_143391360_0 *a1, uint16_t a2)
{
    uint64_t v1, v4;
    struct s_1400b2470_0 *v2;
    uint16_t v3, v5;

    if (a2 <= 8963) {
        v1 = ((uint64_t)a2 << 1) + (uint64_t)g_149e4a210;
        *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
    }
    v2 = (struct s_1400b2470_0 *)sub_144fab510();
    v3 = a1->f0x72_16;
    if (v3 <= 8963) {
        v4 = ((uint64_t)v3 << 1) + (uint64_t)g_149e4a210;
        v5 = *(uint16_u *)v4;
        *(uint16_u *)v4 = v5 - 1;
        if (v5 == 1) {
            sub_1400b2470(v2, v3);
        }
    }
    a1->f0x72_16 = a2;
    return;
}
