#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f16010.h"
#include "unsorted/1412d0070.h"
#include "unsorted/14159d9e0.h"
#include "unsorted/141907800.h"
#include "unsorted/142f13e70.h"
#include "unsorted/144f97130.h"

void class_14639c840::vf4()
{
    struct class_14639c840 *v1;

    v1 = (struct class_14639c840 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639b610 *)((struct class_14639b610 *)v1))->ctor_2(((void *)(this->f0x8_64)));
        v1->vt = ((struct class_14639c840_vtbl *)((void *)&g_14639c840));
        v1->f0x10_32 = this->f0x10_32;
    }
    return;
}
