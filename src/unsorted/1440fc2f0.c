#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fc2f0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1407cba50.h"
#include "unsorted/1413b9190.h"

void sub_1440fc2f0(struct s_1440fc2f0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0xfa_8;
    if (v1 > 14) {
        return;
    }
    if (((uint32_t)0x7f88 >> ((uint32_t)v1 & 0x1f)) & 1) {
        sub_1413b9190(a1); return;
    }
    sub_1407cba50(a1); return;
}
