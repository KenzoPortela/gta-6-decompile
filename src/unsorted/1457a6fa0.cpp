#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a6fa0.h"
#include "unsorted/141b4b560.h"
#include "unsorted/1420aa6b0.h"
#include "unsorted/143e52a30.h"
#include "unsorted/144d9a260.h"

struct class_14659db50 *class_14659db50::deleting_dtor(uint64_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_14659db50_vtbl *)((void *)&g_14659db50));
    v1 = this->f0x2a_16;
    if (v1 != 0) {
        sub_141b4b560(((void *)(this->f0x20_64)), v1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
