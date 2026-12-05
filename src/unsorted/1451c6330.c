#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c6330.h"
#include "unsorted/140067d10.h"
#include "unsorted/1403024b0.h"
#include "unsorted/1451c63c0.h"

void sub_1451c6330(struct s_1451c6330_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_1451c63c0_2 *v3;
    uint64_t local_238;

    local_238 = 16;
    sub_1403024b0(a1, &local_238);
    v1 = a1->f0x9350_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = (void *)a1 + 848;
    do {
        if (((uint8_t)(a1->f0x334_32 + (uint32_t)v2) & 3) == 0) {
            sub_1451c63c0(a1->f0x340_64, &local_238, v3, 0);
        }
        v2 = v2 + 1;
        v3 = (void *)v3 + 288;
    } while ((uint64_t)v1 != v2);
    return;
}
