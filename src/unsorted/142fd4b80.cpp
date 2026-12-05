#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fd4b80.h"
#include "unsorted/140c757a0.h"
#include "unsorted/142fd4b10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145965f40.h"

struct class_1463b6740 *class_1463b6740::deleting_dtor(uint32_t a2)
{
    ((struct class_1463b0720 *)((struct class_1463b0720 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
