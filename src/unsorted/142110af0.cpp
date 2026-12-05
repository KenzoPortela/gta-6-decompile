#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142110af0.h"
#include "unsorted/140018ce0.h"
#include "unsorted/140062d70.h"
#include "unsorted/144ea3070.h"

struct class_146679070 *class_146679070::deleting_dtor(uint32_t a2)
{
    this->f0x30_64 = 16;
    ((struct class_146675860 *)((struct class_146675860 *)this))->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}
