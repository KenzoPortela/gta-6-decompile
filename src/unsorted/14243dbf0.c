#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14243dbf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006b940.h"
#include "unsorted/14016a240.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1405db320.h"
#include "unsorted/142409420.h"
#include "unsorted/142428cf0.h"
#include "unsorted/1452cbb00.h"

void sub_14243dbf0(struct s_14243dbf0_0 *a1, struct s_1452cd690_0 *a2)
{
    int32_t v1;
    bool v2;
    uint128_t v3;

    if (a2 == NULL) {
        return;
    }
    if ((*(uint8_t *)&g_1475946e8 & 1) == 0 && (a1->f0xc_8 & 8) != 0) {
        v1 = a1->f0x8_32 - *(uint32_u *)&g_14abbef50;
        v2 = v1 > 0;
        a1->f0x8_32 = v2 ? v1 : 0;
        if (!v2) {
            ((void (*)(FD_ANYARGS))sub_142428cf0)(3,   &v3);
            if (0.125f > as_f32((uint32_t)v3)) {
                sub_142409420(a1, 0, a2); return;
            }
        }
    }
    return;
}
