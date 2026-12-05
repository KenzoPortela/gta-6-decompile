#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b79d80.h"
#include "unsorted/14154fb00.h"
#include "unsorted/141e28260.h"
#include "unsorted/143b79680.h"
#include "unsorted/144d9a260.h"

struct class_14652d7a0 *class_14652d7a0::deleting_dtor(uint32_t a2)
{
    ((struct class_14652d710 *)((struct class_14652d710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
