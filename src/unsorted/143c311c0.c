#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c311c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140350170.h"
#include "unsorted/141238070.h"

int32_t sub_143c311c0(struct s_143c311c0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint32_t local_1c;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        *(uint32_u *)a2 = 4;
        return 0;
    }
    v3 = sub_140350170(local_18);
    if (v3 != 0) {
        *(uint32_u *)local_18 = 4;
        local_1c = 0;
        if ((uint8_t)sub_141238070(v3, &local_1c, local_18)   != 0) {
            *(uint32_u *)a2 = *(uint32_u *)local_18;
            return local_1c;
        }
    }
    *(uint32_u *)a2 = 4;
    return 0;
}
