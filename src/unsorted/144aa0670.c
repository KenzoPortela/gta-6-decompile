#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa0670.h"
#include "unsorted/140007b80.h"
#include "unsorted/14018d860.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140d35050.h"
#include "unsorted/14388d960.h"

void sub_144aa0670(struct s_144aa0670_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_144aa0670_32 *v3;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa0670_32 *)sub_140d35050(local_48);
    if (v3 != NULL && (uint8_t)(v3->f0xfa_8 - 5) <= 1) {
        if ((uint8_t)sub_1401913f0(v3->f0x20_64) != 0) {
            sub_14388d960(v3->f0x9c_32, a2, a3, (uint8_t)((uint32_t)a4 + 1), 0xffffffff);
        }
    }
    return;
}
