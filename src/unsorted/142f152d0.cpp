#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f152d0.h"
#include "unsorted/1408e8ae0.h"
#include "unsorted/144f97130.h"

struct class_14639d600 *class_14639d600::vf45()
{
    struct class_14639d600 *v1;

    v1 = (struct class_14639d600 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_64 = this->f0x8_64;
        v1->vt = ((struct class_14639d600_vtbl *)((void *)&g_14639d600));
        v1->f0x10_64 = this->f0x10_64;
        v1->f0x18_8 = this->f0x18_8;
    }
    return v1;
}
