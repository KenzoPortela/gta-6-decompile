#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14585ebd0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140e6db00.h"
#include "unsorted/1410c9e20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14571bc60.h"
#include "unsorted/14585ec40.h"

struct class_1466d3390 *class_1466d3390::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 32);
    }
    return this;
}

void class_1466d3390::dtor()
{
    struct s_14585ec40_1 *v1;

    this->vt = (void *)&g_1466d3390;
    v1 = (struct s_14585ec40_1 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14585ec40(*(uint64_u *)&g_14a945380, v1);
        this->f0x10_64 = 0;
    }
    return;
}
