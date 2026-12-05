#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420899a0.h"

int8_t sub_1420899a0(struct s_1420899a0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    uint8_t v5;

    if ((uint8_t)VCALL(a2, 12)(a2)   != 0) {
        return 0;
    }
    v1 = a1->f0x468_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x460_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        v5 = (v4 == a2) | (v4 == NULL);
        if (v5 != 0) goto continue_b7;
        v6 = VCALL(v4, 12)(v4, v5);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    continue_b7:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return 0;
}
