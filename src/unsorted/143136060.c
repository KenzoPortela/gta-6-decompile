#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143136060.h"
#include "unsorted/1401881b0.h"

void sub_143136060(struct class_146703e10 *a1, uint64_t a2)
{
    if ((a1->f0x81_8 & 8) != 0) {
        a1->vt->vf22(a1, a2);
    }
    a1->f0x8a_8 = a1->f0x8a_8 & 0xf7;
    return;
}
