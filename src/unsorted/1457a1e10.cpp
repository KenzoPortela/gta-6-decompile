#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1e10.h"
#include "unsorted/1448b8e60.h"
#include "unsorted/144ca7f30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14671df08 *class_14671df08::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671df08_vtbl *)((void *)&g_14671df08));
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
