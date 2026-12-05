#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a950.h"
#include "unsorted/1400054d0.h"
#include "unsorted/144d9a260.h"

struct class_14671ce10 *class_14671ce10::deleting_dtor(uint32_t a2)
{
    class_14671ce10__dtor(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
