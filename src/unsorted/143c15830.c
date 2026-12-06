#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c15830.h"
#include "unsorted/140004b40.h"
#include "unsorted/1414c0120.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c24aa0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c15830(struct s_143c15830_0 *a1)
{
    struct s_143c15830_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbc2126ecad47c890;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c15830_32 *)a1->f0x0_64;
    sub_143c24aa0(v1->f0x0_32, v1->f0x8_8);
    return sub_144d9dab0(&g_14aad44e0);
}
