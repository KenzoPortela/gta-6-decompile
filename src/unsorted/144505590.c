#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144505590.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c10090.h"
#include "unsorted/144513280.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144505590(struct s_144505590_0 *a1)
{
    struct s_144505590_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9cdd08bfde9ed873;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144505590_32 *)a1->f0x0_64;
    sub_144513280(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32);
    return sub_144d9dab0(&g_14aad44e0);
}
