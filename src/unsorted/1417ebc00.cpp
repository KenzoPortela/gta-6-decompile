#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417ebc00.h"
#include "unsorted/140013790.h"
#include "unsorted/140018ce0.h"
#include "unsorted/144faf710.h"

struct class_146529320 *class_146529320::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146529320_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}
