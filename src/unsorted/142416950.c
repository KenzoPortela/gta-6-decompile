#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142416950.h"
#include "unsorted/140088c70.h"
#include "unsorted/14241cc90.h"

uint64_t sub_142416950(struct s_14241cc90_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 != 0xdb06051a) {
        v1 = 0;
    } else {
        local_30 = 0;
        sub_14241cc90(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    }
    return v1;
}
