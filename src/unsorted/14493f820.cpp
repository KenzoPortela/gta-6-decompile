#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14493f820.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140a61530.h"
#include "unsorted/142130220.h"

void class_14669b390::vf2()
{
    struct class_14669b390 *v1;

    v1 = (struct class_14669b390 *)sub_1407f2880(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_14669b390_vtbl *)((void *)&g_14669b390));
        *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
    }
    return;
}
