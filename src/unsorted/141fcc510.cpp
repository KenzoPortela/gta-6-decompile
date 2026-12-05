#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcc510.h"
#include "unsorted/14019a000.h"
#include "unsorted/1409770c0.h"
#include "unsorted/140c18b60.h"
#include "unsorted/144d9a260.h"

struct class_14651fd50 *class_14651fd50::vf0(uint32_t a2)
{
    this->vt = ((struct class_14651fd50_vtbl *)((void *)&g_14651fd50));
    sub_140c18b60(this->f0x38_32);
    ((struct class_14655e4e0 *)((struct class_14655e4e0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
