#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144507a00.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c14720.h"
#include "unsorted/14450f5e0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144507a00(struct s_144507a00_0 *a1)
{
    struct s_144507a00_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6835f9ade2d4df71;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144507a00_32 *)a1->f0x0_64;
    sub_1445110b0(v1->f0x0_32, v1->f0x8_32 != 0, v1->f0x10_32, v1->f0x18_32 != 0, v1->f0x20_32);
    return sub_144d9dab0(&g_14aad44e0);
}
