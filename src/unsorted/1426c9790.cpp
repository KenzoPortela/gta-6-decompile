#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c9790.h"
#include "unsorted/140003340.h"
#include "unsorted/1426b9110.h"
#include "unsorted/145245810.h"

int8_t class_146268fb0::vf2(struct s_140003340_34 *a2)
{
    uint64_t v1, v2;

    if (this->f0x10_32 == a2->f0x10_32) {
        v1 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
        v2 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(a2)))));
        if (v1 == v2) {
            return 1;
        }
    }
    return 0;
}
