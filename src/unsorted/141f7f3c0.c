#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7f3c0.h"
#include "unsorted/14012d480.h"
#include "unsorted/14032a110.h"

int32_t sub_141f7f3c0(uint32_t a1, struct s_14032a1b0_0 *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        return 0xffffffff;
    }
    v1 = sub_14032a160(a1);
    return sub_14032a110(a2, (uint32_t)v1, 0);
}
