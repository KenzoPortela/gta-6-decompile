#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c0d70.h"
#include "unsorted/140063820.h"
#include "unsorted/140bf8e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea6770.h"

struct class_1465f6810 *class_1465f6810::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1465f6810;
    ((struct class_146719690 *)((struct class_146719690 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 224);
    }
    return this;
}
