#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd5f80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140064f50.h"
#include "unsorted/1407d1750.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1451dbdb0.h"

int32_t sub_141fd5f80(struct s_141fd5f80_0 *a1)
{
    uint64_t rax;
    struct s_141fd5f80_32 *v1;
    uint32_t v2, v3;

    if ((int32_t)a1->f0x6c_32 > -1) {
        sub_140004b40(&g_149298b98);
        v1 = (struct s_141fd5f80_32 *)sub_1451dc190(*(uint64_u *)&g_147c31cf8);
        if (v1 != NULL) {
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x6c_32 > (int32_t)v1->f0x264_32);
        } else {
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        }
        sub_144d9dab0(&g_149298b98);
        v3 = v2;
    } else {
        v3 = (rax & 0xffffffffffffff00) | 1;
    }
    return v3;
}
