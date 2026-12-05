#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f3dad0.h"
#include "unsorted/1400b2470.h"
#include "unsorted/140104030.h"
#include "unsorted/140958e70.h"

void sub_144f3dad0(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != (uint64_t)sub_144f3db00) {
        ((fn_t)v1)(a2, (uint32_t)a3, a3); return;
    }
    sub_144f3db00(a2, (uint16_t)a3); return;
}

uint64_t sub_144f3db00(uint32_t a1, uint16_t a2)
{
    uint64_t v1, v3;
    struct s_1400b2470_0 *v2;
    uint16_t v4;

    if (a2 < 8964) {
        v1 = ((uint64_t)a2 << 1) + (uint64_t)g_149e4a210;
        *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
    }
    if ((uint16_t)a1 < 8964) {
        v2 = *(ptr_u *)&g_14856f160;
        v3 = ((uint64_t)(uint16_t)a1 << 1) + (uint64_t)g_149e4a210;
        v4 = *(uint16_u *)v3;
        *(uint16_u *)v3 = v4 - 1;
        if (v4 == 1) {
            return sub_1400b2470(v2, (uint16_t)a1);
        }
    }
    return a1;
}
