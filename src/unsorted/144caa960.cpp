#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caa960.h"
#include "unsorted/1419181c0.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/143152ea0.h"
#include "unsorted/144d9a260.h"

void sub_144caa960(void)
{
    struct class_14671ddb0 *v1;

    v1 = (struct class_14671ddb0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->vt = ((struct class_14671ddb0_vtbl *)((void *)&g_14671ddb0));
        v1->f0x10_64 = (uint64_t)&g_146720420;
        v1->f0x18_32 = 0;
    }
    return;
}

void sub_144caa9b0(uint64_t a1, struct class_14671ddb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
        a2->vt = ((struct class_14671ddb0_vtbl *)((void *)&g_14671ddb0));
        a2->f0x10_64 = (uint64_t)&g_146720420;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_14671ddb0 *class_14671ddb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671ddb0_vtbl *)((void *)&g_14671ddb0));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
