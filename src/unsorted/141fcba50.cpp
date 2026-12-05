#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcba50.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018bd0.h"
#include "unsorted/140018ce0.h"

struct class_14633aac0 *class_14633aac0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}
