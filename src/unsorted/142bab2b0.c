#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bab2b0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140052c00.h"
#include "unsorted/1403280a0.h"
#include "unsorted/141fca460.h"

void sub_142bab2b0(struct class_14633ba20 *a1, uint32_t a2)
{
    void *v1, *v4;
    struct s_1403280a0_0 *v2;
    struct s_142bab2b0_33 *v3;

    v1 = *(ptr_u *)a1->f0x8_64;
    v2 = (struct s_1403280a0_0 *)VCALL(v1, 20)(v1);
    v3 = *(ptr_u *)(a1->f0x18_64 + 128);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (void *)v3->f0x40_64;
    }
    if (v2 != v4 && v2 != NULL) {
        sub_141fca460(a1, v2, a2); return;
    }
    return;
}
