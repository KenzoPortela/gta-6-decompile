#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445ffa30.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/144265980.h"
#include "unsorted/1445ffab0.h"
#include "unsorted/144d9a260.h"

void sub_1445ffa30(void)
{
    struct class_146650110 *v1;

    v1 = (struct class_146650110 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146650110 *)(v1))->ctor();
    }
    return;
}

void sub_1445ffa60(uint64_t a1, struct class_146650110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146650110 *)(a2))->ctor(); return;
}

struct class_146650110 *class_146650110::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146650110_vtbl *)((void *)&g_146650110));
    sub_1445ffab0(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 16)));
    sub_1445ffab0(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 28)));
    return this;
}
