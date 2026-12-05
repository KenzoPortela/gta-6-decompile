#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c18e40.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/141ddf9a0.h"

void sub_142c18e40(struct s_142c18e40_0 *a1, uint128_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_141ddf9a0_0 *v4;

    a1->f0x28_32 = 4;
    if ((uint8_t)sub_141362390(a1) != 0) {
        sub_141ddf9a0(a1->f0x8_64, a2, 1, 0); return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    do {
        v4 = (struct s_141ddf9a0_0 *)sub_14135ee10(*(uint64_u *)(v2 + v3));
        if (v4 != NULL) {
            sub_141ddf9a0(v4, a2, 1, 0);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
