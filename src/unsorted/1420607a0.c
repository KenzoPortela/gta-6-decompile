#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420607a0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/141275680.h"
#include "unsorted/1417ac820.h"
#include "unsorted/141af15b0.h"
#include "unsorted/144d9a260.h"

void sub_1420607a0(struct s_1420607a0_0 *a1, struct s_1420607a0_1 *a2)
{
    uint32_t v1, v5, v9;
    struct s_141275680_0 *v2;
    struct s_1420607a0_32 *v3, *v4, *v8;
    void *v6, *v11;
    uint64_t v7, v10, v12;
    uint8_t local_148[16];
    uint8_t local_138[256];

    *(ptr_u *)&local_148[8] = local_138;
    *(uint64_u *)local_148 = 64;
    sub_1417ac880(a1->f0x60_64, local_148);
    v1 = *(uint32_u *)&local_148[4];
    if (v1 != 0) {
        if (a2->f0x0_32 < v1) {
            sub_140fdaec0(a2, v1);
        }
        v2 = *(ptr_u *)&g_14a922f30;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v4 = (struct s_1420607a0_32 *)sub_141275680(v2, a1->f0x60_64);
            if (v4 == NULL) {
                v3 = NULL;
            } else {
                v3 = v4->f0x19_8 != 0 ? v4 : NULL;
            }
        }
        v5 = *(uint32_u *)&local_148[4];
        if (v5 != 0) {
            v6 = *(ptr_u *)&local_148[8];
            v7 = 0;
            do {
                v8 = (struct s_1420607a0_32 *)sub_141af17b0(v3->f0x34_32, v3->f0x38_64, *(uint32_u *)(v6 + v7));
                v9 = a2->f0x4_32;
                if (v9 == a2->f0x0_32) {
                    sub_140fdaec0(a2, (v9 > 1 ? v9 >> 1 : 1) + v9);
                    v10 = a2->f0x4_32;
                } else {
                    v10 = v9;
                }
                v11 = (void *)a2->f0x8_64;
                v7 = v7 + 4;
                a2->f0x4_32 = v10 + 1;
                *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v8;
            } while ((uint64_t)v5 << 2 != v7);
        }
    }
    *(uint32_u *)&local_148[4] = 0;
    v12 = *(uint64_u *)&local_148[8];
    if (((v12 == 0) | ((uint64_t)local_138 == v12)) == 0) {
        sub_144d9c130(v12);
    }
    return;
}
