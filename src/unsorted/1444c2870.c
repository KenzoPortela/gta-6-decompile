#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c2870.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1458fb030.h"

uint64_t sub_1444c2870(struct s_1444c2870_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc153ea3e71de8bd8;
    }
    sub_140004b40(&g_14aad44e0);
    sub_1458fb030((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)a1->f0x0_64 != 0));
    return sub_144d9dab0(&g_14aad44e0);
}
