#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144617ae0.h"
#include "unsorted/14066ecb0.h"
#include "unsorted/1416ab230.h"
#include "unsorted/144212980.h"
#include "unsorted/144d9a260.h"

struct class_146641640 *class_146641640::deleting_dtor(uint32_t a2)
{
    ((struct class_146641560 *)((struct class_146641560 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
