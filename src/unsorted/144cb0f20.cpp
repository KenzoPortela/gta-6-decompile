#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb0f20.h"
#include "unsorted/144cb0ae0.h"
#include "unsorted/144cb0b50.h"
#include "unsorted/144d9a260.h"

void sub_144cb0f20(void)
{
    struct class_14671ec48 *v1;

    v1 = (struct class_14671ec48 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671ec48 *)(v1))->ctor();
    }
    return;
}

void sub_144cb0f50(uint64_t a1, struct class_14671ec48 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671ec48 *)(a2))->ctor(); return;
}

struct class_14671ec48 *class_14671ec48::ctor()
{
    ((struct class_14671ec28 *)((struct class_14671ec28 *)this))->ctor();
    this->vt = ((struct class_14671ec48_vtbl *)((void *)&g_14671ec48));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
