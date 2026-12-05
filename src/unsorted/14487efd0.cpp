#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14487efd0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140486590.h"
#include "unsorted/14487ee40.h"
#include "unsorted/144d9a260.h"

struct class_146688da0 *class_146688da0::deleting_dtor(uint32_t a2)
{
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
