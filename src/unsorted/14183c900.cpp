#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14183c900.h"
#include "unsorted/144d9a260.h"

void sub_14183c900(void)
{
    struct class_14639f170 *v1;

    v1 = (struct class_14639f170 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14639f170 *)(v1))->ctor();
    }
    return;
}

struct class_14639f170 *class_14639f170::ctor()
{
    this->vt = ((struct class_14639f170_vtbl *)((void *)&g_14639f170));
    this->f0x8_64 = 0;
    return this;
}
