#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440967d0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144090350.h"
#include "unsorted/144d9a260.h"

void sub_1440967d0(void)
{
    struct class_1465a3860 *v1;

    v1 = (struct class_1465a3860 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465a3860_vtbl *)((void *)&g_1465a3800));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
        v1->vt = ((struct class_1465a3860_vtbl *)((void *)&g_1465a3860));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return;
}

void sub_144096830(uint64_t a1, struct class_1465a3860 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a3860_vtbl *)((void *)&g_1465a3800));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0);
        a2->vt = ((struct class_1465a3860_vtbl *)((void *)&g_1465a3860));
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}

struct class_1465a3860 *class_1465a3860::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465a3860_vtbl *)((void *)&g_1465a3860));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->vt = ((struct class_1465a3860_vtbl *)((void *)&g_1465a3800));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
