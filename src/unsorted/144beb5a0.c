#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144beb5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/140445690.h"
#include "unsorted/14522cfb0.h"
#include "unsorted/14522cfc0.h"

uint64_t sub_144beb5a0(struct s_144beb5a0_0 *a1, struct s_14522cfc0_0 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_58[16];
    uint64_t local_48;

    *(uint128_t *)local_58 = 0;
    if (a2 == NULL) {
        v1 = 0;
        v2 = 0;
    } else if ((uint32_t)sub_14522cfb0(a2, &local_48, 6) == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = local_48;
        if (v3 == 0) {
            v1 = 0;
            v2 = 0;
        } else {
            sub_140445690(v3, local_58);
            v1 = *(uint64_u *)local_58;
            v2 = *(uint64_u *)&local_58[8];
        }
    }
    a1->f0x0_32 = v1;
    a1->f0x4_32 = (uint32_t)(v1 >> 32);
    a1->f0x8_32 = v2;
    a1->f0xc_32 = (uint32_t)(v2 >> 32);
    return v1 >> 32;
}
