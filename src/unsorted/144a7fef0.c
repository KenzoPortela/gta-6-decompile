#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a7fef0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c04490.h"
#include "unsorted/144ab82c0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a7fef0(struct s_144a7fef0_0 *a1)
{
    struct s_144a7fef0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x18f2b7d8f3b285a6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a7fef0_32 *)a1->f0x0_64;
    sub_144abb4f0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    return sub_144d9dab0(&g_14aad44e0);
}
