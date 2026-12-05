#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b8d000.h"
#include "unsorted/140006c10.h"
#include "unsorted/1407ccbd0.h"
#include "unsorted/1407e4b60.h"

uint64_t sub_141b8d000(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141b8d000_32 *v2;

    v1 = a2;
    v2 = (struct s_141b8d000_32 *)sub_1407ccbd0(a2);
    if (v2 == NULL) {
        v1 = 0;
    } else if (a3 == 0 && v2->f0xc_32 == 1) {
        return   (uint64_t)v2;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1407e5920)(a1 + (uint64_t)a3 * 12 + 24, v1);
}
