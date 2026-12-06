#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f1a6e0.h"
#include "unsorted/140064f50.h"
#include "unsorted/140180fe0.h"
#include "unsorted/145f1a240.h"

void sub_145f1a6e0(struct s_145f1a6e0_0 *a1)
{
    uint64_t v1;
    struct class_14663bde0 *v2;

    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    if (a1->f0x10_64 >= 2) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14abcc310;
            v2->vt->vf12__purecall(v2, v1);
            a1->f0x0_64 = 0;
        }
        a1->f0x10_64 = 0;
    }
    a1->f0x8_64 = 0;
    return;
}
