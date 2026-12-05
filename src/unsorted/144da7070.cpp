#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da7070.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140062f20.h"
#include "unsorted/1404b8350.h"

void class_146675a50::vf2(struct s_140004ce0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    if (v1 == 0x1000f) {
        *(uint8_t *)a2->f0x0_64 = 1;
        return;
    }
    if (v1 == 0x1000c || v1 == 0x110015) {
        ((struct class_14668b200 *)(this))->sub_1404b8700(((struct class_146676680 *)(*(uint64_u *)a2->f0x0_64))); return;
    }
    return;
}
