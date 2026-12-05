#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e75460.h"
#include "unsorted/14197ff20.h"
#include "unsorted/14197ff70.h"
#include "unsorted/14487a190.h"
#include "unsorted/144d9a260.h"

struct class_146689c00 *class_146689c00::deleting_dtor(uint32_t a2)
{
    ((struct class_146686de0 *)((struct class_146686de0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
