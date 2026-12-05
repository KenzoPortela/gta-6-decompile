#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae5590.h"
#include "unsorted/1416a5980.h"
#include "unsorted/1416a59f0.h"
#include "unsorted/142ae5520.h"
#include "unsorted/144d9a260.h"

struct class_14632c930 *class_14632c930::deleting_dtor(uint32_t a2)
{
    ((struct class_146323eb0 *)((struct class_146323eb0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
