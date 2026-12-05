#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142115fa0.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/14072cfb0.h"
#include "unsorted/1407630a0.h"
#include "unsorted/144d9a260.h"

struct class_14667cf40 *class_14667cf40::deleting_dtor(uint32_t a2)
{
    ((struct class_14667aee0 *)((struct class_14667aee0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
