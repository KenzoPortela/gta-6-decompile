#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf1cc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c04490.h"
#include "unsorted/144c0f4c0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bf1cc0(struct s_144bf1cc0_0 *a1)
{
    struct s_144bf1cc0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6dfa31ce5f28660f;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf1cc0_32 *)a1->f0x0_64;
    sub_144c0f4c0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    return sub_144d9dab0(&g_14aad44e0);
}
