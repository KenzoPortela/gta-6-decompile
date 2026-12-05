#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d21f40.h"
#include "unsorted/140051d40.h"
#include "unsorted/140127220.h"
#include "unsorted/1405618f0.h"
#include "unsorted/141694e30.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450f85a0.h"

void sub_145d21f40(struct class_146399310 *a1)
{
    struct s_145d21f40_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_145d21f40_33 *v4;
    struct s_145d21f40_34 *v5;

    v1 = (struct s_145d21f40_32 *)a1->vt->vf40(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xa24_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_145d21f40_33 *)sub_1450fb340(*(uint32_u *)((void *)v1 + v3 + 2664));
        if (v4 != NULL && v4->f0x30_8 == 3) {
            v5 = (struct s_145d21f40_34 *)sub_144fa1860(v4->f0x9c_32);
            if (v5 != NULL) {
                v5->f0xe4b_8 = v5->f0xe4b_8 & 0xfd;
            }
        }
        v3 = v3 + 120;
        if ((uint64_t)v2 * 120 == v3) break;
    }
    return;
}
