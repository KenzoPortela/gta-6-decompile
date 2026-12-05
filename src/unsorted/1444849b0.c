#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444849b0.h"
#include "unsorted/140647160.h"
#include "unsorted/1435f1cb0.h"
#include "unsorted/144f4a090.h"

int32_t sub_1444849b0(uint32_t a1, void *a2)
{
    struct s_1435f1cb0_0 *v1;
    uint64_t v2;
    uint128_t local_28;

    if (a1 != 0) {
        v1 = (struct s_1435f1cb0_0 *)sub_144f4a800(a1);
        if (v1 != NULL) {
            local_28 = *(uint128_t *)a2;
            v2 = sub_1435f1cb0(v1, a1, &local_28);
            return v2;
        }
    }
    return 0xffffffff;
}
