#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ddee60.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400f1680.h"
#include "unsorted/1400f6200.h"
#include "unsorted/14043b290.h"
#include "unsorted/14142d910.h"
#include "unsorted/1417896e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145810bd0.h"
#include "unsorted/1458f69f0.h"
#include "unsorted/145ed9bd0.h"

void sub_141ddee60(struct s_141ddee60_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v7, v8, v9, v14, v20, v21, v22;
    uint32_t v3, v4, v5, v6, v12, v15, v16, v17, v18, v19;
    struct s_141ddee60_36 *v10;
    struct s_141ddee60_32 *v11;
    void *v13;
    struct s_141ddee60_34 *v23;
    uint64_t local_50;

    if (a1->f0x18_64 == 0) {
        return;
    }
    sub_1458f69f0(a1);
    v1 = *(uint16_u *)&g_14856e210;
    local_50 = v1;
    if (v1 != 0) {
        v2 = 0;
        v3 = a1->f0x8_32;
        do {
            v4 = *(uint32_u *)&g_149a2eef8;
            v5 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14856e208 + (v2 << 3)) + 8);
            if (v3 == 0) {
                sub_145810bd0(a1);
                v3 = a1->f0x8_32;
            }
            v6 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v6;
            if (v6 == v3 && a1->f0x17_8 != 0) {
                v7 = sub_1400f6200(v3);
                sub_14043b290(a1, (uint32_t)v7);
                v3 = a1->f0x8_32;
            }
            v8 = a1->f0x0_64 + ((uint64_t)(v5 % v3) << 3);
            v9 = *(uint64_u *)v8;
            v10 = (struct s_141ddee60_36 *)sub_144f97130(16);
            if (v10 != NULL) {
                v10->f0x0_32 = v5;
                v10->f0x4_32 = v4;
                v10->f0x8_64 = v9;
            }
            v2 = v2 + 1;
            *(ptr_u *)v8 = v10;
        } while (v1 != v2);
    }
    v11 = (struct s_141ddee60_32 *)sub_145ed9bd0();
    v12 = v11->f0x4_32;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)v11->f0x8_64;
    v14 = 0;
    v15 = a1->f0x8_32;
    do {
        v16 = *(uint32_u *)&g_149a2eef8;
        v17 = *(uint32_u *)(v13 + v14);
        v18 = *(uint32_u *)(*(uint64_u *)((v17 == 0 ? (uint64_t)v17 : *(uint64_u *)&g_14ab83ec0 + v17) + 16) + 8);
        if (v15 == 0) {
            sub_145810bd0(a1);
            v15 = a1->f0x8_32;
        }
        v19 = a1->f0x10_32 + 1;
        a1->f0x10_32 = v19;
        if (v19 == v15 && a1->f0x17_8 != 0) {
            v20 = sub_1400f6200(v15);
            sub_14043b290(a1, (uint32_t)v20);
            v15 = a1->f0x8_32;
        }
        v21 = a1->f0x0_64 + ((uint64_t)(v18 % v15) << 3);
        v22 = *(uint64_u *)v21;
        v23 = (struct s_141ddee60_34 *)sub_144f97130(16);
        if (v23 != NULL) {
            v23->f0x0_32 = v18;
            v23->f0x4_32 = v16;
            v23->f0x8_64 = v22;
        }
        v14 = v14 + 4;
        *(ptr_u *)v21 = v23;
    } while ((uint64_t)v12 << 2 != v14);
    return;
}
