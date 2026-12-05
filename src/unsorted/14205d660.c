#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205d660.h"
#include "unsorted/140007210.h"
#include "unsorted/140299fc0.h"
#include "unsorted/144e9d8c0.h"

int32_t sub_14205d660(struct s_14205d660_0 *a1, uint32_t a2)
{
    struct s_14205d660_32 *v1;
    uint32_t v2;

    v1 = (struct s_14205d660_32 *)sub_144e9dbe0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL || a2 != 0) {
        v2 = 0;
    } else {
        v2 = (v1->f0x64_8 & 4) >> 2;
    }
    return v2;
}
