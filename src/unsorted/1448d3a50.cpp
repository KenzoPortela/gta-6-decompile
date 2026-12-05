#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d3a50.h"
#include "unsorted/1448b8e60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

void sub_1448d3a50(void)
{
    struct class_146693588 *v1;

    v1 = (struct class_146693588 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_146693588_vtbl *)((void *)&g_146693588));
        v1->f0x8_64 = (uint64_t)&g_14671df48;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return;
}

void sub_1448d3a90(uint64_t a1, struct class_146693588 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146693588_vtbl *)((void *)&g_146693588));
        a2->f0x8_64 = (uint64_t)&g_14671df48;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_146693588 *class_146693588::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693588_vtbl *)((void *)&g_146693588));
    this->f0x8_64 = (uint64_t)&g_14671df48;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
