#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a6dc0.h"
#include "unsorted/1416aaf60.h"
#include "unsorted/142ae9fe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ec2300.h"

struct class_14632bad0 *class_14632bad0::deleting_dtor(uint64_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_14632bad0_vtbl *)((void *)&g_14632bad0));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        sub_145ec2300(((void *)(this->f0x10_64)), v1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
