#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e85ee0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1407f2800.h"
#include "unsorted/141ad0730.h"
#include "unsorted/141e014a0.h"

void class_1466a19b0::vf1(uint16_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct class_1466a19e0 *v3;

    v1 = a5;
    v2 = a6;
    v3 = (struct class_1466a19e0 *)sub_1407f2880(40);
    if (v3 != NULL) {
        v3->f0x8_64 = (uint64_t)this;
        v3->f0x10_16 = a2;
        v3->f0x18_32 = as_u32(a4);
        v3->f0x1c_32 = v1;
        v3->f0x20_32 = v2;
        v3->f0x24_32 = as_u32(a3);
        v3->vt = ((struct class_1466a19e0_vtbl *)((void *)&g_1466a19e0));
    }
    return;
}

struct class_1466a19e0 *class_1466a19e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a19e0_vtbl *)((void *)&g_1466a19e0));
    if (a2 != 0) {
        sub_1404c30c0(this, 40);
    }
    return this;
}
