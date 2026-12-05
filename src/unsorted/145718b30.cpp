#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145718b30.h"
#include "unsorted/140d7c210.h"
#include "unsorted/140deee40.h"
#include "unsorted/1440608c0.h"

struct class_14659e970 *class_14659e970::ctor(struct s_140d7d450_2 *a2)
{
    uint64_t v1;

    this->f0x8_64 = (uint64_t)a2;
    this->vt = ((struct class_14659e970_vtbl *)((void *)&g_14659e970));
    v1 = a2->f0x34_64;
    if (v1 != 0) {
        this->f0x10_64 = ((uint64_t)(sub_140deee40(((struct s_140077fc0_33 *)(v1)))));
    }
    return this;
}
