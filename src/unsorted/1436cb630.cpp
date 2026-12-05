#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436cb630.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_1436cb630(void)
{
    struct class_146625b40 *v1;

    v1 = (struct class_146625b40 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_146625b40_vtbl *)((void *)&g_146625b40));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
    }
    return;
}

void sub_1436cb670(uint64_t a1, struct class_146625b40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_146625b40_vtbl *)((void *)&g_146625b40));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0); return;
}

int8_t class_146625b40__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xae7767e7) | (a2 == 0x1884c574);
}

void *class_146625b40__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1884c574;
    return a2;
}

struct class_146625b40 *class_146625b40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146625b40_vtbl *)((void *)&g_146625b40));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
