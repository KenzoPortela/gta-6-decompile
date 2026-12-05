#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e61510.h"
#include "unsorted/140007b80.h"

int8_t sub_142e61510(uint32_t a1, void *a2, struct s_142e61510_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(a2 + v1);
        if (v2 == 0) goto continue_b7;
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        if (v3 == 0) {
            v5 = ((fn_t)v4)(v2);
        } else {
            v5 = ((fn_t)v4)(v3, v2);
        }
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    continue_b7:
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return 0;
}
