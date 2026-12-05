#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8f380.h"
#include "unsorted/140001000.h"
#include "unsorted/14088add0.h"

int32_t sub_145e8f380(struct s_14088b860_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14088b860)(a1,   &v2);
        v1 = f32_to_i32_trunc(as_f32((uint32_t)v2));
    }
    return v1;
}
