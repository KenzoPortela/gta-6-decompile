#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419bf490.h"
#include "unsorted/14041fc70.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

int32_t sub_1419bf490(struct s_1419bf490_0 *a1, double a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    if ((v1 & 0x1e) > 9) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(a1);
        } else {
            sub_145282af0(a1);
        }
    }
    v2 = (a1->f0x0_32 & 0xffffffe0) | 4;
    a1->f0x0_32 = v2;
    a1->f0x10_64 = as_u64(a2);
    return v2;
}
