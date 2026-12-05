#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d95d0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14014b910.h"

struct class_1462feb60 *class_146696f80__vf9(struct class_146696f80 *self, struct class_1462feb60 *a2, uint8_t a3)
{
    if (a3 == 255) {
        self = NULL;
    }
    a2->vt = (void *)&g_1462feb60;
    a2->f0x8_64 = (uint64_t)self;
    a2->f0x10_8 = a3;
    return a2;
}
