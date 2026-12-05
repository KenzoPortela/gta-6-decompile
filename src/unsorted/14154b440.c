#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14154b440.h"

int8_t sub_14154b440(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + v1);
        if (v2 == NULL) goto continue_b4;
        if ((uint32_t)VCALL(v2, 5)(v2)   == a3) {
            v3 = *(uint32_u *)VCALL(v2, 4)(v2);
            return (v3 >> (a4 & 0x1f)) & 1;
        }
    continue_b4:
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    return 0;
}
