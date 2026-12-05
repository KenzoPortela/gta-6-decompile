#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207c0c0.h"
#include "unsorted/140040580.h"
#include "unsorted/14013c6e0.h"
#include "unsorted/1402ad250.h"

void class_14652c9b8::sub_14207c0c0()
{
    struct s_14207c0c0_32 *v1;
    uint32_t v2, v3;
    struct s_14207c0c0_33 *v4;
    uint64_t v5;
    uint8_t v6;

    v1 = ((struct s_14207c0c0_32 *)(*(ptr_u *)&g_149283b60));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x70_32;
    v4 = (struct s_14207c0c0_33 *)v1->f0x8_64;
    v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    for (; v4->f0x0_32 != v3; v4 = ((struct s_14207c0c0_33 *)((uint64_t)v4 + 24)), v5 = v5 - 24) {
        if (v5 == 24) {
            return;
        }
    }
    sub_1402aee20(this, ((struct s_140007de0_32 *)(v4->f0x10_64)));
    if (*(uint64_u *)&g_149283b68 == 0) {
        v6 = 0;
    } else {
        v6 = v4->f0x8_8;
    }
    this->f0x188_8 = v6;
    return;
}
