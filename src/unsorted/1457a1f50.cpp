#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1f50.h"
#include "unsorted/1448bf210.h"
#include "unsorted/144ca7830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a1470.h"

struct class_14671dfe8 *class_14671dfe8::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14671dfe8;
    sub_1457a1470((void *)this + 8);
    if (a2 != 0) {
        sub_144d9c130(this, 24);
    }
    return this;
}
