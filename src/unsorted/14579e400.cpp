#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579e400.h"
#include "unsorted/144603f50.h"
#include "unsorted/144603f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e430.h"

struct class_146645bc8 *class_146645bc8::deleting_dtor(uint32_t a2)
{
    ((struct class_146645b58 *)((struct class_146645b58 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
