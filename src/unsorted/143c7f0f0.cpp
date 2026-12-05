#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c7f0f0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018ce0.h"
#include "unsorted/140018d40.h"

struct class_14653d610 *class_14653d610::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}
