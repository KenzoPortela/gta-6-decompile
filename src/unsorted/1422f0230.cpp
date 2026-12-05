#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f0230.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1413e2280.h"
#include "unsorted/1422f0200.h"

struct class_1461aef30 *class_1461aef30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
