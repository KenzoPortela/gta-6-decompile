#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d1940.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1427d1900.h"
#include "unsorted/1427d1970.h"

struct class_1462f2660 *class_1462f2660::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
