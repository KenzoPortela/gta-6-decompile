#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c7e60.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/1450865c0.h"

void *sub_1458c7e60(uint32_t a1)
{
    void *v1;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(2), a1, local_28) == 0) {
        return NULL;
    }
    if ((uint8_t)sub_1450865c0(local_28) != 0) {
        v1 = *(ptr_u *)local_28;
        if ((uint8_t)sub_144dd33e0(v1, *(uint64_u *)&local_28[8], 28, 2) != 0) {
            if (v1 != NULL) {
                return v1;
            }
        }
    }
    return NULL;
}
