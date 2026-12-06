#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf7f90.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144c044d0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bf7f90(struct s_144bf7f90_0 *a1)
{
    struct s_144bf7f90_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa6f645b457c34993;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf7f90_32 *)a1->f0x0_64;
    sub_144c044d0(v1->f0x0_32, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
