#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a0c0.h"
#include "unsorted/142c1df60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e940.h"

struct class_14634a6d8 *class_14634a6d8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
