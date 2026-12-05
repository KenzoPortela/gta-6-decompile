#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb1fe0.h"
#include "unsorted/140be8100.h"
#include "unsorted/144d9a260.h"

struct class_146530510 *class_146530510::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
