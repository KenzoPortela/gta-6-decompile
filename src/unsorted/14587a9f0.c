#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587a9f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140549630.h"
#include "unsorted/141b7ea00.h"
#include "unsorted/141b7ea20.h"
#include "unsorted/144717130.h"

uint64_t sub_14587a9f0(struct s_14587a9f0_0 *a1, struct s_14587a9f0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_14587aa60(a1, a2->f0x9c_32);
    if ((uint8_t)v1 == 0) {
        v2 = a1->f0xfc_32;
        if (v2 != a1->f0xf8_32) {
            a1->f0xfc_32 = v2 + 1;
            v3 = (void *)a1 + ((uint64_t)v2 << 4) + 256;
            sub_141b7ea20(v3);
            return ((uint64_t (*)(FD_ANYARGS))sub_141b7ea00)(v3, a2->f0x9c_32);
        }
        v1 = v2;
    }
    return   v1;
}

int8_t sub_14587aa60(struct s_14587aa60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0xfc_32;
    if (v1 == 0) {
        v2 = 0;
    } else if (a1->f0x104_32 == a2) {
        v2 = 1;
    } else {
        v3 = 0;
        v4 = (void *)a1 + 276;
        for (;;) {
            if ((uint64_t)v1 - 1 == v3) {
                v3 = v1;
                break;
            }
            v3 = v3 + 1;
            if (*(uint32_u *)v4 != a2) {
                v4 = v4 + 16;
            } else {
                break;
            }
        }
        v2 = v3 < v1;
    }
    return v2;
}
