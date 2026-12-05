#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145795340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_145795340(struct s_145795340_0 *a1)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_145795340_32 *v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3 + 8);
            if (v4 == NULL) goto continue_b6;
            v5 = v4->f0x8_32;
            v4->f0x8_32 = v5 - 1;
            if (v5 != 1) goto continue_b6;
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        continue_b6:
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
