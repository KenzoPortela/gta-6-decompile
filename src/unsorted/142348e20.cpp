#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142348e20.h"
#include "unsorted/14102d7c0.h"
#include "unsorted/142348b80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14586f380.h"

struct class_1461b42b0 *class_1461b42b0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b4740 *)((struct class_1461b4740 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
