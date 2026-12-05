#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437398a0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_1437398a0(void)
{
    struct class_1464ed370 *v1;

    v1 = (struct class_1464ed370 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1464ed370_vtbl *)((void *)&g_1464ed370));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16)), 0, 0);
        v1->f0x20_32 = 0;
    }
    return;
}

void sub_1437398f0(uint64_t a1, struct class_1464ed370 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1464ed370_vtbl *)((void *)&g_1464ed370));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 16)), 0, 0);
        a2->f0x20_32 = 0;
    }
    return;
}

struct class_1464ed370 *class_1464ed370::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1464ed370_vtbl *)((void *)&g_1464ed370));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
