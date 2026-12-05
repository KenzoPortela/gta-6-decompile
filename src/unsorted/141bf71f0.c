#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf71f0.h"
#include "unsorted/140066af0.h"

void *sub_141bf71f0(struct s_141bf71f0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    for (;;) {
        v1 = a1->f0xc_32;
        if (v1 == 0) goto continue_b7;
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                if ((uint8_t)VCALL(v4, 0)(v4, 0x1da56761)   != 0) {
                    return v4;
                }
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    continue_b7:
        a1 = (struct s_141bf71f0_0 *)a1->f0x28_64;
        if (a1 == NULL) {
            v4 = NULL;
            break;
        }
    }
    return v4;
}
