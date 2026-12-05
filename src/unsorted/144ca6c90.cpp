#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca6c90.h"
#include "unsorted/1431344e0.h"
#include "unsorted/144d9a260.h"

void sub_144ca6c90(void)
{
    struct class_14671cde0 *v1;

    v1 = (struct class_14671cde0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14671cde0 *)(v1))->ctor();
    }
    return;
}

void sub_144ca6cc0(uint64_t a1, struct class_14671cde0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cde0 *)(a2))->ctor(); return;
}

struct class_14671cde0 *class_14671cde0::ctor()
{
    this->vt = ((struct class_14671cde0_vtbl *)((void *)&g_14671cde0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
