#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b649d0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/1404ed450.h"
#include "unsorted/1452db090.h"

void sub_141b649d0(struct s_141b649d0_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3, v4;

    v1 = a1->f0x310_8;
    v2 = v1;
    v3 = a1->f0x2a8_32;
    if (v1 != 4) {
        if (v3 == 1) goto L_b5;
    } else if (v3 == 1) {
        sub_143da14e0((void *)a1 + 680);
        v2 = a1->f0x310_8;
        goto L_b5;
    }
    a1->f0x2a8_32 = 1;
    a1->f0x2ac_32 = 0xffffffff;
    v4 = a1->f0x2a8_32;
    a1->f0x2a8_32 = v4 == 1 ? 4 : v4;
L_b5:
    if (v2 != 5) {
        a1->f0x310_8 = 5;
        sub_1452db2e0((void *)a1 + 744, a1); return;
    }
    return;
}
