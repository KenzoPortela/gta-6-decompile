#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c8d9a0.h"
#include "unsorted/142969ad0.h"
#include "unsorted/142ca7d80.h"
#include "unsorted/144d9a260.h"

struct class_14634d170 *class_14634d170::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
