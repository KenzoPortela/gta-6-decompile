#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142557030.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/141834a10.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1452cbb00.h"

void sub_142557030(uint32_t a1)
{
    uint64_t v1;
    struct s_142557030_32 *v2;

    v1 = sub_1451cada0(a1);
    if (v1 != 0) {
        v2 = (struct s_142557030_32 *)sub_1452ce3c0(v1 + 5136, 0);
        if (v2 != NULL && (v2->f0x11c8_8 & 2) != 0) {
            sub_141834a10(v2); return;
        }
    }
    return;
}
