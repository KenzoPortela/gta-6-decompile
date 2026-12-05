#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209e200.h"
#include "unsorted/140008d70.h"
#include "unsorted/140013790.h"
#include "unsorted/144da6330.h"

struct class_146209118 *class_146209118::ctor_12()
{
    this->ctor_14();
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    if (this->f0x18_16 < 103) {
        __trap("bp");
    }
    return this;
}
