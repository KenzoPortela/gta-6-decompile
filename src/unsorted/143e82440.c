#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e82440.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c052d0.h"
#include "unsorted/143eb97b0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e82440(struct s_143e82440_0 *a1)
{
    struct s_143e82440_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xee3128c6e8b2f554;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e82440_32 *)a1->f0x0_64;
    sub_143eb97b0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
