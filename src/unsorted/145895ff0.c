#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145895ff0.h"
#include "unsorted/140057af0.h"

void sub_145895ff0(struct s_145895ff0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_48[32];

    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x40_64;
        v3 = 0;
        do {
            *(v256_u *)local_48 = *(v256_u *)(v2 + v3);
            ((fn_t)*(uint64_u *)&local_48[24])(local_48, a1, 1);
            v3 = v3 + 32;
        } while ((uint64_t)v1 << 5 != v3);
    }
    return;
}
