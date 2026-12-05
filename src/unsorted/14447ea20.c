#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447ea20.h"
#include "unsorted/140007b80.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14265ace0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1451ec740.h"
#include "unsorted/14526e340.h"

void sub_14447ea20(struct s_14447ea20_0 *a1)
{
    uint64_t v1, v2;
    struct s_14447ea20_32 *v3;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[24];

    if ((uint8_t)sub_1451ed070() != 0) {
        v1 = a1->f0x0_64;
        v2 = a1->f0x8_64;
        *(uint64_u *)local_48 = v1;
        *(uint64_u *)&local_48[8] = v2;
        if (v1 != 0) {
            v3 = (struct s_14447ea20_32 *)sub_14526e340(local_48);
            if (v3 != NULL) {
                local_38 = *(uint128_t *)((void *)v3 + 112);
                sub_144dc3790(&local_38, local_28);
                sub_14265c310(v3, local_28, atan2f(v3->f0x44_32, v3->f0x54_32));
            }
        }
    }
    return;
}
