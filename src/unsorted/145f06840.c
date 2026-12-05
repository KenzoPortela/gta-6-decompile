#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f06840.h"

void *sub_145f06840(uint32_t a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            if (v3 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v3, 0)(v3, 0x5af436cc)   != 0) {
                v1 = (uint8_t)VCALL(v3, 0)(v3, 0x5af436cc)   != 0 ? v3 : NULL;
                return v1;
            }
        continue_b6:
            v2 = v2 + 8;
        } while ((uint64_t)a1 << 3 != v2);
        v1 = NULL;
    }
    return v1;
}
