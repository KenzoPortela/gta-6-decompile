#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efc290.h"
#include "unsorted/1412d1ed0.h"
#include "unsorted/141a8daf0.h"

int8_t sub_145efc290(struct s_145efc290_0 *a1, uint64_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x148_8 & 0xfd) | (uint8_t)(a2 << 1);
    a1->f0x148_8 = v1;
    if ((uint8_t)a2 != 0) {
        *(uint8_t *)&g_1492dafe0 = 0;
    }
    return v1;
}
