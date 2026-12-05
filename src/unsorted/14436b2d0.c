#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14436b2d0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"

int32_t sub_14436b2d0(void *a1, void *a2)
{
    uint64_t v1;
    struct class_1463d1380 *v2;

    v1 = *(uint64_u *)a1;
    if (*(uint32_u *)(VCALL(a2, 16)(a2)   + 96) == 13) {
        v2 = *(ptr_u *)&g_14ab7ef10;
        v2->vt->vf4__purecall(v2, v1, a2);
    }
    return 0;
}
