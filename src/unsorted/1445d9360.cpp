#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445d9360.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1404332f0.h"
#include "unsorted/1415345a0.h"
#include "unsorted/141534680.h"

void sub_1445d9360(void *a1, uint32_t a2)
{
    ((struct class_14663bd40 *)((struct class_14663bd40 *)((uint64_t)a1 - 24)))->deleting_dtor(a2); return;
}

void sub_1445d9370(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) - 24;
    VCALL(v1, 1)(v1); return;
}

int8_t sub_1445d9380(struct s_1445d9380_0 *a1)
{
    sub_1404333d0(((struct s_1401851d0_1 *)(a1->f0x30_64)));
    if ((a1->f0x9_8 & 1) != 0) {
        a1->f0x9_8 = 0;
        a1->f0x8_8 = 0;
    }
    sub_1404333e0(((struct class_14663bd90 *)(((char *)((void *)a1)) + 16)));
    return 1;
}

struct class_14663bd40 *class_14663bd40::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}
