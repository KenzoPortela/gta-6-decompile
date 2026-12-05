#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142260ee0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/141b14a60.h"
#include "unsorted/142260c90.h"
#include "unsorted/142260d20.h"
#include "unsorted/144f97130.h"

void sub_142260ee0(struct s_142260ee0_0 *a1, struct class_1461a1ac0 *a2, uint32_t a3)
{
    struct class_146316ec0 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = (struct class_146316ec0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146316ec0;
        v1->f0x8_32 = a3;
    }
    v2 = a1->f0x8c_32;
    if (v2 != a1->f0x88_32) {
        v3 = v2;
    } else {
        sub_142260d20((void *)a1 + 136, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x8c_32;
    }
    v4 = (void *)a1->f0x90_64;
    a1->f0x8c_32 = v3 + 1;
    v5 = v4 + ((uint64_t)(uint32_t)v3 << 4);
    *(ptr_u *)v5 = a2;
    *(ptr_u *)(v5 + 8) = v1;
    return;
}
