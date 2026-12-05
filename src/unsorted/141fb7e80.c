#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb7e80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140114120.h"
#include "unsorted/1409559f0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140ba9370.h"
#include "unsorted/14179b9b0.h"
#include "unsorted/143026930.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144edb0d0.h"

void sub_141fb7e80(struct s_141fb7e80_0 *a1, float a2)
{
    uint32_t v1, v3, v5, v7, v8;
    struct s_141fb7e80_32 *v2;
    uint64_t v4;
    void *v6, *v9;
    uint32_t local_3c;

    if ((uint8_t)sub_1409559f0(a1, 0, 0, 0) == 0) {
        return;
    }
    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_141fb7e80_32 *)sub_144edb7b0(v1);
    if (v2 != NULL) {
        local_3c = 0;
        sub_14179bab0(v1, 67, &local_3c);
        v2->f0x1734_32 = local_3c;
    }
    sub_14099ea50(a1);
    v3 = *(uint32_u *)&g_14abbef40;
    a1->f0x40_32 = v3;
    a1->f0x50_8 = 0;
    a1->f0x44_32 = 0;
    v4 = sub_14099e5d0(a1->f0x20_32);
    if (v4 == 0) {
        return;
    }
    v5 = a1->f0x38_32;
    v6 = (void *)(v4 + 104);
    v7 = v5 & 0x3fffff;
    if (v7 > 7 || v5 == 0) {
        v8 = v3;
    } else {
        v9 = v6 + (uint64_t)v7 * 24;
        if (*(uint32_u *)(v9 + 8) != v5) {
            v8 = v3;
        } else {
            sub_140004b40(&g_147f032b8);
            *(uint32_u *)(v9 + 12) = (uint32_t)f32_to_i64_trunc(a2 * 1000.0f) + *(uint32_u *)&g_14abbef40;
            sub_144d9dab0(&g_147f032b8);
            v8 = *(uint32_u *)&g_14abbef40;
        }
    }
    sub_143026990(v6, a1->f0x4c_32, v8); return;
}
