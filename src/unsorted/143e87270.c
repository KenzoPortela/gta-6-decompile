#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e87270.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143e871c0.h"
#include "unsorted/143eb02f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14526e340.h"

uint64_t sub_143e87270(struct s_143e87270_0 *a1)
{
    struct s_143e87270_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6, v7, v9;
    struct s_143eb02f0_0 *v8;
    uint8_t local_38[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb436a07f7a99227e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e87270_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x18_32;
    v5 = v1->f0x10_32;
    v6 = v1->f0x0_64;
    v7 = v1->f0x8_64;
    *(uint64_u *)local_38 = v6;
    *(uint64_u *)&local_38[8] = v7;
    if (v6 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_143eb02f0_0 *)sub_14526e340(local_38);
    }
    v9 = sub_143eb02f0(v8, v5, v4 != 0, v3 != 0, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v9;
    return sub_144d9dab0(&g_14aad44e0);
}
