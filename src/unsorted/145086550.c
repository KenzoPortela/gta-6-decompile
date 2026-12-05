#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145086550.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/1450865c0.h"

void *sub_145086550(uint32_t a1)
{
    void *v1;
    uint8_t local_18[16];

    *(uint128_t *)local_18 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(2), a1, local_18) != 0) {
        if ((uint8_t)sub_1450865c0(local_18) != 0) {
            v1 = *(ptr_u *)local_18;
            if ((uint8_t)sub_144dd33e0(v1, *(uint64_u *)&local_18[8], 2, 2) != 0 && v1 != NULL) {
                return v1;
            }
        }
    }
    return NULL;
}
