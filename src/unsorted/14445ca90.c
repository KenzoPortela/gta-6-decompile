#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14445ca90.h"
#include "unsorted/140004b40.h"
#include "unsorted/14030c090.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144487d00.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_14445ca90(struct s_14445ca90_0 *a1)
{
    struct s_14445ca90_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x24f432657ed52b5a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14445ca90_32 *)a1->f0x0_64;
    sub_144487d00(v1->f0x0_64, v1->f0x8_64);
    return sub_144d9dab0(&g_14aad44e0);
}
