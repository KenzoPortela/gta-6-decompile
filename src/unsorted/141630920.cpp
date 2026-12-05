#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141630920.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141187270.h"
#include "unsorted/141630970.h"

void sub_141630920(struct s_141630920_0 *a1, void *a2, void *a3)
{
    struct class_14620c0a0 *v1;
    uint64_t v2;

    v1 = (struct class_14620c0a0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14620c0a0 *)(v1))->ctor(((struct s_140051d40_34 *)(*(uint64_u *)a2)), *(uint8_t *)a3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
