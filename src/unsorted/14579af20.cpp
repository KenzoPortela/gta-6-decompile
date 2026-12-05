#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579af20.h"
#include "unsorted/1412380e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_1463d3880 *class_1463d3880::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463d3880::dtor()
{
    this->vt = ((struct class_1463d3880_vtbl *)((void *)&g_1463d3880));
    sub_1457b46c0(((struct s_141238120_0 *)(((char *)((void *)this)) + 16))); return;
}
