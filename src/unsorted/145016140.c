#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145016140.h"
#include "unsorted/140006c10.h"
#include "unsorted/14014c950.h"

int8_t sub_145016140(uint64_t a1, struct s_145016140_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_10[12];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a1 * 9;
        *(uint64_u *)local_10 = 0;
        *(uint32_u *)&local_10[8] = 0;
        v3 = sub_14014c950(((v2 >> 11) ^ v2) * 0x8001, a2->f0xc_32, local_10);
        v1 = (uint32_t)v3 != 0;
    }
    return v1;
}
