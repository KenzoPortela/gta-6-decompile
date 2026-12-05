#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a7be0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14012d480.h"
#include "unsorted/145307e30.h"

int32_t sub_1456a7be0(struct s_1456a7be0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v4;
    uint32_t v3;
    struct s_1456a7be0_33 *v5;

    v1 = a1->f0x74_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = a2;
    v3 = v1;
    for (;;) {
        v4 = v2 < 0 ? v1 - 1 : v2;
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x78_64 + ((uint64_t)(uint32_t)v4 << 3)) + 88);
        if ((uint8_t)sub_145309330(v5->f0xc_32, v5->f0x10_64) != 0) break;
        if (v3 == 1) {
            return 0xffffffff;
        }
        v2 = v4 - 1;
        v3 = v3 - 1;
    }
    return v4;
}
