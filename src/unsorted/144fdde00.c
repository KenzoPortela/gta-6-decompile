#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fdde00.h"
#include "unsorted/14012c410.h"
#include "unsorted/141ba6780.h"
#include "unsorted/142b08d60.h"

void sub_144fdde00(void)
{
    uint32_t v1, v2, v5;
    struct class_146324b70 *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14ab5d5b0;
    *(uint32_u *)&g_14ab5d5b0 = v1 + 1;
    if (v1 > 108) {
        return;
    }
    v2 = v1;
    do {
        v3 = *(ptr_u *)(g_14ab5d248 + ((uint64_t)v2 << 3));
        if (v3 == NULL) goto continue_b5;
        v4 = (uint64_t)v3->vt->vf1;
        if (v4 != (uint64_t)class_146324b70__vf1) {
            ((fn_t)v4)(v3);
        } else {
            class_146324b70__vf1(v3);
        }
    continue_b5:
        v5 = *(uint32_u *)&g_14ab5d5b0;
        *(uint32_u *)&g_14ab5d5b0 = v5 + 1;
        v2 = v5;
    } while (v2 < 109);
    return;
}
