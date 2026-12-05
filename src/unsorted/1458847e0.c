#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458847e0.h"
#include "unsorted/14003b570.h"
#include "unsorted/1400c8190.h"

void sub_1458847e0(struct s_1458847e0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_1458847e0_32 *v3;

    v1 = a1->f0x40_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + v2);
        if (v3 == NULL) goto continue_b5;
        if ((uint32_t)VCALL(v3, 7)(v3)   == 67) {
            v3->f0x20_32 = 1;
        }
    continue_b5:
        v2 = v2 + 8;
    } while ((uint64_t)((int64_t)v1 << 3) != v2);
    return;
}
