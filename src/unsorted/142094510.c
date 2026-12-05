#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142094510.h"
#include "unsorted/140860bd0.h"
#include "unsorted/14087aa80.h"
#include "unsorted/145290580.h"

uint64_t sub_142094510(struct s_142094510_0 *a1)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint8_t local_38[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_145290d00(v1, (a1->f0xd5_8 & 4) >> 2, 1);
    v2 = *(uint32_u *)(v1 + 164);
    if ((int16_t)v2 < 0) {
        v3 = v2;
    } else {
        v4 = v2 & 0x7ffe;
        if (v4 == 0x7ffe) {
            v3 = v4;
        } else {
            VCALL(v1, 71)(v1, local_38);
            v3 = sub_14087ab00((uint64_t)((a1->f0xd5_8 & 4) != 0) * 3 + 1, local_38);
        }
    }
    return v3;
}
