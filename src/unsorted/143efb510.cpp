#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143efb510.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1406c0420.h"

struct class_146560770 *class_146560770::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
