#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579bdb0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1418279a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e940.h"

struct class_14647cfd0 *class_14647cfd0::deleting_dtor(uint32_t a2)
{
    ((struct class_14647cf90 *)((struct class_14647cf90 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
