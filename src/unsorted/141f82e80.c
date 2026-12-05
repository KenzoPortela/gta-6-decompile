#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f82e80.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140164480.h"
#include "unsorted/1412e0850.h"
#include "unsorted/1425239b0.h"
#include "unsorted/145050850.h"

struct s_141f82e80_16 *sub_141f82e80(struct s_141f82e80_0 *a1)
{
    struct s_141f82e80_32 *v1;
    struct s_141f82e80_16 *v2;

    sub_1412e0850(a1, 0);
    a1->f0x10b4_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x11ce_8 = a1->f0x11ce_8 | 0x20;
    v1 = (struct s_141f82e80_32 *)sub_145050850(a1->f0x754_32, a1->f0x758_64, 0xf8c4fcf4);
    if (v1 != NULL) {
        sub_142523db0(v1->f0x54_32, 0);
    }
    v2 = (struct s_141f82e80_16 *)sub_145050850(a1->f0x754_32, a1->f0x758_64, 0xa370096);
    if (v2 != NULL) {
        v2->f0x2c_8 = v2->f0x2c_8 | 2;
    }
    return v2;
}
