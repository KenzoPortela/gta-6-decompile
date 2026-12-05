#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dc3eb0.h"
#include "unsorted/140301370.h"
#include "unsorted/140301390.h"
#include "unsorted/1403013f0.h"
#include "unsorted/14042de80.h"
#include "unsorted/141897770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14591d970.h"

struct class_14655dbb0 *class_14655dbb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655dbb0_vtbl *)((void *)&g_14655dbb0));
    ((struct class_14654d5a0 *)((struct class_14654d5a0 *)((uint64_t)this + 8432)))->dtor();
    sub_1403013f0(((struct s_1403013f0_0 *)(((char *)((void *)this)) + 296)));
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
