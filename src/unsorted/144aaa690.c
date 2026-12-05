#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aaa690.h"
#include "unsorted/142de4710.h"
#include "unsorted/144a96890.h"

int32_t sub_144aaa690(void *a1)
{
    struct s_144aaa690_32 *v1;
    uint32_t v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144aaa690_32 *)sub_144a98810(&local_18);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x458_32;
    }
    return v2;
}
