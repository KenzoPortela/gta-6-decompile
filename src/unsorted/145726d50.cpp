#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145726d50.h"
#include "unsorted/140049600.h"
#include "unsorted/14020c490.h"
#include "unsorted/140f1a0c0.h"
#include "unsorted/140fa3070.h"
#include "unsorted/14130ca10.h"
#include "unsorted/144dd0bd0.h"

void sub_145726d50(struct class_1466abb60 *a1)
{
    uint64_t v1;
    struct class_1466abff0 *v2;
    uint8_t v3;

    a1->f0x428_32 = 0x3f800000;
    v1 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x420_64 = 0x3f8000003f800000;
    v2 = (struct class_1466abff0 *)sub_14130ca10();
    if (v2 != NULL) {
        v3 = (a1->f0x2e8_8 & 8) >> 3;
        ((struct class_1466abff0 *)(v2))->ctor(((struct s_14003d350_38 *)(sub_144dd0bd0(a1->f0x288_32))), v3);
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v2)), 0); return;
}
