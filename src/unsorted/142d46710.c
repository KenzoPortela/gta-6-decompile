#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d46710.h"
#include "unsorted/140001000.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1452cbad0.h"

void sub_142d46710(struct s_142d46710_0 *a1, struct s_142d46710_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_54[52];

    v1 = sub_144fa1860(a1->f0x9c_32);
    if ((uint8_t)sub_1452cbad0(a2->f0x9c_32) != 0 && v1 != 0) {
        v2 = a3 * 9;
        *(uint32_u *)&local_54[8] = 0xffffffff;
        *(uint16_u *)&local_54[32] = 0;
        *(uint128_u *)&local_54[12] = 0;
        *(uint64_u *)&local_54[36] = 0xffffffff;
        *(uint64_u *)&local_54[44] = 0;
        *(uint32_u *)local_54 = a3;
        *(uint32_u *)&local_54[4] = a3 == 0 ? a3 : ((v2 >> 11) ^ v2) * 0x8001;
        sub_1404073c0(a1, a2, local_54);
    }
    return;
}
