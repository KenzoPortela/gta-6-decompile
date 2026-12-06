#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c18770.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c21550.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c18770(struct s_143c18770_0 *a1)
{
    struct s_143c18770_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xeb259a73699446f5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c18770_32 *)a1->f0x0_64;
    sub_143c21550(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32 != 0, v1->f0x28_32 != 0, v1->f0x30_32, v1->f0x38_32);
    return sub_144d9dab0(&g_14aad44e0);
}
