#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ef810.h"
#include "unsorted/1402a1be0.h"
#include "unsorted/14038fc10.h"

void sub_1420ef810(struct s_1420ef810_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    v1 = a1->f0x20e80_32;
    v2 = v1 + 1;
    a1->f0x20e80_32 = v2;
    if (!((v1 == -1) | ((v2 < 0) ^ add_overflow_s32(v1, 1)))) {
        sub_1402a1be0(a1->f0x20e88_64, 1);
        a1->f0x20e84_32 = a1->f0x20e84_32 - 1;
    }
    return;
}
