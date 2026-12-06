#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424daaf0.h"
#include "unsorted/140beb990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452d56f0.h"

struct class_1463cd090 *class_1463cd090::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1463cd090;
    sub_140bebbc0(this);
    sub_1452d56f0((void *)this + 96);
    if (a2 != 0) {
        sub_144d9c130(this, 112);
    }
    return this;
}
