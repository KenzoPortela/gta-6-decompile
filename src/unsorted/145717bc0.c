#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145717bc0.h"
#include "unsorted/1400535a0.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/144ecf830.h"

void sub_145717bc0(struct class_146337d60 *a1)
{
    sub_144ecf9d0(a1);
    if ((a1->f0x2b8_8 & 0x40) != 0) {
        sub_140dd0400(a1, 0);
        a1->f0x2b8_8 = a1->f0x2b8_8 & 0xbf;
    }
    sub_140dd0e50(a1);
    sub_140dce540(a1);
    sub_140dcf7c0(a1);
    sub_144ecf9b0(); return;
}
