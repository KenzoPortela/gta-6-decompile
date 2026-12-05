#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456be7c0.h"
#include "unsorted/1400c3d00.h"
#include "unsorted/1445b0a20.h"
#include "unsorted/1445bbc10.h"

void sub_1456be7c0(struct class_146636ac0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x54b8_64;
    if (v1 != 0) {
        for (;;) {
            sub_1445bbc20(a1->f0x54b0_64 + (v1 << 5) - 32);
            sub_1445b1a80((void *)a1 + 0x54b0, a1->f0x54b8_64 - 1);
            v1 = a1->f0x54b8_64;
            if (v1 == 0) break;
        }
    }
    return;
}
