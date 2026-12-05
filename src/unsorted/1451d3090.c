#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d3090.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1402769a0.h"
#include "unsorted/140315ab0.h"

uint64_t sub_1451d3090(struct s_140315fb0_0 *a1, struct s_1451d3090_1 *a2)
{
    uint64_t v1, v4, v6, v7;
    void *v2;
    int32_t v3;
    struct class_146401690 *v5;

    v1 = (int32_t)a2->f0x0_32;
    v2 = (void *)a1 + v1 * 40;
    v3 = *(uint32_u *)(v2 + 480);
    if (v3 == 0) {
        return v1 * 5;
    }
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + 448 + v4);
        if (v5->f0x12_8 == 0) {
            sub_140315fb0(a1, v5);
        }
        v6 = (uint64_t)v5->vt->vf2;
        if (v6 == (uint64_t)class_1464019a0__vf2) {
            v7 = class_1464019a0__vf2((struct class_1464019a0 *)v5, a2);
        } else if (v6 != (uint64_t)class_146401690__vf2) {
            if (v6 != (uint64_t)class_146401850__vf2) {
                v7 = ((fn_t)v6)(v5, a2);
            } else {
                v7 = class_146401850__vf2((struct class_146401850 *)v5, a2);
            }
        } else {
            v7 = class_146401690__vf2(v5, a2);
        }
        v4 = v4 + 8;
        if ((uint64_t)((int64_t)v3 << 3) == v4) break;
    }
    return v7;
}
