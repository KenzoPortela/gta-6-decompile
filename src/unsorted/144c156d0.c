#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c156d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c052d0.h"
#include "unsorted/144c1d830.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144c156d0(struct s_144c156d0_0 *a1)
{
    struct s_144c156d0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe0ace4e7bfa22104;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c156d0_32 *)a1->f0x0_64;
    sub_144c1d830(v1->f0x0_32, v1->f0x8_32 != 0, (uint8_t)v1->f0x10_32, (uint8_t)v1->f0x18_32);
    return sub_144d9dab0(&g_14aad44e0);
}
