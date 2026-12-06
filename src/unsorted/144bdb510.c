#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bdb510.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144bdf610.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bdb510(struct s_144bdb510_0 *a1)
{
    struct s_144bdb510_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x33850f3023300cd0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bdb510_32 *)a1->f0x0_64;
    sub_144bdf610(v1->f0x0_32, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
