#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eef280.h"
#include "unsorted/140006c10.h"

void sub_145eef280(struct s_145eef280_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0xc_32;
    if (v1 == 3) {
        return;
    }
    if ((int32_t)v1 < 1) {
        a1->f0xc_32 = 3;
        v2 = v1;
        v3 = 0x3f800000;
    } else {
        v3 = *(uint32_u *)((void *)a1 + ((uint64_t)(v1 - 1) << 2));
        a1->f0xc_32 = 3;
        if (v1 >= 3) {
            return;
        }
        v2 = v1;
    }
    do {
        *(uint32_u *)((void *)a1 + ((uint64_t)v2 << 2)) = v3;
        v2 = v2 + 1;
    } while (v2 != 3);
    return;
}
