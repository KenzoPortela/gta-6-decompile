#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6df70.h"
#include "unsorted/140187f80.h"
#include "unsorted/140188070.h"
#include "unsorted/140311260.h"
#include "unsorted/140844220.h"
#include "unsorted/141bfbf50.h"
#include "unsorted/1458e2680.h"

void sub_141f6df70(void *a1, struct s_141f6df70_1 *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v5;
    struct s_141f6df70_32 *v3;
    struct s_140847700_0 *v4;

    v1 = a2->f0x8_32;
    if (v1 <= 0) {
        return;
    }
    v2 = v1 + 1;
    for (;;) {
        v3 = (struct s_141f6df70_32 *)sub_140188010(a2);
        sub_1458e2680(v3, *(uint32_u *)(*(uint64_u *)a3 + 8));
        v4 = (struct s_140847700_0 *)sub_140188070(a1, v3->f0x2c_8);
        if ((void *)v4 != a2) {
            sub_1403112f0(a2, v3);
            if (v4 != NULL) {
                sub_140847700(v4, v3);
            }
        }
        v5 = v2 - 1;
        if (v5 < 2) break;
        v2 = v5;
    }
    return;
}
