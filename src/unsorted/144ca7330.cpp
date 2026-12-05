#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca7330.h"
#include "unsorted/1448bf210.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a1470.h"

void sub_144ca7330(void)
{
    struct class_14671e008 *v1;

    v1 = (struct class_14671e008 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_14671e008_vtbl *)((void *)&g_14671e008));
        v1->f0x8_64 = (uint64_t)&g_14671dfe8;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return;
}

void sub_144ca7370(uint64_t a1, struct class_14671e008 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14671e008_vtbl *)((void *)&g_14671e008));
        a2->f0x8_64 = (uint64_t)&g_14671dfe8;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_14671e008 *class_14671e008::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671e008_vtbl *)((void *)&g_14671e008));
    this->f0x8_64 = (uint64_t)&g_14671dfe8;
    sub_1457a1470(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
