#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc6b50.h"
#include "unsorted/140001000.h"
#include "unsorted/140132370.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141743130.h"

void sub_145cc6b50(struct s_145cc6b50_0 *a1, void *a2, void *a3)
{
    struct class_14621d5c0 *v1;
    uint64_t v2;

    v1 = (struct class_14621d5c0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14621d5c0 *)(v1))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), *(uint32_u *)a3, 0, 0, 0xffffffff);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
