#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421021c0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

int32_t sub_1421021c0(struct s_1421021c0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(a1);
        } else {
            sub_145282af0(a1);
        }
    }
    v2 = (a1->f0x0_32 & 0xffffffe0) | 0xc;
    a1->f0x0_32 = v2;
    a1->f0x10_64 = 0;
    return v2;
}
