#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c13130.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14020ab20.h"
#include "unsorted/140350170.h"
#include "unsorted/1420835d0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c13130(struct s_143c13130_0 *a1)
{
    struct s_143c13130_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1420835d0_0 *v5;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb89b3e498232e254;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c13130_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_18 = v3;
    *(uint64_u *)&local_18[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1420835d0_0 *)sub_140350170(local_18);
    }
    sub_1420835d0(v5, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
