#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145764b20.h"
#include "unsorted/140e766b0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450af8d0.h"
#include "unsorted/14546c910.h"

void sub_145764b20(struct class_146414080 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(a1);
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        v1 = (uint8_t)sub_1450b03d0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0 ? (uint32_t)0 : 12;
        sub_14546c910(a1, v1);
    }
    sub_144ecf9b0(); return;
}
