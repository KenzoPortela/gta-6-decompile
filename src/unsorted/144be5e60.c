#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be5e60.h"
#include "unsorted/14007a980.h"
#include "unsorted/140445690.h"
#include "unsorted/142866700.h"
#include "unsorted/142866790.h"

uint64_t sub_144be5e60(struct s_144be5e60_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    if ((uint8_t)sub_142866700() == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = sub_142866790();
        if (v3 == 0) {
            v1 = 0;
            v2 = 0;
        } else {
            sub_140445690(v3, local_28);
            v1 = *(uint64_u *)local_28;
            v2 = *(uint64_u *)&local_28[8];
        }
    }
    a1->f0x0_32 = v1;
    a1->f0x4_32 = (uint32_t)(v1 >> 32);
    a1->f0x8_32 = v2;
    a1->f0xc_32 = (uint32_t)(v2 >> 32);
    return v1 >> 32;
}
