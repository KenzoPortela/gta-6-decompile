#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445e91b0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/141125d10.h"
#include "unsorted/141127550.h"
#include "unsorted/1445e8b10.h"

void sub_1445e91b0(void *a1, struct s_1445e91b0_1 *a2, struct s_141126cc0_1 *a3, struct s_1445e91b0_3 *a4, uint64_t a5)
{
    struct s_141126d90_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    v1 = (struct s_141126d90_0 *)a5;
    sub_1445e8b10(a2, a1, a1 + 152);
    v2 = a2->f0x10_32 & 0x1f;
    if (v2 != 0) {
        v3 = a2->f0x0_64;
        if (v3 != 2 && ((v3 < 2) & (uint8_t)v3) == 0) goto L_b7;
    }
    if (a4->f0x0_64 + 32 == a4->f0x8_64) {
        v4 = v2;
    } else {
        sub_1445e8b10(a2, a1, a4);
        v4 = a2->f0x10_32 & 0x1f;
    }
    if (v4 != 0) {
        v3 = a2->f0x0_64;
    L_b7:
        if (v3 != 2 && ((v3 < 2) & (uint8_t)((uint32_t)v3 & 1)) == 0) {
            return;
        }
    }
    v5 = sub_141126cc0(a1, a3, v1);
    sub_141127550(a2, a1, a1 + 232, a3, v5);
    return;
}
