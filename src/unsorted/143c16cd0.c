#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c16cd0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c23250.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c16cd0(struct s_143c16cd0_0 *a1)
{
    struct s_143c16cd0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbf35b4d438c3a2a1;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c16cd0_32 *)a1->f0x0_64;
    sub_143c23250(v1->f0x0_32, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
