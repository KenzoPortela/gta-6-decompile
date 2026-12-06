#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ffaa0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144517d20.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444ffaa0(struct s_1444ffaa0_0 *a1)
{
    uint32_t v1;
    uint32_t local_1c;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9914c97a3b571487;
    }
    sub_140004b40(&g_14aad44e0);
    sub_144517d20(&local_1c);
    v1 = local_1c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
