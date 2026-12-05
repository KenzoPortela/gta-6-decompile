#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145886780.h"
#include "unsorted/1425ca0c0.h"
#include "unsorted/1425ca1c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458867b0.h"

struct class_146202ff8 *class_146202ff8::deleting_dtor(uint32_t a2)
{
    ((struct class_146202f98 *)((struct class_146202f98 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
