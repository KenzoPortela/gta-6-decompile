#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c14a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/14030c090.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144c1df70.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144c14a10(struct s_144c14a10_0 *a1)
{
    struct s_144c14a10_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe469432e8083f500;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c14a10_32 *)a1->f0x0_64;
    sub_144c1df70(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = 0;
    return sub_144d9dab0(&g_14aad44e0);
}
