#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd8f50.h"
#include "unsorted/140004b40.h"
#include "unsorted/14121e480.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143cdc4f0.h"
#include "unsorted/144d9dab0.h"

void sub_143cd8f50(struct s_143cd8f50_0 *a1)
{
    struct s_143cd8f50_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x47ed6dbd9052004a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd8f50_32 *)a1->f0x0_64;
    sub_143cdc4f0(v1->f0x0_64, v1->f0x8_32, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0));
    sub_144d9dab0(&g_14aad44e0); return;
}
