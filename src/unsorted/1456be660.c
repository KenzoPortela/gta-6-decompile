#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456be660.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/141cc5230.h"
#include "unsorted/1451889f0.h"

void sub_1456be660(struct s_1456be660_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct class_14663bde0 *v3;
    struct s_145189ef0_0 *v4;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        v3->vt->vf12__purecall(v3, v1); return;
    }
    do {
        v4 = *(ptr_u *)(v1 + (v2 << 3) - 8);
        if (v4 != NULL) {
            sub_145189ef0(v4);
        }
        v2 = v2 - 1;
    } while (v2 != 0);
    v1 = (void *)a1->f0x0_64;
    v3 = *(ptr_u *)&g_14abcc310;
    v3->vt->vf12__purecall(v3, v1); return;
}
