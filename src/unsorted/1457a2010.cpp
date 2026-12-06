#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a2010.h"
#include "unsorted/144ca7030.h"
#include "unsorted/144ca70d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457b4da0.h"

struct class_14671cd88 *class_14671cd88::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14671d6a8;
    sub_1457b52e0((void *)this + 8);
    if (a2 != 0) {
        sub_144d9c130(this, 32);
    }
    return this;
}
