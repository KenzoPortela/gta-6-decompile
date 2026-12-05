#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db1f10.h"
#include "unsorted/140bc5c60.h"
#include "unsorted/141df4b00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459cc760.h"

struct class_14654d080 *class_14654d080::deleting_dtor(uint32_t a2)
{
    ((struct class_14654da30 *)((struct class_14654da30 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
