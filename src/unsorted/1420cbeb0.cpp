#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cbeb0.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140093420.h"
#include "unsorted/1401883f0.h"
#include "unsorted/1401b3540.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc99c0.h"

struct class_1465e6b60 *class_1465e6b60::deleting_dtor(uint32_t a2)
{
    struct s_1420cbeb0_32 *v1;
    uint32_t v2, v4;
    struct s_1420cbeb0_33 *v3;

    this->vt = (void *)&g_1465e6b60;
    v1 = (struct s_1420cbeb0_32 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1420cbeb0_33 *)this->f0x20_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    this->vt = (void *)&g_146209118;
    sub_144faf870(this);
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(&g_149aafaa0, this) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), this);
        } else {
            sub_144eca860(&g_149aafaa0, this);
        }
    }
    return this;
}
