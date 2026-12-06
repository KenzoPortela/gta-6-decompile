#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441d3c70.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/1441ce210.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145df01c0.h"

struct class_1465b59f8 *class_1465b59f8::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1465b59f8;
    sub_145df0230();
    sub_1428d5060(&g_149a62538, this);
    if (a2 != 0) {
        sub_144d9c130(this, 56);
    }
    return this;
}
