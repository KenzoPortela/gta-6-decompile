#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144500cd0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1414c0120.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144517270.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144500cd0(struct s_144500cd0_0 *a1)
{
    struct s_144500cd0_32 *v1;
    uint32_t v2;
    uint32_t local_1c;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5e40d52a15d002d1;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144500cd0_32 *)a1->f0x0_64;
    sub_144517270(&local_1c, v1->f0x0_32, v1->f0x8_8);
    v2 = local_1c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}
