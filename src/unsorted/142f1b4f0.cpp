#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1b4f0.h"
#include "unsorted/1412d0070.h"
#include "unsorted/144d9a260.h"

void sub_142f1b4f0(void)
{
    struct class_14639ee50 *v1;

    v1 = (struct class_14639ee50 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14639ee50 *)(v1))->ctor_2();
    }
    return;
}

void sub_142f1b520(uint64_t a1, struct class_14639ee50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639ee50 *)(a2))->ctor_2(); return;
}

struct class_14639ee50 *class_14639ee50::ctor_2()
{
    this->vt = ((struct class_14639ee50_vtbl *)((void *)&g_14639ee50));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
