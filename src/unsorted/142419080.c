#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142419080.h"
#include "unsorted/140088c70.h"
#include "unsorted/14241a0f0.h"

uint64_t sub_142419080(struct s_14241c590_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 != 0xbcf03bf2) {
        v1 = 0;
    } else {
        local_30 = 0;
        sub_14241c590(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    }
    return v1;
}
