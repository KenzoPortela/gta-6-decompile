#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144908550.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1448dbf30.h"

struct class_14669d700 *class_14669d700::deleting_dtor(uint32_t a2)
{
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 184);
    }
    return this;
}
