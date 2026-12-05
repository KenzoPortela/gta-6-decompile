#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141975030.h"
#include "unsorted/140ce8180.h"
#include "unsorted/1417f8b10.h"
#include "unsorted/141974120.h"
#include "unsorted/144d9a260.h"

struct class_1463fecd0 *class_1463fecd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463fecd0::dtor()
{
    this->vt = ((struct class_1463fecd0_vtbl *)((void *)&g_1463fecd0));
    sub_140ce8180(((struct s_140ce7fb0_0 *)(((char *)((void *)this)) + 8))); return;
}
