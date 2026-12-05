#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145821310.h"
#include "unsorted/141223280.h"
#include "unsorted/141223310.h"
#include "unsorted/144396de0.h"
#include "unsorted/144396df0.h"
#include "unsorted/144d9a260.h"

void sub_145821310(void)
{
    struct class_1465ecca0 *v1;

    v1 = (struct class_1465ecca0 *)sub_144d9c160(224);
    if (v1 != NULL) {
        ((struct class_1465ecca0 *)(v1))->ctor();
    }
    return;
}

struct class_1465ecca0 *class_1465ecca0::ctor()
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->ctor();
    this->vt = ((struct class_1465ecca0_vtbl *)((void *)&g_1465ecca0));
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    return this;
}
