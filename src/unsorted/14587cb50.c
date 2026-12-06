#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587cb50.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/142f828a0.h"

int32_t sub_14587cb50(struct s_14587cb50_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;

    if (a1 == NULL) {
        return 8;
    }
    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = VTCALL(v1, 8)(a1);
    } else {
        v2 = VTCALL(v1, 7)(a1);
    }
    if ((uint8_t)v2 == 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   != 1) {
            return 7;
        }
    }
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1);
    if (v3 - 2 <= 2) {
        return 4;
    }
    if (v3 == 1) {
        v4 = (uint32_t)(uint8_t)sub_142f8b800(a1) ^ 7;
        return v4;
    }
    if (v3 == 5) {
        return 5;
    }
    return 8;
}
