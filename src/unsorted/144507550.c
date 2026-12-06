#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144507550.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c04490.h"
#include "unsorted/14450f5e0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144507550(struct s_144507550_0 *a1)
{
    struct s_144507550_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5a42a88c8e7ad8bb;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144507550_32 *)a1->f0x0_64;
    sub_144511580(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    return sub_144d9dab0(&g_14aad44e0);
}
