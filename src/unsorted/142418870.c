#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142418870.h"
#include "unsorted/140088c70.h"
#include "unsorted/14241cb20.h"

uint64_t sub_142418870(struct s_14241cb20_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 != 0x8aa47699) {
        v1 = 0;
    } else {
        local_30 = 0;
        sub_14241cb20(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    }
    return v1;
}
