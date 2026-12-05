#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14501bf10.h"
#include "unsorted/1402ee070.h"

int32_t sub_14501bf10(struct s_14501bf10_0 *a1)
{
    uint32_t v1;

    if ((a1->f0x10_8 & 0x20) == 0 || a1->f0x898_64 == 0) {
        v1 = 0;
    } else {
        v1 = (a1->f0x15_8 & 0x20) >> 5;
    }
    return v1;
}
