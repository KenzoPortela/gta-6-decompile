#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145daab20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1407ba630.h"
#include "unsorted/14157b6c0.h"
#include "unsorted/141b5d690.h"

void sub_145daab20(struct s_145daab20_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_145daab20_32 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145daab20_32 *)sub_1407ba630(local_20);
    if (v3 != NULL) {
        sub_14157b6c0(v3, 4, a2 ^ 1);
        if (a2 == 0 && v3->f0x30_8 == 2) {
            sub_141b5d690(v3, 0, 0, 0); return;
        }
    }
    return;
}
