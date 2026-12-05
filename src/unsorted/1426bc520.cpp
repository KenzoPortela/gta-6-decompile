#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426bc520.h"
#include "unsorted/140003340.h"
#include "unsorted/1419847d0.h"
#include "unsorted/145245810.h"

int8_t class_14629bf60::vf2(struct s_140003340_34 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a2->f0x10_32 == this->f0x10_32) {
        v1 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(a2)))));
        v2 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
        v3 = v1 == v2;
    } else {
        v3 = 0;
    }
    return v3;
}
