#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14570f9b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140876f40.h"
#include "unsorted/140d19740.h"
#include "unsorted/14109b1c0.h"
#include "unsorted/14109b1e0.h"
#include "unsorted/141db0ed0.h"
#include "unsorted/14526f780.h"
#include "unsorted/145451dc0.h"

void sub_14570f9b0(struct s_14570f9b0_0 *a1)
{
    struct s_14570f9b0_32 *v1;
    uint64_t v2;
    struct s_14109b1e0_0 *v3;

    if (a1->f0x8e8_32 == 0) {
        a1->f0x8e8_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x9fa_8 = a1->f0x9fa_8 | 0x80;
    v1 = (struct s_14570f9b0_32 *)a1->f0x10_64;
    v2 = sub_14526f780(v1->f0x9c_32);
    if (v2 != 0) {
        if ((uint8_t)sub_140d19740(v1, 1, 0) == 0) {
            v3 = (struct s_14109b1e0_0 *)sub_145451dc0(v2);
            sub_14109b1c0(v3, 54, 0, *(uint32_u *)&g_14a950b54, 5);
        }
    }
    return;
}
