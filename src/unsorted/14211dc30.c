#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211dc30.h"
#include "unsorted/1402f0510.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/145044160.h"

uint128_t sub_14211dc30(void *a1, void *a2)
{
    struct s_144daf0b0_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = (struct s_144daf0b0_0 *)sub_145045040(&local_18);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
        return 0;
    }
    return sub_144daf0b0(v1, a1);
}
