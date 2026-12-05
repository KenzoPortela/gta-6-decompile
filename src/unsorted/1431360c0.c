#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431360c0.h"
#include "unsorted/1401881b0.h"

void sub_1431360c0(struct class_146703e10 *a1, uint64_t a2)
{
    if ((a1->f0x81_8 & 1) != 0) {
        a1->vt->vf19(a1, a2);
    }
    a1->f0x8a_8 = a1->f0x8a_8 & 0xfd;
    return;
}
