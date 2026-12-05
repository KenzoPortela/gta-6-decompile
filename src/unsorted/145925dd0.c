#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145925dd0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/141c3a160.h"
#include "unsorted/145049640.h"

void sub_145925dd0(struct s_145925dd0_0 *a1)
{
    struct s_145925dd0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_145925dd0_32 *)sub_145049640(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v1->f0x78_8 = v1->f0x78_8 & 0xfb;
    }
    if (a1->f0x24_32 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            sub_141c3a160(a1->f0x30_64 + v2);
            v3 = v3 + 1;
            v2 = v2 + 192;
        } while (v3 < a1->f0x24_32);
    }
    a1->f0x4e0_32 = 0;
    a1->f0x4d8_64 = 0;
    return;
}
