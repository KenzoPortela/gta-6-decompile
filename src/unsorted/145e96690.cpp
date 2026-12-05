#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e96690.h"
#include "unsorted/140001000.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/14167c420.h"
#include "unsorted/144c6b730.h"
#include "unsorted/144c6c090.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14503f7e0.h"

void class_146712660::vf16()
{
    struct s_145e96690_33 *v1;
    struct s_145e96690_34 *v2;
    uint32_t v3;

    this->f0xd1_8 = 0;
    if (*(uint32_u *)(this->f0x8_64 + 72) != 0) {
        return;
    }
    v1 = (struct s_145e96690_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145e96690_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x38_32;
        if ((uint8_t)sub_14096afb0(v3, v2->f0x544_32, 1) == 0) {
            if (((v3 & 0x200) | (v2->f0x10_32 & 0x200000)) == 0) {
                sub_14167c8c0(((struct s_1403c4850_0 *)(((char *)((void *)v2)) + 1232)), 0);
                v2->f0x5f8_32 = 0xffffffff;
            }
        }
    }
    return;
}
