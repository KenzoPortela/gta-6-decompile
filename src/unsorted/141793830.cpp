#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141793830.h"
#include "unsorted/140003340.h"
#include "unsorted/140472b90.h"
#include "unsorted/141793880.h"

int8_t class_14668a800::vf10(struct s_140003340_34 *a2)
{
    uint32_t v1;
    bool v2;

    v1 = a2->f0x10_32;
    v2 = v1 == this->f0x18_32;
    if (!v2 && v1 == this->f0x20_32) {
        sub_141793880(this, 1, 0xffffffff00000000);
        this->f0xa0_8 = 0;
    }
    return v2;
}
