#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14458c730.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"

void sub_14458c730(struct s_14458c730_0 *a1, uint32_t a2)
{
    struct class_14663bde0 *v1;
    uint64_t v2;

    sub_140eb2cf0(a1);
    v1 = *(ptr_u *)&g_14abcc310;
    v2 = v1->vt->vf10__purecall(v1, (uint64_t)(a2 + 1) << 2, 0);
    a1->f0x10_64 = v2;
    *(uint32_u *)v2 = a2;
    return;
}
