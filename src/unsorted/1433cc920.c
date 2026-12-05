#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433cc920.h"
#include "unsorted/140321750.h"
#include "unsorted/140e5e160.h"
#include "unsorted/14101e810.h"
#include "unsorted/141187270.h"
#include "unsorted/14264a9e0.h"
#include "unsorted/1433bcc50.h"
#include "unsorted/1452da260.h"
#include "unsorted/145451dc0.h"
#include "unsorted/14573f5a0.h"

int32_t sub_1433cc920(struct s_1433cc920_0 *a1, struct s_1433cc920_1 *a2)
{
    uint64_t v1, v2;

    v1 = sub_14118c190(a1, a2, 1);
    if ((uint8_t)v1 != 0) {
        sub_14573f5a0(a1);
        sub_1433bcc50(a1);
        sub_141187df0(a1, a2->f0x80_32, a2->f0x88_32);
        v1 = (uint32_t)v1;
        if ((a1->f0x6a0_32 & 0x30012) != 0) {
            sub_14264a9e0(a1->f0x10_64);
            v2 = sub_1452da260(a1->f0x10_64);
            if (v2 != 0) {
                sub_141023060(sub_145451dc0(v2), 0x9f66cbc6, 0, 3000, 5);
            }
        }
    }
    return v1;
}
