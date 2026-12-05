#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b8db40.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/14517eba0.h"

void sub_141b8db40(struct s_141b8db40_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x1bc_8;
    if ((v1 & 2) >> 1 != a2) {
        a1->f0x1bc_8 = (v1 & 0xfd) | (a2 << 1);
        sub_14517efb0(a1);
        sub_1402b3f60(a1, 0); return;
    }
    return;
}
