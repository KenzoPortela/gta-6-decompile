#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145863160.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1456c3500.h"
#include "unsorted/1458631d0.h"

int32_t sub_145863160(struct s_145863170_0 *a1)
{
    return sub_145863170(a1);
}

int32_t sub_145863170(struct s_145863170_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = a1->f0x8_32;
    v2 = (uint32_t)sub_1456c3500(v1);
    if (v2 != 2) {
        if (v2 != 1) {
            v3 = 12;
        } else {
            v3 = ((uint64_t)(a1->f0xc_32 != 3) << 2) + 20;
        }
    } else {
        v3 = 16;
    }
    v4 = (uint32_t)sub_1458631d0(v1) != 2 ? (uint32_t)v3 : (uint32_t)(v3 + 4);
    return v4;
}
