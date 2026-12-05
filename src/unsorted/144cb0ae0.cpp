#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb0ae0.h"
#include "unsorted/144cb0b50.h"
#include "unsorted/144d9a260.h"

void sub_144cb0ae0(void)
{
    struct class_14671ecc8 *v1;

    v1 = (struct class_14671ecc8 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671ecc8 *)(v1))->ctor();
    }
    return;
}

void sub_144cb0b10(uint64_t a1, struct class_14671ecc8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671ecc8 *)(a2))->ctor(); return;
}

struct class_14671ecc8 *class_14671ecc8::ctor()
{
    ((struct class_14671ec28 *)((struct class_14671ec28 *)this))->ctor();
    this->vt = ((struct class_14671ecc8_vtbl *)((void *)&g_14671ecc8));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
