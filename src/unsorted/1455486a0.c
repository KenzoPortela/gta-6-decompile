#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455486a0.h"
#include "unsorted/140066af0.h"

void *sub_1455486a0(struct s_1455486a0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    for (;;) {
        v1 = a1->f0xc_32;
        if (v1 == 0) goto continue_b6;
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                if ((uint8_t)VCALL(v4, 0)(v4, 0xadc84bc3)   != 0) {
                    return v4;
                }
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    continue_b6:
        a1 = (struct s_1455486a0_0 *)a1->f0x28_64;
        if (a1 == NULL) {
            v4 = NULL;
            break;
        }
    }
    return v4;
}
