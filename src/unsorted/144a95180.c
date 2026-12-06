#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a95180.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c05a40.h"
#include "unsorted/144a9b4c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14526e340.h"

uint64_t sub_144a95180(struct s_144a95180_0 *a1)
{
    struct s_144a95180_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144a9b4c0_1 *v5;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xaa1583712ad20cfc;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a95180_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x8_64;
    v4 = v1->f0x10_64;
    *(uint64_u *)local_20 = v3;
    *(uint64_u *)&local_20[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144a9b4c0_1 *)sub_14526e340(local_20);
        v1 = (struct s_144a95180_32 *)a1->f0x0_64;
    }
    sub_144a9b4c0(v1->f0x0_32, v5, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v2 != 0));
    return sub_144d9dab0(&g_14aad44e0);
}
