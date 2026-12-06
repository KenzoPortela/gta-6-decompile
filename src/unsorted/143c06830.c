#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c06830.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c35f00.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c06830(struct s_143c06830_0 *a1)
{
    struct s_143c06830_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x468c4356ad8674e6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c06830_32 *)a1->f0x0_64;
    sub_143c35f00(v1->f0x0_32, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
