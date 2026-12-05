#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141787290.h"
#include "unsorted/1406ab800.h"
#include "unsorted/144d9a260.h"

struct class_1465a06b0 *class_1465a06b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465a06b0::dtor()
{
    this->vt = ((struct class_1465a06b0_vtbl *)((void *)&g_1465a06b0));
    return;
}
