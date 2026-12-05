#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211a8b0.h"
#include "unsorted/140001000.h"

void *sub_14211a8b0(struct s_14211a8b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)((void *)a1 + v2 + 8);
            if ((uint32_t)VCALL(v3, 3)(v3)   == 9) {
                return v3;
            }
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    return NULL;
}
