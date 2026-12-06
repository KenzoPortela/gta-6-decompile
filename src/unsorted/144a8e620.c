#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a8e620.h"
#include "unsorted/140004b40.h"
#include "unsorted/140c91500.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145e8b8e0.h"

uint64_t sub_144a8e620(struct s_144a8e620_0 *a1)
{
    struct s_144a8e620_32 *v1;
    bool v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfa46d9a65154fbb0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a8e620_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_145e8b8e0(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
