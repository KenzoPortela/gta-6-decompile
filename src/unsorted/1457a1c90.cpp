#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1c90.h"
#include "unsorted/140ef6330.h"
#include "unsorted/141834350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a2150.h"

struct class_146641fa0 *class_146641fa0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146641fa0_vtbl *)((void *)&g_146641fa0));
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)this + 24)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
