#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439c2220.h"
#include "unsorted/1401accf0.h"
#include "unsorted/140b2a550.h"
#include "unsorted/144d9a260.h"

struct class_146563490 *class_146563490::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
