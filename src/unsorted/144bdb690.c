#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bdb690.h"
#include "unsorted/140004b40.h"
#include "unsorted/1414c0120.h"
#include "unsorted/141907520.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bdb690(struct s_144bdb690_0 *a1)
{
    struct s_144bdb690_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8cabc09d884f1d98;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bdb690_32 *)a1->f0x0_64;
    sub_141907520(v1->f0x0_32, v1->f0x8_8);
    return sub_144d9dab0(&g_14aad44e0);
}
