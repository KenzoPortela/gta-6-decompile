#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db6570.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1409487d0.h"
#include "unsorted/1416278f0.h"
#include "unsorted/141ff3d40.h"
#include "unsorted/144d9a260.h"

struct class_14637af90 *class_14637af90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14637af90_vtbl *)((void *)&g_14637af90));
    sub_141ff3d40(this);
    sub_140948c20(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 32)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
