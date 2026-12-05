#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420791a0.h"
#include "unsorted/14031c540.h"

int8_t sub_1420791a0(struct s_1420791a0_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)a1->f0x38_64;
        v4 = VCALL(v3, 8)(v3);
        if ((uint8_t)v4 != 0) {
            v2 = 1;
        } else {
            v5 = 0;
            for (;;) {
                if ((uint64_t)((int64_t)v1 - 1) == v5) {
                    v5 = v1;
                    break;
                }
                v6 = *(ptr_u *)(a1->f0x38_64 + (v5 << 3) + 8);
                v4 = VCALL(v6, 8)(v6);
                v5 = v5 + 1;
                if ((uint8_t)v4 != 0) break;
            }
            v2 = v5 < (uint64_t)v1;
        }
    }
    return v2;
}
