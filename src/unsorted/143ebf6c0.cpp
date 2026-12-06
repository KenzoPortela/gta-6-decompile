#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ebf6c0.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/143eba510.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145dc3c90.h"

struct class_14655da28 *class_14655da28::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14655da28;
    sub_145dc3c90();
    sub_1428d5060(&g_1498fa1a8, this);
    if (a2 != 0) {
        sub_144d9c130(this, 56);
    }
    return this;
}
