#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583c020.h"
#include "unsorted/142f19360.h"
#include "unsorted/144d9a260.h"

void sub_14583c020(void)
{
    struct class_14639f0c0 *v1;

    v1 = (struct class_14639f0c0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14639f0c0 *)(v1))->ctor_2();
    }
    return;
}

struct class_14639f0c0 *class_14639f0c0::ctor_2()
{
    this->vt = ((struct class_14639f0c0_vtbl *)((void *)&g_14639f0c0));
    this->f0x8_32 = 0;
    this->f0xc_8 = 1;
    return this;
}
