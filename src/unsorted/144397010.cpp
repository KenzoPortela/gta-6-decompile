#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144397010.h"
#include "unsorted/141223250.h"
#include "unsorted/141223280.h"
#include "unsorted/142effba0.h"
#include "unsorted/144396ae0.h"
#include "unsorted/144d9a260.h"

void class_1465ec970::dtor()
{
    struct s_144397010_32 *v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_1465ec970_vtbl *)((void *)&g_1465ec970));
    v1 = (struct s_144397010_32 *)this->f0x150_64;
    if (v1 != NULL) {
        v1->f0x14_32 = 0;
        v2 = v1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x4_32 = 0;
        v3 = v1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x144_32 = 0;
    v4 = this->f0x148_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x140_32 = 0;
    this->f0x148_64 = 0;
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->dtor(); return;
}
