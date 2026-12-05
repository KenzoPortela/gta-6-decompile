#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1fd0.h"
#include "unsorted/1407423b0.h"
#include "unsorted/144ca1ae0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9000.h"

struct class_14671a118 *class_14671a118::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671a118_vtbl *)((void *)&g_14671a118));
    ((struct class_146646640 *)((struct class_146646640 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
