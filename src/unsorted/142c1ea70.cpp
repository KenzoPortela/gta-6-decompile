#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1ea70.h"
#include "unsorted/142c1e930.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458aab90.h"

void sub_142c1ea70(void)
{
    struct class_14634a590 *v1;

    v1 = (struct class_14634a590 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14634a590 *)(v1))->ctor();
    }
    return;
}

void sub_142c1eaa0(uint64_t a1, struct class_14634a590 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a590 *)(a2))->ctor(); return;
}

struct class_14634a590 *class_14634a590::ctor()
{
    ((struct class_14634a530 *)((struct class_14634a530 *)this))->ctor();
    this->vt = ((struct class_14634a590_vtbl *)((void *)&g_14634a590));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
