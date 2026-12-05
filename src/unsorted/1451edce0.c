#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451edce0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1451edd10.h"

int32_t sub_1451edce0(struct s_1451edce0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1451edce0_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x30_8 != 3) {
        v2 = (struct s_1451edce0_32 *)sub_1451edd10(a1, a2);
        if (v2 == NULL || (v2->f0x1d_8 & 0x40) == 0) {
            v1 = 0;
        }
    }
    return v1;
}
