#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144504580.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c12370.h"
#include "unsorted/144514ab0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144504580(struct s_144504580_0 *a1)
{
    struct s_144504580_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf646a4510ebc893f;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144504580_32 *)a1->f0x0_64;
    sub_144514ab0(v1->f0x0_8, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
