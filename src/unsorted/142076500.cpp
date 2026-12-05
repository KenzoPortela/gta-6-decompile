#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142076500.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/14013b010.h"
#include "unsorted/140c41890.h"
#include "unsorted/143aea900.h"
#include "unsorted/144eea0c0.h"

void class_146528920::vf18(uint64_t a2, uint8_t a3)
{
    struct s_142076500_32 *v1;

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf18();
    if ((a3 & 0xfd) != 0) {
        return;
    }
    v1 = (struct s_142076500_32 *)sub_144eea0c0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_143af34e0(v1) != 0 && (v1->f0xc70_8 & 2) == 0) {
            sub_143af2590(v1, 1, 0); return;
        }
    }
    return;
}
