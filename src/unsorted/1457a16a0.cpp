#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a16a0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1436507e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_146483380 *class_146483380::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146483380_vtbl *)((void *)&g_146483380));
    sub_1457aa090(((struct s_1457aa090_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
