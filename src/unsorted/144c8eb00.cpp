#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c8eb00.h"
#include "unsorted/1400050a0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140536990.h"
#include "unsorted/144c8ea60.h"

void sub_144c8eb00(struct s_144c8eb00_0 *a1, struct s_144c8eb00_1 *a2)
{
    uint8_t local_28[16];

    if (a2 != NULL && a1->f0x0_8 == 1) {
        ((struct class_14670d520 *)((struct class_14670d520 *)local_28))->ctor(a1->f0x4_32, 0);
        sub_144c8ea60(a2->f0x48_64, a2->f0x154_8, local_28, a1->f0x8_32);
    }
    return;
}
