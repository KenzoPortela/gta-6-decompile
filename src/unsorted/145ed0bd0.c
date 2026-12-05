#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed0bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1452e25d0.h"

void sub_145ed0bd0(struct s_145ed0bd0_0 *a1, struct s_145ed0bd0_1 *a2)
{
    int32_t v1;
    struct s_1452e2b10_0 *v2;
    uint32_t v3;

    v1 = a1->f0x4_32;
    if (v1 < 0) {
        v2 = (struct s_1452e2b10_0 *)a1->f0x10_64;
        if (v2 == NULL) {
            v3 = v1;
        } else {
            sub_1452e2b10(v2, a1->f0x8_16);
            v3 = a1->f0x4_32;
        }
        a1->f0x10_64 = 0;
        a1->f0x4_32 = v3 & 0x7fffffff;
    } else if (((a1->f0x10_32 ^ a2->f0x8_32) | (a1->f0x8_64 ^ a2->f0x0_64)) == 0) {
        return;
    }
    a1->f0x10_32 = a2->f0x8_32;
    a1->f0x8_64 = a2->f0x0_64;
    return;
}
