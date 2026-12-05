#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb2010.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1414eb7e0.h"
#include "unsorted/1426c54e0.h"
#include "unsorted/1426e38e0.h"

void sub_143bb2010(struct s_143bb2010_0 *a1, void *a2)
{
    struct class_14620b310 *v1;
    uint64_t v2;

    v1 = (struct class_14620b310 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14620b310 *)(v1))->ctor(((struct s_14003d350_38 *)(*(uint64_u *)a2)));
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
