#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141509990.h"
#include "unsorted/140077680.h"
#include "unsorted/14074a3b0.h"
#include "unsorted/1458356b0.h"

uint128_t sub_141509990(struct s_141509990_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x28_8;
    if (v1 != 255) {
        v2 = sub_14074a830(v1);
        if (v2 != 0) {
            sub_1458356b0(v2 + 8, a1);
        }
    }
    *(uint128_u *)a1 = 0;
    a1->f0x28_8 = 255;
    return 0;
}
