#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fcd5f0.h"
#include "unsorted/1400f0070.h"
#include "unsorted/142893900.h"
#include "unsorted/142fcd1c0.h"
#include "unsorted/144d9a260.h"

struct class_1465a3d08 *class_1465a3d08::deleting_dtor(uint64_t a2)
{
    struct s_142fcd5f0_32 *v1;
    uint32_t v2;

    this->vt = (void *)&g_1465a3d08;
    v1 = (struct s_142fcd5f0_32 *)this->f0xb0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(this, 184);
    }
    return this;
}
