#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1e9f0.h"
#include "unsorted/142c1e930.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458aab90.h"

void sub_142c1e9f0(void)
{
    struct class_14634a5b0 *v1;

    v1 = (struct class_14634a5b0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14634a5b0 *)(v1))->ctor();
    }
    return;
}

void sub_142c1ea20(uint64_t a1, struct class_14634a5b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a5b0 *)(a2))->ctor(); return;
}

struct class_14634a5b0 *class_14634a5b0::ctor()
{
    ((struct class_14634a530 *)((struct class_14634a530 *)this))->ctor();
    this->vt = ((struct class_14634a5b0_vtbl *)((void *)&g_14634a5b0));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f80000000000000;
    return this;
}
