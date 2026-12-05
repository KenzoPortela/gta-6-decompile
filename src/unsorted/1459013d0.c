#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459013d0.h"
#include "unsorted/140058f30.h"
#include "unsorted/141240160.h"
#include "unsorted/14166a740.h"

void sub_1459013d0(struct s_1459013d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_14166a740(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = 0;
    }
    return;
}
