#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c12460.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c12370.h"
#include "unsorted/143c286d0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c12460(struct s_143c12460_0 *a1)
{
    struct s_143c12460_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc77b034ad5affb48;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c12460_32 *)a1->f0x0_64;
    sub_143c286d0(v1->f0x0_8, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
