#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d2b720.h"
#include "unsorted/140006c10.h"
#include "unsorted/14007a980.h"
#include "unsorted/141a15e40.h"
#include "unsorted/141b27680.h"
#include "unsorted/144f97130.h"

void sub_141d2b720(struct class_1465f7340 *a1, uint32_t a2, struct s_141a15f40_1 *a3)
{
    uint8_t v1, v4;
    uint64_t v2;
    struct s_141d2b720_32 *v3;
    struct s_141a15f80_0 *v5;
    uint32_t v6;

    v1 = a1->f0x10_8;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = (void *)a1 + 32;
    v4 = v1;
    do {
        if (!((*(uint64_u *)((void *)a1 + (v2 >> 6 << 3) + 8) >> (v2 & 0x3f)) & 1)) goto continue_b3;
        v5 = (struct s_141a15f80_0 *)sub_141b27680(v3, a2);
        if (v5 == NULL) {
            v5 = (struct s_141a15f80_0 *)sub_144f97130(80);
            if (v5 != NULL) {
                sub_141a15f80(v5);
            }
            v6 = v3->f0xc_32;
            v3->f0xc_32 = v6 + 1;
            *(ptr_u *)((void *)v3 + ((uint64_t)v6 << 3) + 16) = v5;
        }
        sub_141a15f40(v5, a3);
        v4 = a1->f0x10_8;
    continue_b3:
        v2 = v2 + 1;
        v3 = (void *)v3 + 40;
    } while (v2 < v4);
    return;
}
