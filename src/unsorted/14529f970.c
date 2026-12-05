#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14529f970.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14044bd70.h"
#include "unsorted/14047ee80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14529fa30.h"
#include "unsorted/1452dfd90.h"

void sub_14529f970(struct s_14529f970_0 *a1, struct s_14529f970_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;
    struct s_1452dfd90_0 *v5;

    v1 = a1->f0x50_32;
    if (v1 >= 1) {
        v2 = 0;
        for (;;) {
            v3 = v2 << 3;
            if (*(uint64_u *)((void *)a1 + v3 + 32) == (uint64_t)a2) break;
            v2 = v2 + 1;
            if ((uint64_t)v1 == v2) goto L_b10;
        }
        if (a2 != NULL) {
            v4 = (void *)a1 + 32 + v3;
            sub_140004b40(&g_14abbf350);
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                sub_1452dfd90(v5, v4);
            }
            *(uint64_u *)v4 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        sub_14529fa30(a1);
    }
L_b10:
    if (a2 == NULL) {
        return;
    }
    if (a1->f0xc0_64 == (uint64_t)a2) {
        a1->f0xc0_64 = 0;
    }
    a1->f0xc9_8 = a1->f0xc9_8 | 0x20;
    sub_140482220(a1, a2);
    a2->f0xc4_8 = a2->f0xc4_8 & 0xdf;
    sub_140482540(a2); return;
}
