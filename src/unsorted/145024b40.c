#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145024b40.h"
#include "unsorted/140004850.h"
#include "unsorted/14012c410.h"
#include "unsorted/140168fc0.h"
#include "unsorted/140169920.h"
#include "unsorted/141ba6780.h"
#include "unsorted/144e7f410.h"

void sub_145024b40(struct s_145024b40_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v5, v6, v7;
    uint8_t v3;
    struct class_146324b70 *v4;
    uint32_t local_3c;

    local_3c = 0;
    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        sub_140169920(a1, a2, &local_3c);
    } else {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(g_14ab5d248 + ((uint64_t)*(uint32_u *)((void *)a1 + v2 + 96) << 3));
            if (v4 == NULL) goto continue_b6;
            v5 = (uint64_t)v4->vt->vf3;
            if (v5 != (uint64_t)class_146324b70__vf3) {
                v6 = ((fn_t)v5)(v4, a1, a2, &local_3c);
            } else {
                v6 = class_146324b70__vf3(v4, a1, a2, &local_3c);
            }
            if ((uint8_t)v6 != 0) break;
            v3 = 1;
        continue_b6:
            v2 = v2 + 4;
            if ((uint64_t)v1 << 2 == v2) {
                if ((v3 & 1) != 0) break;
                sub_140169920(a1, a2, &local_3c);
                break;
            }
        }
    }
    v7 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    if (v7 != (uint64_t)sub_144e89130) {
        ((fn_t)v7)(a2, local_3c);
    }
    return;
}
