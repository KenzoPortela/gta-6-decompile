#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422631d0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/14031fc50.h"
#include "unsorted/142319f70.h"

struct class_1461adfd0 *class_1461adfd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
