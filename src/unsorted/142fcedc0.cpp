#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fcedc0.h"
#include "unsorted/14107c230.h"
#include "unsorted/141fedab0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145966760.h"

struct class_1463b68a0 *class_1463b68a0::deleting_dtor(uint32_t a2)
{
    ((struct class_1463b4560 *)((struct class_1463b4560 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
