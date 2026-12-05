#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba6750.h"
#include "unsorted/14019a000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e2a0d0.h"

struct class_14668c330 *class_14668c330::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668c330_vtbl *)((void *)&g_14668c330));
    sub_144e2aa90(((char *)((void *)this)) + 32);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
