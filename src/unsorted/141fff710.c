#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fff710.h"
#include "unsorted/140141810.h"
#include "unsorted/1402b5780.h"

void sub_141fff710(struct s_1402b5780_2 *a1)
{
    struct s_141fff710_32 *v1;
    uint8_t v2;
    bool v3;

    v1 = *(ptr_u *)&g_1493f3648;
    if ((v1->f0xc1_8 & 1) != 0) {
        v2 = v1->f0x48c_8;
        v3 = v2 == 0;
        v1->f0x48c_8 = v3 ? 1 : v2;
        if (((uint8_t)(v3 ? 0 : (uint64_t)v2) & 1) == 0) {
            sub_1402b5780(v1, v1->f0x484_32, a1); return;
        }
    }
    return;
}
