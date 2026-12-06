#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587ae60.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141dec320.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14587aeb0.h"

struct class_146527930 *class_146527930::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_146527930;
    sub_14587aeb0((void *)this + 16);
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 208);
    }
    return this;
}
