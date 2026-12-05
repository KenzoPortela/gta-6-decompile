#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a42390.h"
#include "unsorted/140669c40.h"
#include "unsorted/141fbd630.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

void sub_142a42390(uint64_t a1, struct s_142a423a0_0 *a2)
{
    sub_142a423a0(a2); return;
}

void sub_142a423a0(struct s_142a423a0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x1e8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x1f0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_146310470 *)((struct class_146310470 *)a1))->dtor(); return;
}

void sub_142a423f0(void *a1, uint32_t a2)
{
    ((struct class_1463112e0 *)((struct class_1463112e0 *)((uint64_t)a1 - 40)))->deleting_dtor(a2); return;
}

struct class_1463112e0 *class_1463112e0::deleting_dtor(uint32_t a2)
{
    sub_142a423a0(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
