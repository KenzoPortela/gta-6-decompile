#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1e50.h"
#include "unsorted/1448b8e60.h"
#include "unsorted/144ca7e10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14671df28 *class_14671df28::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14671df28;
    sub_1457b1760((void *)this + 8);
    if (a2 != 0) {
        sub_144d9c130(this, 24);
    }
    return this;
}
