#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f46f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14006a130.h"
#include "unsorted/140114490.h"
#include "unsorted/144da10f0.h"
#include "unsorted/145203960.h"
#include "unsorted/14526e340.h"

uint64_t sub_1444f46f0(struct s_1444f46f0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1444f46f0_32 *v3;
    struct s_1444f46f0_33 *v4;
    struct s_1444f46f0_34 *v5;
    uint32_t v6;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1444f46f0_32 *)sub_14526e340(local_10);
    if (v3 != NULL) {
        v4 = (struct s_1444f46f0_33 *)sub_144da10f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1444f46f0_34 *)sub_145203960(v4->f0x650_64, v4->f0x660_64, 221, 1);
            if (v5 != NULL) {
                v6 = ((int32_t)(v5->f0xd0_32 << 7) >> 25) - 10;
                return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 < 3);
            }
        }
    }
    return 0;
}
