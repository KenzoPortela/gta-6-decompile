#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ca400.h"
#include "unsorted/1414d4200.h"
#include "unsorted/144d9a260.h"

struct class_1465a47a0 *class_1465a47a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465a47a0_vtbl *)((void *)&g_1465a47a0));
    this->f0x30_64 = 5;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
