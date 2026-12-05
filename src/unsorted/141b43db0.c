#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b43db0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140d51ec0.h"
#include "unsorted/140ea71a0.h"
#include "unsorted/145454f10.h"

void sub_141b43db0(uint128_t a1, float a2, uint8_t a3)
{
    uint128_t v1;
    uint32_t v2;

    if ((uint8_t)sub_140ea7270(a1) == 0) {
        return;
    }
    sub_1400fd6e0(&g_149a62808);
    ((int32_t (*)(FD_ANYARGS))sub_145454f10)(a1,   &v1);
    *(uint32_u *)&g_149a627a4 = v1;
    *(float_u *)&g_149a627a8 = a2;
    v2 = *(uint32_u *)&g_14a95835c;
    *(uint16_u *)&g_149a627b5 = 1;
    *(uint8_t *)&g_149a627b4 = a3;
    *(uint32_u *)&g_149a627b0 = v2;
    sub_140522430(&g_149a62808); return;
}
