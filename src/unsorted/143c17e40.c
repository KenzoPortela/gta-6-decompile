#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c17e40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140350170.h"
#include "unsorted/1413eb730.h"
#include "unsorted/141a01820.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c055a0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c17e40(struct s_143c17e40_0 *a1)
{
    struct s_143c17e40_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v7;
    struct s_141a01820_0 *v6;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb385be27cfc70b7a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c17e40_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_141a01820_0 *)sub_140350170(local_28);
    }
    v7 = sub_1413eb730(v6, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return sub_144d9dab0(&g_14aad44e0);
}
