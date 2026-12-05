#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0a7c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/141a90d90.h"
#include "unsorted/141b27590.h"

void *sub_141d0a7c0(struct s_141d0a7c0_0 *a1, struct s_141d0a7c0_1 *a2)
{
    struct s_141d0a7c0_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    if (a2 != NULL) {
        v1 = (struct s_141d0a7c0_32 *)a2->f0x20_64;
        for (;;) {
            v2 = v1->f0xc_32;
            if (v2 == 0) goto continue_b7;
            v3 = (void *)v1->f0x10_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + v4);
                if (v5 != NULL) {
                    if ((uint8_t)VCALL(v5, 0)(v5, 0x5c496c1e)   != 0) {
                        return v5;
                    }
                }
                v4 = v4 + 8;
            } while ((uint64_t)v2 << 3 != v4);
        continue_b7:
            v1 = (struct s_141d0a7c0_32 *)v1->f0x28_64;
            if (v1 == NULL) {
                return NULL;
            }
        }
    }
    if (a1 != NULL) {
        return sub_141a90d90(a1->f0x20_64);
    }
    return NULL;
}
