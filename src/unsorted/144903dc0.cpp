#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144903dc0.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1448dc080.h"

struct class_14669d880 *class_14669d880::deleting_dtor(uint32_t a2)
{
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 464);
    }
    return this;
}
