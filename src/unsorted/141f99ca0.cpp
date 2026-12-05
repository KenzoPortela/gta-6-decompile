#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f99ca0.h"
#include "unsorted/140003340.h"
#include "unsorted/140886700.h"
#include "unsorted/14109ad40.h"
#include "unsorted/145245810.h"

int8_t class_14627bad0::vf2(struct s_140003340_34 *a2)
{
    uint64_t v1, v2, v4, v5;
    uint8_t v3;

    if (a2->f0x10_32 == this->f0x10_32) {
        v1 = sub_140886700(a2);
        v2 = sub_140886700(this);
        if (v1 == v2) {
            v3 = 1;
        } else {
            v4 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(a2)))));
            v5 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
            v3 = v4 == v5;
        }
    } else {
        v3 = 0;
    }
    return v3;
}
