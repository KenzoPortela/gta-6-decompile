#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574fba0.h"
#include "unsorted/140ee8a40.h"
#include "unsorted/14199bf00.h"

uint128_t sub_14574fba0(struct s_14574fba0_0 *a1, float a2)
{
    if (!(a2 > 0.0f)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14199bf00)(a1);
    }
    a1->f0x4c_f32 = a2;
    return 0;
}
