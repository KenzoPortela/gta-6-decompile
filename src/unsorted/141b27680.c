#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b27680.h"
#include "unsorted/140006c10.h"
#include "unsorted/14190f1b0.h"
#include "unsorted/14190f1c0.h"
#include "unsorted/14584c750.h"

void *sub_141b27680(struct s_141b27680_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        if (a2 == 2) {
            v2 = 0;
            for (;;) {
                if ((uint8_t)sub_14584c750(*(uint32_u *)(*(uint64_u *)((void *)a1 + (v2 << 3) + 16) + 52)) != 0) {
                    return *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v2 << 3) + 16);
                }
                v2 = v2 + 1;
                if (v1 == v2) {
                    return NULL;
                }
            }
        }
        if (a2 != 1) {
            v2 = 0;
            for (;;) {
                if ((uint8_t)sub_14190f1c0(*(uint32_u *)(*(uint64_u *)((void *)a1 + (v2 << 3) + 16) + 52)) != 0) {
                    return *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v2 << 3) + 16);
                }
                v2 = v2 + 1;
                if (v1 == v2) {
                    return NULL;
                }
            }
        }
        v2 = 0;
        for (;;) {
            if ((uint8_t)sub_14190f1b0(*(uint32_u *)(*(uint64_u *)((void *)a1 + (v2 << 3) + 16) + 52)) != 0) {
                return *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v2 << 3) + 16);
            }
            v2 = v2 + 1;
            if (v1 == v2) {
                return NULL;
            }
        }
    }
    return NULL;
}
