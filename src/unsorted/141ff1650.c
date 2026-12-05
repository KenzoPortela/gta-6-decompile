#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff1650.h"
#include "unsorted/1401a7520.h"
#include "unsorted/144ecf830.h"

void sub_141ff1650(struct class_1463c0050 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(a1);
    v1 = a1->f0x530_64;
    if ((v1 >> 35) & 1) {
        a1->f0x530_64 = v1 & 0xfffffff7ffffffff;
    }
    sub_144ecf9b0(); return;
}
