#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c34b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c04490.h"
#include "unsorted/1444ee250.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444c34b0(struct s_1444c34b0_0 *a1)
{
    struct s_1444c34b0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x76399274ba3eb397;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c34b0_32 *)a1->f0x0_64;
    sub_1444ee250(v1->f0x0_32, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x8_32 != 0), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0));
    return sub_144d9dab0(&g_14aad44e0);
}
