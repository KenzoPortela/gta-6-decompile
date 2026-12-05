#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bebca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14007a980.h"
#include "unsorted/140445690.h"
#include "unsorted/1407ba630.h"
#include "unsorted/1411c4ea0.h"
#include "unsorted/144fe47a0.h"

uint64_t sub_144bebca0(struct s_144bebca0_0 *a1, struct s_144bebca0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_144fe47a0_0 *v5;
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_144fe47a0_0 *)sub_1407ba630(local_38);
        if (v5 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = sub_1411c4f30(v5);
            if (v6 == 0) {
                v3 = 0;
                v4 = 0;
            } else {
                sub_140445690(v6, local_28);
                v3 = *(uint64_u *)local_28;
                v4 = *(uint64_u *)&local_28[8];
            }
        }
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = (uint32_t)(v3 >> 32);
    a1->f0x8_32 = v4;
    a1->f0xc_32 = (uint32_t)(v4 >> 32);
    return v3 >> 32;
}
