#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bc60c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145e8f690.h"

uint64_t sub_144bc60c0(struct s_144bc60c0_0 *a1)
{
    struct s_144bc60c0_32 *v1;
    uint32_t local_1c;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x57c08508ba6108a5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bc60c0_32 *)a1->f0x0_64;
    sub_145e8f690(&local_1c, v1->f0x0_32, v1->f0x8_8, v1->f0x9_8);
    *(uint32_u *)a1->f0x8_64 = local_1c;
    return sub_144d9dab0(&g_14aad44e0);
}
