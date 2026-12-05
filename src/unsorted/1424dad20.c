#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424dad20.h"
#include "unsorted/14294ecf0.h"

void sub_1424dad20(void *a1)
{
    struct s_1424dad20_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x0_64 + 220;
    *(uint8_t *)v2 = *(uint8_t *)v2 - 1;
    v3 = v1->f0x18_32;
    if (v3 != 0) {
        sub_14294efb0(v3);
        v1->f0x18_32 = 0;
    }
    return;
}
