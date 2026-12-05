#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f3220.h"
#include "unsorted/140001000.h"
#include "unsorted/140daa8f0.h"
#include "unsorted/141b3a9e0.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"

void class_146309be0::vf5()
{
    struct s_1457f3240_0 *v1;

    v1 = (struct s_1457f3240_0 *)sub_144ee7630();
    sub_1457f3240(v1, this->f0x10_32); return;
}

void sub_1457f3240(struct s_1457f3240_0 *a1, uint32_t a2)
{
    struct s_1457f3240_32 *v1;
    uint32_t v2;
    struct s_1450cb0e0_0 *v3;
    void *v4;
    uint64_t v5;
    uint64_t local_20;

    v1 = (struct s_1457f3240_32 *)sub_141b3a9e0(a2);
    if (v1 == NULL) {
        return;
    }
    local_20 = (uint64_t)v1;
    sub_1450caf90(v1, &local_20);
    v2 = a1->f0x27c_32;
    v3 = (struct s_1450cb0e0_0 *)local_20;
    if (v2 != 0) {
        v4 = (void *)a1->f0x280_64;
        v5 = 0;
        do {
            if (*(uint64_u *)(((char *)(v4)) + v5) == (uint64_t)v3) {
                VCALL(v1, 0)(v1, 1, v5);
                sub_140daaa10(a1);
                v3 = (struct s_1450cb0e0_0 *)local_20;
                goto L_b5;
            }
            v5 = v5 + 8;
        } while ((uint64_t)v2 << 3 != v5);
    }
L_b5:
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_20);
    }
    return;
}
