#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d25180.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140510ca0.h"
#include "unsorted/1416cbe00.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450cc300.h"

void sub_141d25180(void)
{
    struct s_141d25180_32 *v1;
    uint64_t v2;
    struct s_141d25180_33 *v3;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xfa73fb6b, 1);
    v3 = (struct s_141d25180_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1792);
    }
    *(ptr_u *)&g_149974db0 = v3;
    return;
}
