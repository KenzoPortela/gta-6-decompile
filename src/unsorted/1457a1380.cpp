#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1380.h"
#include "unsorted/1431c2b90.h"

uint64_t class_1463d3710::dtor()
{
    void *v1;

    this->vt = ((struct class_1463d3710_vtbl *)((void *)&g_1463d3710));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        return VCALL(v1, 0)(v1, 1);
    }
    return (uint64_t)&g_1463d3710;
}
