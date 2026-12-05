#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ccce90.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1402252c0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140989c90.h"
#include "unsorted/141fe3f70.h"

void sub_141ccce90(void)
{
    uint32_t v1;
    struct s_141ccce90_34 *v2;
    void *v3;
    uint64_t v4;
    struct s_141ccce90_32 *v5;
    struct s_141ccce90_33 *v6;

    v1 = *(uint32_u *)&g_148fe0ddc;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_1492d7da8;
        sub_141fe3f70(v2->f0x1c_32, v2->f0x20_64); return;
    }
    v3 = *(ptr_u *)&g_148fe0de0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5->f0x10_32 != 1) goto continue_b5;
        v6 = (struct s_141ccce90_33 *)sub_1400bf810(v5->f0x18_64, 0, 0);
        if (v6 != NULL) {
            v6->f0x9b_8 = v6->f0x9b_8 | 4;
        }
    continue_b5:
        v4 = v4 + 8;
    } while ((uint64_t)v1 << 3 != v4);
    v2 = *(ptr_u *)&g_1492d7da8;
    sub_141fe3f70(v2->f0x1c_32, v2->f0x20_64); return;
}
