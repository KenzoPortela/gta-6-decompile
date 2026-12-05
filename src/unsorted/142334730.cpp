#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142334730.h"
#include "unsorted/142334520.h"
#include "unsorted/144d9a260.h"

struct class_1461b8f10 *class_1461b8f10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
