#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d27df0.h"
#include "unsorted/140001000.h"
#include "unsorted/14047ee80.h"
#include "unsorted/141564050.h"

uint64_t sub_145d27df0(struct s_141564050_0 *a1, uint8_t a2)
{
    struct s_145d27df0_32 *v1;
    uint8_t local_c[4];

    v1 = (struct s_145d27df0_32 *)sub_141564050(a1);
    if (v1 != NULL && (v1->f0xc0_8 & 4) == 0) {
        v1->f0x7fa_16 = v1->f0x7fa_16 | a2;
        v1 = (struct s_145d27df0_32 *)sub_140481d80(v1, 1, 0, local_c);
    }
    return (uint64_t)v1;
}
