#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be05c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140a7c440.h"
#include "unsorted/1458a9110.h"

void sub_144be05c0(struct s_1458a9110_1 *a1, uint32_t a2)
{
    struct s_140a7c530_0 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_140a7c530_0 *)sub_1458a9110(*(uint64_u *)&g_14ab56e30, a1);
        if (v1 != NULL) {
            v2 = (uint64_t)v1 + ((uint64_t)(a2 >> 5) << 2) + 1576;
            *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
            sub_140a7c530(v1, 8, 1); return;
        }
    }
    return;
}
