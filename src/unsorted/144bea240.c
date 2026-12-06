#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bea240.h"
#include "unsorted/14006e840.h"

int32_t sub_144bea240(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t local_18[8];

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        v1 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a1, 21)(a1), local_18, a2);
        if (*(uint8_t *)local_18 == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)&local_18[4];
        }
    }
    return v1;
}
