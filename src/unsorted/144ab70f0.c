#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab70f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140d35050.h"
#include "unsorted/141d291e0.h"

void sub_144ab70f0(struct s_144ab70f0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1409ea7e0_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1409ea7e0_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_141d291e0(v3, 0);
        }
    }
    *(uint128_u *)a1 = 0;
    return;
}
