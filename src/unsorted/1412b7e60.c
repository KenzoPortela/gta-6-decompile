#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412b7e60.h"
#include "unsorted/1400095e0.h"

void sub_1412b7e60(struct s_1412b7e60_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 != NULL) {
            VCALL(v4, 4)(v4, 1);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    a1->f0x4_32 = 0;
    return;
}
