#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144462840.h"
#include "unsorted/140004b40.h"
#include "unsorted/140c91500.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145e51c50.h"

uint64_t sub_144462840(struct s_144462840_0 *a1)
{
    struct s_144462840_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfb06c111111b7d6c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144462840_32 *)a1->f0x0_64;
    sub_145e51c50(v1->f0x0_64, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0));
    return sub_144d9dab0(&g_14aad44e0);
}
