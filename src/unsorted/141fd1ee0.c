#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd1ee0.h"
#include "unsorted/140006170.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140d8f5d0.h"

void *sub_141fd1ee0(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2;
    struct s_141fd1ee0_32 *v3;
    struct s_141fd1ee0_33 *v4, *v5;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            if (v3 == NULL) goto continue_b6;
            if ((uint8_t)sub_140d929e0(v3) == 0) goto continue_b6;
            v4 = (struct s_141fd1ee0_33 *)v3->f0x10_64;
            if (v4 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v4, 1)(v4, 0x1be5b279)   != 0) {
                v5 = (struct s_141fd1ee0_33 *)v3->f0x10_64;
                v1 = (void *)((uint8_t)sub_140006170(v5->f0x10_32) != 0 ? (uint64_t)v5 + 8 : 0);
                return v1;
            }
        continue_b6:
            v2 = v2 + 8;
        } while ((uint64_t)a1 << 3 != v2);
        v1 = NULL;
    }
    return v1;
}
