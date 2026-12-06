#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b40a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400708d0.h"
#include "unsorted/140b25cb0.h"
#include "unsorted/144efb370.h"
#include "unsorted/1451cc600.h"
#include "unsorted/145389130.h"

int8_t sub_1422b40a0(struct s_1422b40a0_0 *a1)
{
    struct s_1422b40a0_32 *v1;
    uint8_t v2, v5, v6;
    uint32_t v3;
    bool v4;

    v1 = (struct s_1422b40a0_32 *)sub_145389130();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_144efb370(v1->f0x9c_32);
    }
    v3 = a1->f0x4fc_32;
    v4 = v3 != 0;
    v5 = (~a1->f0x500_8 & a1->f0x501_8) | (((int32_t)(*(uint32_u *)&g_14a943768 - v3) < 3000) & v4);
    v6 = ((uint8_t)sub_1451cc7a0(v4, 0) ^ 1) & v2 & v5;
    return v6;
}
