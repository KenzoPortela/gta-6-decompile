#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14190a010.h"
#include "unsorted/140151c40.h"

uint64_t sub_14190a010(struct s_14190a010_0 *a1)
{
    uint64_t v1;

    v1 = sub_14190a040(a1);
    if ((uint8_t)v1 != 0) {
        return VCALL(a1, 1)(a1);
    }
    return v1;
}

int8_t sub_14190a040(struct s_14190a040_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 - 1;
    return v1 == 1;
}
