#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144353410.h"
#include "unsorted/141a38e10.h"
#include "unsorted/1443533b0.h"
#include "unsorted/144f97130.h"

void class_1465eb060::vf4()
{
    struct class_1465eb060 *v1;
    uint64_t v2;

    v1 = (struct class_1465eb060 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_1465eb060_vtbl *)((void *)&g_1465eb060));
        v2 = this->f0x16_64;
        v1->f0x10_64 = this->f0x10_64;
        v1->f0x16_64 = v2;
    }
    return;
}
