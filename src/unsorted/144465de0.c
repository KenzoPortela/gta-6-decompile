#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144465de0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/141b6c3a0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144465de0(struct s_144465de0_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe90ef8b5663d5759;
    }
    sub_140004b40(&g_14aad44e0);
    sub_141b6c3a0((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)a1->f0x0_64 != 0));
    return sub_144d9dab0(&g_14aad44e0);
}
