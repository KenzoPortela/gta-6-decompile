#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458847e0.h"
#include "unsorted/14003b570.h"
#include "unsorted/1400c8190.h"

void sub_1458847e0(struct s_1458847e0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_1458847e0_32 *v4;

    v1 = a1->f0x40_32;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + v3);
        if (v4 == NULL) goto continue_b5;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 7))(v4)   == 67) {
            v4->f0x20_32 = 1;
        }
    continue_b5:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}
