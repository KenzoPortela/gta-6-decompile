#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cce50.h"
#include "unsorted/140669c40.h"
#include "unsorted/1411cf130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/1457988c0.h"

void sub_1422cce50(struct s_1422cce50_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) - 8;
    a1->f0x150_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a1->f0x160_64)));
    ((struct class_14630f060 *)((struct class_14630f060 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
