#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c38b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140c51680.h"
#include "unsorted/14329d660.h"

void sub_143c38b70(struct s_143c38b70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1432a77f0_0 *v3;
    uint8_t local_38[24];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1432a77f0_0 *)sub_140c51680(local_38);
        if (v3 != NULL) {
            *(uint128_t *)local_38 = 0;
            *(uint64_u *)&local_38[16] = 0;
            sub_1432a8030(a2, 1.0f, local_38);
            sub_1432a77f0(v3, local_38, 0.0, 1, 1, 1, 0);
        }
    }
    return;
}
