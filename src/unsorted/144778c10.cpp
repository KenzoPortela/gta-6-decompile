#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144778c10.h"
#include "unsorted/140018ce0.h"
#include "unsorted/140062d70.h"
#include "unsorted/144ea3070.h"

struct class_1466797c0 *class_1466797c0::deleting_dtor(uint32_t a2)
{
    this->f0x28_64 = 23;
    ((struct class_146675860 *)((struct class_146675860 *)this))->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}
