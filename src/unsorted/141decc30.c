#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141decc30.h"
#include "unsorted/140063cd0.h"
#include "unsorted/1401416f0.h"
#include "unsorted/140141710.h"
#include "unsorted/140141730.h"
#include "unsorted/140141810.h"
#include "unsorted/145b41260.h"

void sub_141decc30(struct class_146186300 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_141decc30_32 *v5;

    sub_1401416f0(a1);
    sub_140141730(a1);
    sub_145b41260(a1);
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        sub_140141810(a1);
        sub_140141710(); return;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = 0;
    v4 = __clobbered_r10;
    do {
        v5 = *(ptr_u *)(v2 + v3);
        if (v5->f0x70_16 != 0 || v5->f0x72_8 != 0) {
            v4 = 2;
        } else {
            v4 = 0;
        }
        v3 = v3 + 8;
        v5->f0x74_8 = v4;
        v5->f0xc8_8 = v4;
    } while ((uint64_t)v1 << 3 != v3);
    sub_140141810(a1);
    sub_140141710(); return;
}
