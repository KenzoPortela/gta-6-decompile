#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142013820.h"
#include "unsorted/1400c71b0.h"

uint64_t sub_142013820(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_1400c71b0();
    if ((uint8_t)v1 != 0) {
        if (a2 != 0) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)(a1 + v2);
                v1 = VCALL(v3, 3)(v3);
                v2 = v2 + 8;
            } while ((uint32_t)a2 << 3 != v2);
        }
    }
    return v1;
}
